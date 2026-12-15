/*Problem Statement
The program must accept N integers as the input. 
The program must reverse all the elements between every two odd integers among N integers. 
Then the program must print modified values as the output.

Boundary Condition(s):
1 <= N <= 10^4

Input Format:
The first line contains the integer N.
The second line contains N integers separated by space(s).

Output Format:
The first line contains N integers separated by space(s).

Example Input/Output 1:

Input:
10
2 5 16 18 22 17 90 24 21 22

Output:
2 5 22 18 16 17 24 90 21 22

Explanation:
The elements between the first two odd elements (5 and 17) are 16, 18 and 22.
Reverse the elements between 5 and 17 (2 5 22 18 16 17 90 24 21 22).

The elements between the next two odd elements (17 and 21) are 90 and 24. 
Reverse the elements between 17 and 21 (2 5 22 18 16 17 24 90 21 22).

Hence the output is 2 5 22 18 16 17 24 90 21 22.

Example Input/Output 2:

Input:
5
6 -8 -5 2 -18

Output:
6 -8 -5 2 -18*/

Solution:

#include<stdio.h>
#include<stdlib.h>

int main()
{
int n,i,j,temp,prev=-1;
scanf("%d",&n);
int arr[n];
for(i = 0;i<n;i++){
    scanf("%d",&arr[i]);
}
for(i = 0;i<n;i++){
    if(arr[i]%2 != 0){
        if(prev != -1){
            int start = prev+1;
            int end = i-1;
            while(start<end){
                temp = arr[start];
                arr[start] = arr[end];
                arr[end] = temp;
                start++;
                end--;
            }
        }
        prev=i;
    }
}
for(i = 0;i<n;i++){
    printf("%d ",arr[i]);
}
return 0;
}
