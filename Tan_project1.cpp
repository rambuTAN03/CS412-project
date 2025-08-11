#include <iostream>
#include <omp.h>

int main() {
    // Set number of threads for OpenMP
    omp_set_num_threads(4);

    // Parallel for loop with 10 iterations distributed among threads
    #pragma omp parallel
    {
        int a = 0;
        for (int i = 0; i < 10; i++) {
            int thread_id = omp_get_thread_num();
            cout << "Hello World number: " << i << " thread " << thread_id << endl;
            a++;

            
        }

        cout<< a
    }

    return 0;
}
