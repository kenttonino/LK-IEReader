CXX = gcc -g -std=gnu11
WARNING_FLAGS = -Werror -Wfatal-errors -Wpedantic -Wall -Wextra
NCURSES_LINKER = -lncursesw
PATH_HOME = ${shell pwd}

.PHONY: build-kt-iereader kt-reader
build-kt-iereader:
	${CXX} ${WARNING_FLAGS} ./kt_iereader/main.c ${NCURSES_LINKER} -o ./build/kt_iereader
kt-iereader: build-kt-iereader
	./build/kt_iereader
