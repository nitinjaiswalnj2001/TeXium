add_library(texium_desktop_ui STATIC
    MainWindow.h
    MainWindow.cpp
)

target_link_libraries(texium_desktop_ui
    PUBLIC
        Qt6::Widgets
)

target_include_directories(texium_desktop_ui
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

add_executable(texium
    main.cpp
)

target_link_libraries(texium
    PRIVATE
        texium_desktop_ui
)

set_target_properties(texium PROPERTIES
    WIN32_EXECUTABLE TRUE
    MACOSX_BUNDLE TRUE
)
