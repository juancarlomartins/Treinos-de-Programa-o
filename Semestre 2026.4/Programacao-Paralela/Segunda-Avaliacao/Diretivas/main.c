#include <stdio.h>
#include <omp.h>

int main(){
    printf("testando codigo em c....");
    int id;

    #pragma omp parallel sections num_threads(2)
    {
        #pragma omp section
        {
            id = omp_get_thread_num();
            printf("Thread %d começou a sacanagem...\n\n", id);
        }

        #pragma omp section
        {
            id = omp_get_thread_num();
            printf("Thread %d começou a sacanagem...\n\n", id);
        }
    }

    printf("fim do programa brabo\n\n");

    return 0;
}