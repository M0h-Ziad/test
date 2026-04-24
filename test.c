#include <stdio.h>

void printMat(int p[][2], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", p[i][j]);
        }
    }
}

struct mu {
    int larger;
    int longer;

};
void printt (struct mu x ){

    printf(" longer= %d ,larger =%d ", x.longer ,x.larger );
}
int summ ( int a,int b ){
int c=a+b;
   
    return c;
}
void initstruct (struct mu *x,int l,int h )
{
    x->longer= l;
    x->larger= h;
}

int main() {
   // int m[2][2] = {{1, 2}, {3, 4}};
    
    //printMat(m, 2, 2);
   
struct mu x;
//initstruct (&x,12, 3);
printt(x);
 //x.longer = 20;
 //x.larger =10;
 //printf(" %d\n %d\n",x.longer,x.larger);
//printt (x);
 //int v = summ (3,4);
//printf(" la summe de v=%d ",v);
 //printf ("enter longer ,larger ");
//scanf(" %d  %d ",&x.longer,&x.larger);
 //printf(" longer= %d larger= %d",x.longer,x.larger );

    return 0;
}