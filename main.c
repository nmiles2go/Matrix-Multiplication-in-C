#include <stdio.h>
#include <stdint.h>

typedef struct
{
    uint32_t rows, cols;
    float *data;
} matrix;


void mat_print(matrix m) {
    for (size_t i = 0; i < m.rows; ++i) 
    {
        for (size_t j = 0; j < m.cols; ++j) 
        {
            printf(" %6.2f", *(m.data + i * m.cols + j));
        }
        printf("\n");
  }
}
int main(void)
{

    matrix m = {2, 3, (float[]) {
    1, 2, 3,
    4, 5, 6,
    }};

    mat_print(m);

    return 0;
}