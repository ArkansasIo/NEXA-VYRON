-- NEXA-VYRON-method SQL dataset database (PostgreSQL syntax)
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

