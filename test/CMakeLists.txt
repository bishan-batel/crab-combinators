CPMAddPackage("gh:catchorg/Catch2@3.5.4")

option (FORCE_COLORED_OUTPUT "Always produce ANSI-colored output (GNU/Clang only)." TRUE)
if (${FORCE_COLORED_OUTPUT})
    if ("${CMAKE_CXX_COMPILER_ID}" STREQUAL "GNU")
        add_compile_options (-fdiagnostics-color=always)
    elseif ("${CMAKE_CXX_COMPILER_ID}" STREQUAL "Clang")
        add_compile_options (-fcolor-diagnostics)
    endif ()
endif ()

# Tests
add_executable(crab-combinators-tests combinators.cpp)

target_link_libraries(crab-combinators-tests PRIVATE Catch2::Catch2WithMain crab-combinators)
target_compile_options(crab-combinators-tests PRIVATE -Wall -Werror -Wpedantic -Wextra -O3 -std=c++23)
