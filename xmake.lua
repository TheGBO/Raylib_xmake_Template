add_rules("mode.debug", "mode.release")
add_requires("raylib", {configs = {shared = false}})
add_requires("raygui", {configs = {shared = false}})

if is_plat("windows") then
    set_toolchains("msvc")
else
    set_toolchains("gcc")
end

target("TestEngine")
    set_kind("binary")

    set_languages("c++23")

    add_files("src/*.cpp")
    add_headerfiles("src/*.hpp")
    -- add_headerfiles("src/*.h") // if using c-style extension xd
    add_packages("raylib")
    add_packages("raygui")
    add_defines("RAYGUI_IMPLEMENTATION")
    
    set_policy("build.ccache", false)
    add_rules("plugin.compile_commands.autoupdate", {outputdir = ".vscode"})