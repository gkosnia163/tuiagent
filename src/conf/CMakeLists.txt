add_library(conf STATIC src/......)

 # Όποιος κάνει link το module θα βλέπει αυτόματα το φάκελο include/
target_include_directories(
  PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include
)

