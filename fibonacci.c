//FIBONACCI
#include <stdio.h>

int m = 0;
int x = 1;
int y = 1;
int z;

//loop que funciona n vezes
int calc_fib(int n){
    if (n == 1){
        return x;
    } else if (n == 2)
    {
        return y;
    } else{
        while (m<=n-3){
            z = x + y;
            x = y;
            y = z;
            m++;
        }
        return z;
    }
}

int main(){
    int termo;
    printf("Qual o termo de fibonacci desejado? \n");
    scanf("%d", &termo);
    int result_fib = calc_fib(termo);
    printf("Resultado: %d\n", result_fib);
    return 0;
}
