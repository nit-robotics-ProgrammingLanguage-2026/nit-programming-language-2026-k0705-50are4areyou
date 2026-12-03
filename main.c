
#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x){
    int r;
    int a = m;
    int b = x;

    for (; b != 0;){
        r = a % b;
        a = b;
        b = r;
    }
    return abs(a);
}

int main(void){
    int n;
    int answer;
    int m = 9966990;
    scanf("%d", &n);

    if (n > m){
        printf("NG");
        return 0;
    }
    answer = gcd(m, n);
    printf("%d", answer);
    
    return 0;
}
