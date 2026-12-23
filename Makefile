CXX = gcc -g -std=gnu11

.PHONY: build-kt-iereader kt-reader
build-kt-iereader:
	${CXX} ./kt_iereader/main.c -o ./build/kt_iereader
kt-iereader: build-kt-iereader
	./build/kt_iereader
