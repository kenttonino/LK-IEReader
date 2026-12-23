CXX = gcc -g -std=gnu11

.PHONY: build-kt-iereader kt-reader
build-kt-iereader:
	${CXX} ./kt-iereader/main.c -o ./build/kt-iereader
kt-iereader: build-kt-iereader
	./build/kt-iereader
