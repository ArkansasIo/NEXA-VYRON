-- POX-method SQL dataset database (PostgreSQL syntax)
-- See user prompt for full schema and design notes

-- CONTENT DEFINITIONS
CREATE TABLE race_def (
  race_id        SMALLINT PRIMARY KEY,
  name           TEXT NOT NULL,
  lore           TEXT DEFAULT '',
  base_stats     JSONB NOT NULL,
  traits         JSONB NOT NULL
);

CREATE TABLE class_def (
  class_id       SMALLINT PRIMARY KEY,
  name           TEXT NOT NULL,
  role           TEXT NOT NULL,
  growth         JSONB NOT NULL,
  allowed_weapons JSONB NOT NULL,
  passives       JSONB NOT NULL
);

CREATE TABLE subclass_def (
  subclass_id    SMALLINT PRIMARY KEY,
  class_id       SMALLINT NOT NULL REFERENCES class_def(class_id),
  name           TEXT NOT NULL,
  passives       JSONB NOT NULL,
  UNIQUE(class_id, name)
);

CREATE TABLE buildtag_def (
  tag_id         SMALLINT PRIMARY KEY,
  name           TEXT NOT NULL,
  rules          JSONB NOT NULL
);

CREATE TABLE part_slot_def (
  slot_id        SMALLINT PRIMARY KEY,
  name           TEXT NOT NULL
);

CREATE TABLE part_class_def (
  part_class_id  SMALLINT PRIMARY KEY,
  name           TEXT NOT NULL
);

CREATE TABLE part_def (
  part_id        INTEGER PRIMARY KEY,
  slot_id        SMALLINT NOT NULL REFERENCES part_slot_def(slot_id),
  part_class_id  SMALLINT NOT NULL REFERENCES part_class_def(part_class_id),
  name           TEXT NOT NULL,
  rarity         SMALLINT NOT NULL DEFAULT 1,
  hp_base        SMALLINT NOT NULL DEFAULT 0,
  stat_mods      JSONB NOT NULL,
  traits         JSONB NOT NULL,
  sprite_lump_id INTEGER,
  sfx_lump_id    INTEGER
);

CREATE TABLE item_type_def (
  item_type_id   SMALLINT PRIMARY KEY,
  name           TEXT NOT NULL
);

CREATE TABLE item_def (
  item_id        INTEGER PRIMARY KEY,
  item_type_id   SMALLINT NOT NULL REFERENCES item_type_def(item_type_id),
  name           TEXT NOT NULL,
  slot_id        SMALLINT,
  rarity         SMALLINT NOT NULL DEFAULT 1,
  base_stats     JSONB NOT NULL,
  affix_pool     JSONB NOT NULL,
  sprite_lump_id INTEGER,
  sfx_lump_id    INTEGER
);

CREATE TABLE spell_school_def (
  school_id      SMALLINT PRIMARY KEY,
  name           TEXT NOT NULL
);

CREATE TABLE spell_def (
  spell_id       INTEGER PRIMARY KEY,
  school_id      SMALLINT NOT NULL REFERENCES spell_school_def(school_id),
  name           TEXT NOT NULL,
  mp_cost        SMALLINT NOT NULL,
  cast_ticks     SMALLINT NOT NULL,
  cooldown_ticks SMALLINT NOT NULL,
  power          SMALLINT NOT NULL,
  element        SMALLINT NOT NULL,
  targeting      SMALLINT NOT NULL,
  rules          JSONB NOT NULL,
  vfx_lump_id    INTEGER,
  sfx_lump_id    INTEGER
);

-- ASSET LUMPS (WAD-like)
CREATE TABLE wad_pack (
  wad_id         INTEGER PRIMARY KEY,
  name           TEXT NOT NULL,
  version        INTEGER NOT NULL DEFAULT 1,
  source         TEXT NOT NULL DEFAULT ''
);

CREATE TABLE wad_lump (
  wad_id         INTEGER NOT NULL REFERENCES wad_pack(wad_id),
  lump_id        INTEGER NOT NULL,
  lump_type      SMALLINT NOT NULL,
  name           TEXT DEFAULT '',
  data           BYTEA,
  file_offset    BIGINT,
  file_size      BIGINT,
  crc32          INTEGER,
  PRIMARY KEY(wad_id, lump_id)
);

CREATE TABLE glyph_def (
  glyph_id       SMALLINT PRIMARY KEY,
  display        TEXT NOT NULL,
  wad_id         INTEGER REFERENCES wad_pack(wad_id),
  lump_id        INTEGER
);

-- WORLD GRAPH (seed-driven)
CREATE TABLE universe_def (
  universe_id    BIGINT PRIMARY KEY,
  name           TEXT NOT NULL,
  universe_type  SMALLINT NOT NULL,
  seed           BIGINT NOT NULL,
  rules          JSONB NOT NULL
);

CREATE TABLE galaxy_def (
  galaxy_id      BIGINT PRIMARY KEY,
  universe_id    BIGINT NOT NULL REFERENCES universe_def(universe_id),
  name           TEXT NOT NULL,
  galaxy_type    SMALLINT NOT NULL,
  seed           BIGINT NOT NULL,
  rules          JSONB NOT NULL
);

CREATE TABLE sector_def (
  sector_id      BIGINT PRIMARY KEY,
  galaxy_id      BIGINT NOT NULL REFERENCES galaxy_def(galaxy_id),
  name           TEXT NOT NULL,
  seed           BIGINT NOT NULL,
  bounds         JSONB NOT NULL
);

