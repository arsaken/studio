#ifndef     _IGNATIUS_WINDOW_HPP
#define     _IGNATIUS_WINDOW_HPP

#include    "../IgnShared.hpp"

namespace Ignatius {

    class   Window {
    public:

        /* **************** */
        /* | Constructors | */
        /* **************** */
        
        /* For the lazy ones: */
        Window( std::string title, 
                int         width, 
                int         height):  title(title),
                                      width(width),
                                      height(height) {}

        ~Window() {}

        /* *********** */
        /* | Methods | */
        /* *********** */
        IGN_API bool
        init();

        IGN_API void
        render();

        /* *********** */
        /* | Getters | */
        /* *********** */
        IGN_API bool
        is_alive() { return !glfwWindowShouldClose(this->window); }


    protected:
        /* Our Window Properties */
        std::string title;
        int         width;
        int         height;

        GLFWwindow* window;     /* Our main OpenGL Window */
    };
}

#endif  /*  _I_IGNATIUS_WINDOW_HPPGNATIUS_HPP */