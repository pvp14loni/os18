#include<stdio.h>
int main()
{
int n,i,j;
printf("enter the number of process");
scanf("%d",&n);
int process[n],arrivalTime[n],burstTime[n],startTime[n],completionTime[n],TurnAroundTime[n],waitingTime[n];
float totalTAT=0,totalWT=0;
for(i=0;i<n;i++)
{
process[i]=i+1;
printf("Enter ArrivalTime and Burst Time for process %d:",i+1);
scanf("%d%d",& arrivalTime[i],&burstTime[i]);
}
for(i=0;i<n-1;i++)
{
for(j=i+1;j<n;j++)
{
if(arrivalTime[i]>arrivalTime[j])
{
int temp=arrivalTime[i];
arrivalTime[i]=arrivalTime[i];
arrivalTime[i]=arrivalTime[j];
burstTime[j]=temp;
temp=process[i];
process[i]=process[j];
process[j]=temp;
}
}
}
for(i=0;i<n;i++)
{
if(i==0)
{
startTime[i]=arrivalTime[i];
}
else
{
startTime[i]=startTime[i-1]+burstTime[i-1];
}
completionTime[i]=startTime[i]+burstTime[i];
TurnAroundTime[i]=completionTime[i]-arrivalTime[i];
waitingTime[i]=TurnAroundTime[i]-burstTime[i];
totalTAT+=TurnAroundTime[i];
totalWT+=waitingTime[i];
printf("\nprocess\t AT\t BT\t FT\t WT\n");
for(i=0;i<n;i++)
{
printf("p%d\t%d\t%d\t%d\t%d\t%d\t%d\n",process[i],arrivalTime[i],burstTime[i],startTime[i],completionTime[i],TurnAroundTime[i],waitingTime[i]);
}
printf("\n Average TurnAroundTime:%2.f",totalTAT);
printf("\n Average waitingTime:%2.f",totalWT);
printf("\n Gant Chart:\n|");
for(i=0;i<n;i++)
{
printf("p%d",process[i]);
}
printf("\n0");
for(i=0;i<n;i++)
{
printf("%d",completionTime[i]);
}
printf("\n");
return 0;
}
}

