project(survivor4444)

set(EOSIO_WASM_OLD_BEHAVIOR "Off")
find_package(eosio.cdt)

add_contract( survivor4444 survivor4444 survivor4444.cpp )
target_include_directories( survivor4444 PUBLIC ${CMAKE_SOURCE_DIR}/../include )
target_ricardian_directory( survivor4444 ${CMAKE_SOURCE_DIR}/../ricardian )