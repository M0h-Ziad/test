#include <stdio.h>
#include <stdlib.h>
void af(int *x ){
printf (" %d\n ", *x);
}
void updt(int* k ){
*k=10;
}
 int main(){
// int g=3;
// //printf (" %d\n ", g );
// //printf("%p\n",&g);
// int* h=&g ;
// updt(&g);
// af(h);

// //printf ("%p\n ",h);
// //printf ("%d\n",*h);
// g=5;
// // printf (" %d\n ", g );
// // printf (" %d\n ", *h);
// *h=1;
// // printf (" %d\n ", g );
// // printf (" %d\n ", *h);

// int* p;

//    p = (int*)malloc(sizeof(int));  // حجز مكان لعدد صحيح

//     if (p == NULL) {
//         printf("Memory allocation failed\n");
//         return 1;
//     }

//     *p = 10;
//     printf("%d\n",*p);

//     free(p); // تحرير الذاكرة
int* arr;

    // نحجز 2 عناصر
    arr = malloc(2 * sizeof(int));

    arr[0] = 1;
    arr[1] = 2;

    // نكبر إلى 4 عناصر
    arr = realloc(arr, 4 * sizeof(int));

    arr[2] = 3;
    arr[3] = 4;

    // طباعة
    for (int i = 0; i < 4; i++)
        printf("%d ", arr[i]);

    free(arr);
    return 0;
}
