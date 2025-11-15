#include    "Window/Window.hpp"

namespace Ignatius {

    IGN_API bool
    Window::init() {
        /* Try to initiate OpenGL. */
        if (!glfwInit()) {
            std::cerr << "Window::Init - Failed to init GLFW\n";
            return false;
        }
        
        /* Hint OpenGL Specifications */
        glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
        glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
        glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

        /* Prepare Window. */
        this->window  = glfwCreateWindow(   this->width,
                                            this->height,
                                            this->title.c_str(),
                                            nullptr, nullptr);

        /* Create OpenGL application context. */
        glfwMakeContextCurrent(this->window);

        return true;
    }

    IGN_API void
    Window::render() {
        glClear(GL_COLOR_BUFFER_BIT);
        glfwSwapBuffers(window);
        glfwPollEvents();
    }
}