#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x){
    int remainder;
    int a = m; 
    int b = x;

    for (; b != 0;){
        remainder = a % b;
        a = b;
        b = remainder;
    }
    return abs (a);
}

int main (void){
    int n;
    int answer;
    scanf("%d", &n);

    if (n > 9966990){
        printf("NG");
        return 0;
    }
    answer = gcd(9966990, n);
    printf("%d", answer);
    
    return 0;
}
