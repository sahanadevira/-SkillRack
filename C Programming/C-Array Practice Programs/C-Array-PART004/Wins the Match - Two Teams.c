/*Problem Statement 
The program must accept the runs scored by two cricket teams (Team A and Team B) in N matches. The program must print the team with most number of wins, then the program must print the count of wins of Team A followed by the count of wins of Team B. Finally the program must print the number of ties between the two teams as the output.

Boundary Condition(s):
1 <= N <= 1000

Input Format:
The first line contains the integer N.
The second line contains N integers separated by space(s).
The third line contains N integers separated by space(s).

Output Format:
The first line contains the team with the most number of wins and three integers separated by spaces.

Example Input/Output 1:

Input:
5
150 200 210 120 140
300 200 400 120 40

Output:
Team B 1 2 2

Explanation:
Team A has won 1 time.
Team B has won 2 times.
The count of the tie is 2.
Here Team B has the most number of wins.
Hence the output is Team B followed by 1 2 2.

Example Input/Output 2:

Input:
4
150 400 120 40
100 100 120 140

Output:
Team A 2 1 1 */

Solution:

#include<stdio.h>
#include<stdlib.h>

int main()
{
int n;
scanf("%d",&n);
int team1[n];
int team2[n];
for(int i = 0;i<n;i++){
    scanf("%d",&team1[i]);
}
for(int i = 0;i<n;i++){
    scanf("%d",&team2[i]);
}
int t1 = 0;
int t2 = 0;
int t3 = 0;
for(int i = 0;i<n;i++){
    if(team1[i]>team2[i]){
        t1++;
    }
    else if(team1[i]<team2[i]){
        t2++;
    }
    else if(team1[i]==team2[i]){
        t3++;
    }
}
if(t1>t2){
    printf("Team A");
}
else if(t2>t1){
    printf("Team B");
}
printf(" %d ",t1);
printf("%d ",t2);
printf("%d",t3);
}
