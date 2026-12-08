add_executable(texium_smoke_test
    smoke_test.cpp
)

target_link_libraries(texium_smoke_test
    PRIVATE
        texium_desktop_ui
)

add_test(NAME TeXiumSmokeTest COMMAND texium_smoke_test)
set_tests_properties(TeXiumSmokeTest PROPERTIES
    ENVIRONMENT "QT_QPA_PLATFORM=offscreen"
    TIMEOUT 15
)
