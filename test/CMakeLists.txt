add_executable(test_rock_paper_scissor
	       test_rock_paper_scissor.cpp)

message(STATUS "CMAKE_SOURCE_DIR: ${CMAKE_SOURCE_DIR}")
target_include_directories(test_rock_paper_scissor 
	                   PRIVATE
			   ${CMAKE_SOURCE_DIR}/include)

target_link_libraries(test_rock_paper_scissor
	              PRIVATE
		      rock_paper_scissor
	      )

message(STATUS "Boost_INCLUDE_DIRS: ${Boost_INCLUDE_DIRS}") 
target_include_directories(test_rock_paper_scissor
	                   PRIVATE
			   ${Boost_INCLUDE_DIRS})

# As we are not using included headers, we need to link the libraries.
# Here we are using the exported libraries from find_package().
target_link_libraries(test_rock_paper_scissor
	              PRIVATE
		      Boost::unit_test_framework)

#target_include_directories()

# testing is enabled.
enable_testing()
include(CTest)

# adds the tests to ctest.
#add_test(NAME test_rock_paper_scissor COMMAND test_rock_paper_scissor)

# shows indivisual test case results from a test suite when
# we run ctest --verbose.
add_test(NAME test_rock_paper_scissor 
	 COMMAND test_rock_paper_scissor
         --report_level=detailed --log_level=message
 )
