CC = g++

all: qsort conv mm scan mst mv

qsort: quicksort.cpp
	$(CC) quicksort.cpp -o qsort

conv: convolute.cpp
	$(CC) convolute.cpp -o conv

mm: mmmult.cpp
	$(CC) mmmult.cpp -o mm

scan: prefixscan.cpp
	$(CC) prefixscan.cpp -o scan

mst: mstree.cpp
	$(CC) mstree.cpp -o mst

mv: mvmult.cpp
	$(CC) mvmult.cpp -o mv

clean:
	rm -rf *.o qsort conv mm scan mst mv
