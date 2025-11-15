project "Ignatius"
  kind "SharedLib"
  language "C++"
  cppdialect "C++20"

  targetdir "../bin/%{cfg.buildcfg}"
  objdir  "./obj/%{cfg.buildcfg}"

  defines { "exporting" }

  includedirs { "./include" }

  files {
    "./src/**.hpp",
    "./src/**.h",
    "./src/**.cpp"
  }

  filter "system:windows"
    links { "glfw3", "opengl32" }
    libdirs { "../vendor/lib/glfw/" }
    includedirs { "../vendor/include/" }

  filter "configurations:Debug"
    symbols "On"

  filter "configurations:Release"
    optimize "On"
