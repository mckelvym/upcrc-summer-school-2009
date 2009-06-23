CC = g++

all: tbb_test tbb_test_basic
tbb_test: tbb_test.C
	$(CC) tbb_test.C -ltbb -o tbb_test
tbb_test_basic: tbb_test_basic.C
	$(CC) tbb_test_basic.C -ltbb -o tbb_test_basic
clean:
	rm -rf *.o *~ tbb_test tbb_test_basic
