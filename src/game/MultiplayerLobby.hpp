#pragma once
#include <string>
#include <vector>
#include <memory>
#include <unordered_map>

struct Player {
    std::string name;
    int id;
};

struct Zone {
    std::string name;
    int zoneId;
    std::string mode; // PvP, PvE, etc.
};

struct Room {
    int roomId;
    std::string name;
    Zone zone;
    std::vector<std::shared_ptr<Player>> players;
    bool isPvP;
};

class Lobby {
public:
    std::vector<std::shared_ptr<Player>> players;
    std::vector<std::shared_ptr<Room>> rooms;
    std::unordered_map<int, std::shared_ptr<Room>> roomMap;

    void addPlayer(const std::string& name);
    void removePlayer(int playerId);
    int createRoom(const std::string& roomName, const Zone& zone, bool isPvP);
    bool joinRoom(int playerId, int roomId);
    void leaveRoom(int playerId, int roomId);
    std::vector<std::shared_ptr<Room>> listRooms() const;

    // Example usage:
    // Lobby lobby;
    // lobby.addPlayer("Alice");
    // lobby.addPlayer("Bob");
    // Zone pvpZone{"Arena", 1, "PvP"};
    // int roomId = lobby.createRoom("Room1", pvpZone, true);
    // lobby.joinRoom(1, roomId);
    // lobby.joinRoom(2, roomId);
    // lobby.leaveRoom(1, roomId);
    // auto rooms = lobby.listRooms();
    void demo();
};
