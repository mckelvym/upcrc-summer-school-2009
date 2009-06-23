CC = g++

all: omp_test
omp_test: omp_test.C
	$(CC) omp_test.C -fopenmp -o omp_test
clean:
	rm -rf *.o *~ omp_test
