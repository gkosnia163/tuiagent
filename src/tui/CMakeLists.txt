add_library(tui STATIC src/mainPanel.cpp)

 # Όποιος κάνει link το module θα βλέπει αυτόματα το φάκελο include/
target_include_directories(tui
  PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(tui 
  PUBLIC
    ftxui::screen 
    ftxui::dom 
    ftxui::component 
)