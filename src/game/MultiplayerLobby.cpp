void Lobby::demo() {
    addPlayer("Alice");
    addPlayer("Bob");
    Zone pvpZone{"Arena", 1, "PvP"};
    int roomId = createRoom("Room1", pvpZone, true);
    joinRoom(1, roomId);
    joinRoom(2, roomId);
    leaveRoom(1, roomId);
    auto roomsList = listRooms();
    // Print room info
    for (const auto& room : roomsList) {
        printf("Room %d: %s, Zone: %s, PvP: %d, Players: ", room->roomId, room->name.c_str(), room->zone.name.c_str(), room->isPvP);
        for (const auto& player : room->players) {
            printf("%s ", player->name.c_str());
        }
        printf("\n");
    }
}
#include "MultiplayerLobby.hpp"

void Lobby::addPlayer(const std::string& name) {
    int newId = players.size() + 1;
    players.push_back(std::make_shared<Player>(Player{name, newId}));
}

void Lobby::removePlayer(int playerId) {
    players.erase(std::remove_if(players.begin(), players.end(),
        [playerId](const std::shared_ptr<Player>& p) { return p->id == playerId; }), players.end());
}

int Lobby::createRoom(const std::string& roomName, const Zone& zone, bool isPvP) {
    int newRoomId = rooms.size() + 1;
    auto room = std::make_shared<Room>(Room{newRoomId, roomName, zone, {}, isPvP});
    rooms.push_back(room);
    roomMap[newRoomId] = room;
    return newRoomId;
}

bool Lobby::joinRoom(int playerId, int roomId) {
    auto it = roomMap.find(roomId);
    if (it == roomMap.end()) return false;
    auto room = it->second;
    auto playerIt = std::find_if(players.begin(), players.end(),
        [playerId](const std::shared_ptr<Player>& p) { return p->id == playerId; });
    if (playerIt == players.end()) return false;
    room->players.push_back(*playerIt);
    return true;
}

void Lobby::leaveRoom(int playerId, int roomId) {
    auto it = roomMap.find(roomId);
    if (it == roomMap.end()) return;
    auto room = it->second;
    room->players.erase(std::remove_if(room->players.begin(), room->players.end(),
        [playerId](const std::shared_ptr<Player>& p) { return p->id == playerId; }), room->players.end());
}

std::vector<std::shared_ptr<Room>> Lobby::listRooms() const {
    return rooms;
}