CREATE TABLE system_def (
  system_id      BIGINT PRIMARY KEY,
  sector_id      BIGINT NOT NULL REFERENCES sector_def(sector_id),
  name           TEXT NOT NULL,
  seed           BIGINT NOT NULL,
  star_type      SMALLINT NOT NULL,
  pos_x          INTEGER NOT NULL,
  pos_y          INTEGER NOT NULL,
  meta           JSONB NOT NULL
);

CREATE TABLE celestial_body_def (
  body_id        BIGINT PRIMARY KEY,
  system_id      BIGINT NOT NULL REFERENCES system_def(system_id),
  parent_body_id BIGINT REFERENCES celestial_body_def(body_id),
  body_kind      SMALLINT NOT NULL,
  name           TEXT NOT NULL,
  seed           BIGINT NOT NULL,
  orbit_index    SMALLINT NOT NULL,
  body_type      SMALLINT NOT NULL,
  meta           JSONB NOT NULL
);

CREATE TABLE structure_def (
  structure_id   BIGINT PRIMARY KEY,
  system_id      BIGINT REFERENCES system_def(system_id),
  body_id        BIGINT REFERENCES celestial_body_def(body_id),
  structure_kind SMALLINT NOT NULL,
  name           TEXT NOT NULL,
  seed           BIGINT NOT NULL,
  meta           JSONB NOT NULL
);

-- PLAYER + SAVE + CREATURE INSTANCES
CREATE TABLE player (
  player_id      BIGSERIAL PRIMARY KEY,
  username       TEXT UNIQUE NOT NULL,
  created_at     TIMESTAMPTZ NOT NULL DEFAULT now()
);

CREATE TABLE player_save_slot (
  player_id      BIGINT NOT NULL REFERENCES player(player_id),
  slot_index     SMALLINT NOT NULL CHECK (slot_index BETWEEN 1 AND 3),
  universe_id    BIGINT NOT NULL REFERENCES universe_def(universe_id),
  seed           BIGINT NOT NULL,
  last_played_at TIMESTAMPTZ,
  meta           JSONB NOT NULL DEFAULT '{}'::jsonb,
  PRIMARY KEY(player_id, slot_index)
);

CREATE TABLE creature_inst (
  creature_uid   BIGSERIAL PRIMARY KEY,
  player_id      BIGINT NOT NULL REFERENCES player(player_id),
  slot_index     SMALLINT NOT NULL CHECK (slot_index BETWEEN 1 AND 3),
  record_version SMALLINT NOT NULL DEFAULT 1,
  record_bytes   BYTEA NOT NULL,
  crc16          INTEGER NOT NULL,
  name           TEXT DEFAULT '',
  created_at     TIMESTAMPTZ NOT NULL DEFAULT now(),
  CHECK (octet_length(record_bytes) IN (20, 32, 64))
);

CREATE TABLE item_inst (
  item_uid       BIGSERIAL PRIMARY KEY,
  player_id      BIGINT NOT NULL REFERENCES player(player_id),
  item_id        INTEGER NOT NULL REFERENCES item_def(item_id),
  seed           BIGINT NOT NULL,
  rolled_stats   JSONB NOT NULL,
  created_at     TIMESTAMPTZ NOT NULL DEFAULT now()
);

CREATE TABLE creature_equip (
  creature_uid   BIGINT NOT NULL REFERENCES creature_inst(creature_uid),
  equip_slot_id  SMALLINT NOT NULL,
  item_uid       BIGINT REFERENCES item_inst(item_uid),
  PRIMARY KEY (creature_uid, equip_slot_id)
);

CREATE TABLE player_discovery_system (
  player_id      BIGINT NOT NULL REFERENCES player(player_id),
  universe_id    BIGINT NOT NULL REFERENCES universe_def(universe_id),
  system_id      BIGINT NOT NULL REFERENCES system_def(system_id),
  intel_level    SMALLINT NOT NULL CHECK (intel_level BETWEEN 0 AND 3),
  discovered_at  TIMESTAMPTZ NOT NULL DEFAULT now(),
  PRIMARY KEY(player_id, universe_id, system_id)
);

CREATE TABLE player_bookmark (
  player_id      BIGINT NOT NULL REFERENCES player(player_id),
  universe_id    BIGINT NOT NULL REFERENCES universe_def(universe_id),
  label          TEXT NOT NULL,
  target_type    SMALLINT NOT NULL,
  target_id      BIGINT NOT NULL,
  created_at     TIMESTAMPTZ NOT NULL DEFAULT now(),
  PRIMARY KEY(player_id, universe_id, label)
);

-- Example content
INSERT INTO part_slot_def(slot_id, name) VALUES
(1,'HEAD'),(2,'BODY'),(3,'TAIL'),(4,'ARM_L'),(5,'ARM_R'),(6,'MODULE');

INSERT INTO part_class_def(part_class_id, name) VALUES
(1,'SENSOR'),(2,'PLATING'),(3,'DRIVE'),(4,'FOCUS'),(5,'REACTOR');

INSERT INTO race_def(race_id,name,base_stats,traits) VALUES
(1,'Formlings','{"STR":8,"DEX":4,"VIT":8,"END":7,"INT":4,"WIS":4,"SPI":3,"LCK":2}',
 '{"flags":["modular_parts","armor_affinity"],"traitIds":[101,102]}');
