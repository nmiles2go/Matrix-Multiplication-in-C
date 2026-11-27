#include <stdio.h>
#include <stdint.h>

typedef struct
{
    uint32_t rows, cols;
    float *data;
} matrix;


void mat_print(matrix m) 
{
    for (size_t i = 0; i < m.rows; ++i) 
    {
        for (size_t j = 0; j < m.cols; ++j) 
        {
            printf(" %6.2f", *(m.data + i * m.cols + j));
        }
        printf("\n");
  }
}

void mat_add(matrix c, matrix a, matrix b) 
{
    for (size_t i = 0; i < c.rows; ++i) 
    {
        for (size_t j = 0; j < c.cols; ++j) 
        {
           *(c.data + i *c.cols + j) =  *(a.data + i * a.cols + j) + *(b.data + i * b.cols + j);
        }
       
  }

}

int main(void)
{

    matrix m = {2, 3, (float[]) {
    1, 2, 3,
    4, 5, 6,
    }};

    matrix n = {2, 3, (float[]) {
    -1, -2, -3,
    -4, -5, -6,
    }};

    matrix c = {2, 3, (float[]) {
    0,0,0,
    0,0,0,
    }};
    mat_print(m);
    mat_print(n);

    mat_add(c, m, n);

    mat_print(c);
    
    return 0;
}