/*Based on the input value of N, the program must print the pattern described below.

Input Format:

First line will contain the value of N.
Output Format:

N lines will contain the number pattern as described below with each value separated by a single space.
Boundary Conditions:

1 <= N <= 50

Example Input/Output 1:

Input:
5

Output:
text
1 6 10 13 15
2 7 11 14
3 8 12
4 9
5
*/
solution:

#include <stdio.h>
int main(){
    int n, i, j, num;
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        num = i + 1;
        for(j = 0; j < n - i; j++){
            printf("%d", num);
            if(j < n - i - 1){
                printf(" ");
            }
            num = num + n - j;
        }
        printf("\n");
    }
    return 0;
}
