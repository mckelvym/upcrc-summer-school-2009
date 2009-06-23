// This test illustrates that the use of the line 'task_scheduler_init init;'
// may also help speed up unparallelized operations. In this example, there is a
// serial code that operates much faster. Try commenting out line 65 to see the
// speed difference.
#include <cstdio>
#include <cstdlib>
#include <sys/time.h>
#include "tbb/parallel_for.h" // TBB Boiler Plate
#include "tbb/task_scheduler_init.h" // TBB Boiler Plate
#include "tbb/blocked_range.h" // TBB Boiler Plate

// TBB Boiler Plate
using namespace tbb;

timeval starttime, endtime;
long runtime;

long run_time (const timeval &start, const timeval &end)
{
	return (long) (end.tv_sec * 1000.0 + end.tv_usec / 1000.0 - start.tv_sec * 1000.0
		       - start.tv_usec / 1000.0 + 0.5);
}

// TBB Boiler Plate
class do_nothing
{
private:
	long *array;
public:
	do_nothing (long *a) : array (a){}
	void operator ()(const blocked_range<long> &r) const{
		for (long i = r.begin (); i != r.end (); i++)
		{
			for (long j = 0; j < 100; j++)
				array[i] = 2*i;
		}
	}
};

int main(int argc, char* argv[])
{
	const long N = 10000000;
	long i, a[N];

	// Serial code
	printf ("This test illustrates that the use of the line 'task_scheduler_init init;'\n\
may also help speed up unparallelized operations. In this example, there\n\
is a serial code that operates much faster. Try commenting out line 65 to\n\
see the speed difference.\n\n");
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

	// Parallel Code
// 	printf ("Starting TBB 'parallel for' execution...\t");
// 	fflush (stdout);
// 	gettimeofday (&starttime, NULL);
	task_scheduler_init init; // TBB Boiler Plate
// 	parallel_for (blocked_range<long>(0, N), do_nothing (a), auto_partitioner ());
// 	gettimeofday (&endtime, NULL);
// 	runtime = run_time (starttime, endtime);
// 	printf ("%ld ms.\n\n", runtime);
	return 0;
}
