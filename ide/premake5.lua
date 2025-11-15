project "IDE"
  kind "ConsoleApp"
  language "C++"
  cppdialect "C++17"
  targetdir "../bin/%{cfg.buildcfg}"

  files { "src/**.cpp", "src/**.h", "src/**.hpp" }

  filter "system:windows"
    links { "glfw3", "opengl32", "Ignatius" }
    libdirs { "../vendor/lib/glfw/" }
    includedirs { "../vendor/include/",
                  "../ignatius/include", }

  filter "configurations:Debug"
    symbols "On"

  filter "configurations:Release"
    optimize "On"
