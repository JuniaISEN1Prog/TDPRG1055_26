# CMakeLists.txt : CMake project for GameOfLife, include source and define
# project specific logic here.
#


# Définir les sources selon la plateforme
if(WIN32)
    set(CONSOLE_SRC ConsoleTools.c)
    add_definitions(-DPLATFORM_WINDOWS)
else()
    set(CONSOLE_SRC ConsoleToolsLinux.c)
    add_definitions(-DPLATFORM_LINUX)
endif()


# Add source to this project's executable.
add_executable( GameOfLife
 main.c
 GameOfLife.c
 ${CONSOLE_SRC})

if(NOT WIN32)
  target_link_libraries(GameOfLife PRIVATE m)
endif()

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET GameOfLife PROPERTY C_STANDARD 11)
endif()

# TODO: Add tests and install targets if needed.
install (TARGETS GameOfLife DESTINATION GameOfLife/bin)