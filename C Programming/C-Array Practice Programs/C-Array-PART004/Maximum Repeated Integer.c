/*Problem Statement:
Maximum Repeated Integer

The program must accept an array of positive integers of size N as the input.

The program must print the maximum repeated integer in the array as the output. If none of the integer is repeated, then print -1 as the output.

Note: There is only one maximum repeated integer in the array.

Boundary Condition(s):
2 <= N <= 50
1 <= Each Integer <= 99

Example Input/Output 1:

Input:
5
2 3 3 2 2

Output:
2

Example Input/Output 2:

Input:
3
12 34 56

Output:
-1

Max Execution Time Limit: 2000 milliseconds*/

solution:

#include<stdio.h>
#include<stdlib.h>

int main()
{
int n;
scanf("%d",&n);
int arr[n];
for(int i = 0;i<n;i++){
    scanf("%d",&arr[i]);
}
for(int i = 0;i<n;i++){
    for(int j = 0;j<n;j++){
        if(arr[i]<arr[j]){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
}
int maxCount = 1;
int maxNum = -1;
for(int i = 0;i<n;){
    int count = 1;
    while(i+1<n && arr[i]==arr[i+1]){
        count++;
        i++;
    }
    if(count>maxCount){
        maxCount = count;
        maxNum = arr[i];
    }
    i++;
}
printf("%d",maxNum);
}
