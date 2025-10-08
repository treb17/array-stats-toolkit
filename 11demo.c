#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>

void readArray(int arr[],int n){
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }
}

void printy(int arr[],int size){
    printf("The array elements are:");
    for(int i=0;i<size;i++){
        printf(" %d ",arr[i]);
    }
    printf("\n");
}

int sum(int arr[],int size){
    int sum = 0; 
    for (int i = 0;i<size;i++){
        sum+=arr[i];
    }
    return sum;

}

double average(int arr[],int size){
    double avg=0;
    int count=0;

    for(int i = 0;i<size;i++){
        count+=arr[i];
    }   avg = (double)count/size;
    return avg;
}

int min(int arr[], int size){
    int min = arr[0];
    
    for(int i=0;i<size;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
        return min;
    }


int max(int arr[], int size){
    
    int max = arr[0];

    for(int i = 0;i<size;i++){
        if(arr[i]>max){
            max = arr[i];
        }
 
    }return max;


    }


void sort(int arr[],int size){

    for(int z =0;z<size-1;z++){
    for(int i = 0;i<size-z-1;i++){
        if(arr[i]>arr[i+1]){
            int temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;
        }
    }
    }
}    

void copyArray(int arr[], int newarr[], int n){
    for (int i = 0;i<n;i++){
        newarr[i]=arr[i];
    }
}

double arrayMedian(int arr[], int n){

   if(n%2==0){
        return (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
   }else{
    return(arr[n/2]);
   }

}

double arrayStdDev(int arr[], int n){

    double mean = average(arr,n);
    double SD = 0.0;
    int tsum = sum(arr,n);

    for (int i=0;i<n;i++){
        double diff = arr[i]-mean;
        SD += diff*diff;
    }
    double variance = SD / n;
    return sqrt(variance);

}


int main()
{
int n;
printf("Enter n values for your array \n");
scanf("%d",&n);

int arr[n];

readArray(arr,n);


int sum1=sum(arr,n);
printf("Sum = %d\n", sum1);
double avg=average(arr,n);
printf("Average = %0.2f \n",avg);

int minn=min(arr,n);
printf("Min = %d \n",minn);

int maxx=max(arr,n);
printf("Max = %d \n",maxx);


int newarr[n];
copyArray(arr,newarr,n);

sort(arr,n);
sort(newarr,n);

double test = arrayMedian(newarr,n);
printf("Median = %0.2lf \n", test);



double stddvt= arrayStdDev(arr,n);
printf("StdDev = %0.2lf ", stddvt);
    return 0;

}