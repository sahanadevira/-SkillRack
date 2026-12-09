/*Problem statement:
Question:
The program must accept N integers and an integer X as the input. 
The program must print the integers after the Xᵗʰ odd integer in reverse order. 
If there is no integer after the Xᵗʰ odd integer, the program must print -1 as the output.
Note:At least X odd integers are always present in the N integers.

Boundary Conditions:

- 1 ≤ N ≤ 10⁴
- 1 ≤ X ≤ 1000

Input Format:

- The first line contains the two integers N and X separated by a space.
- The second line contains N integers separated by spaces.

Output Format:

The first line contains the integer value(s) or -1.

Example Input 1:
9 3
10 5 17 22 90 89 20 85 54
Example Output 1:
54 85 20
*/
Solution:

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, x;
    scanf("%d%d", &n, &x);
    int arr[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    int count = 0;
    int pos = -1;
    for(int i = 0;i < n;i++){
        if(arr[i] % 2 != 0){
            count++;
            if(count == x){
                pos = i;
                break;
            }
        }
    }

    if(pos == n - 1){
        printf("-1");
    }
    else{
        for(int i = n - 1;i > pos;i--){
            printf("%d ", arr[i]);
        }
    }
return 0;
}

    
                   
