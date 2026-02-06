// api/gui/MoveController.hpp
#pragma once
#include <cstdint>

namespace gui {

class MoveController {
public:
    MoveController();
    void update(); // Call each frame
    void setBounds(int minX, int minY, int maxX, int maxY);
    int x() const { return x_; }
    int y() const { return y_; }
    bool moved() const { return moved_; }
private:
    int x_ = 0, y_ = 0;
    int minX_ = 0, minY_ = 0, maxX_ = 100, maxY_ = 100;
    bool moved_ = false;
};

} // namespace gui
