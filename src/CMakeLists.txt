# add a library target.
add_library(rock_paper_scissor STATIC rock_paper_scissor.cpp)
target_include_directories(rock_paper_scissor PUBLIC ${CMAKE_SOURCE_DIR}/include)

target_compile_definitions(rock_paper_scissor PRIVATE SRC_MACRO)
target_compile_options(rock_paper_scissor PRIVATE -Wall -Wextra -O2)

# add an executable target.
add_executable(RockPaperScissorApp main.cpp)
target_include_directories(RockPaperScissorApp PUBLIC ${CMAKE_SOURCE_DIR}/include)
target_link_libraries(RockPaperScissorApp PRIVATE rock_paper_scissor)
