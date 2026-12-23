CXX = gcc -g -std=gnu11
WARNING_FLAGS = -Werror -Wfatal-errors -Wpedantic -Wall -Wextra
NCURSES_LINKER = -lncursesw
PATH_HOME = ${shell pwd}

.PHONY: build-kt-iereader kt-reader
HEADERS = -I${PATH_HOME}/kt_iereader/types -I${PATH_HOME}/kt_iereader/utils -I${PATH_HOME}/kt_iereader/box
SOURCES = ${wildcard ./kt_iereader/box/*.c}
build-kt-iereader:
	${CXX} ${WARNING_FLAGS} ${HEADERS} ./kt_iereader/main.c ${SOURCES} ${NCURSES_LINKER} -o ./build/kt_iereader
kt-iereader: build-kt-iereader
	./build/kt_iereader
