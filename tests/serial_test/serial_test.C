#include <cstdio>
#include <cstdlib>
#include <sys/time.h>

timeval starttime, endtime;
long runtime;

long run_time (const timeval &start, const timeval &end)
{
	return (long) (end.tv_sec * 1000.0 + end.tv_usec / 1000.0 - start.tv_sec * 1000.0
		       - start.tv_usec / 1000.0 + 0.5);
}

int main(int argc, char* argv[])
{
	const long N = 10000000;
	long i, a[N];

	// Serial code
	printf ("Starting serial execution...\t\t\t");
	fflush (stdout);
	gettimeofday (&starttime, NULL);
	for (i = 0; i < N; i++) {
		for (long j = 0; j < 100; j++)
			a[i] = 2*i;
	}
	gettimeofday (&endtime, NULL);
	runtime = run_time (starttime, endtime);
	printf ("%ld ms.\n\n", runtime);

	return 0;
}
