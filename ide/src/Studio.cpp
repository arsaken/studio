#include <iostream>
#include <ignatius.hpp>


int main() {
    Ignatius::Window window("Arsaken Studio", 1280, 720);
    if(!window.init()) {
        std::cout << "Quitting!" << std::endl;
        return -1;
    }

    while(window.is_alive()) {
        glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
        window.render();
    }

    return 0;
}
