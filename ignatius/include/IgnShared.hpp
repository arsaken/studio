#ifndef     _IGNSHARED_HPP
#define     _IGNSHARED_HPP

#ifndef     __LEAN_AND_MEAN__
#include    <GLFW/glfw3.h>
#include    <iostream>
#include    <string>
#endif  /*  __LEAN_AND_MEAN */

#ifndef     exporting
#define IGN_API __declspec(dllimport)
#else
#define IGN_API __declspec(dllexport)
#endif  /*  exporting */

#endif  /*  _IGNSHARED_HPP */