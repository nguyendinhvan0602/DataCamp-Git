#include "stats.h"

void print_statistics(unsigned char *data, unsigned int length)
{
    printf("Maximum: %d\n", find_maximum(data,length));
    printf("Minimum: %d\n", find_minimum(data,length));
    printf("Mean: %d\n", find_mean(data,length));
    printf("Median: %d\n", find_median(data,length));
}
//In ra mang data
void print_array(unsigned char *data, unsigned int length)
{
    for(int i=0;i<length;i++)
        printf("%d ",data[i]);
    printf("\n");
}
//Xac dinh gia tri trung binh
unsigned char find_mean(unsigned char *data, unsigned int length)
{
    int sum=0;
    for(int i=0;i<length;i++)
        sum+=data[i];
    return sum/length;
}
//Xac dinh GTLN
unsigned char find_maximum(unsigned char *data, unsigned int length)
{
    unsigned char max=data[0];

    for(int i=1;i<length;i++)
        if(data[i]>max)
            max=data[i];

    return max;
}
//Xac dinh GTNN
unsigned char find_minimum(unsigned char *data, unsigned int length)
{
    unsigned char min=data[0];

    for(int i=1;i<length;i++)
        if(data[i]<min)
            min=data[i];

    return min;
}
// Sap xep theo thu tu giam gian
void sort_array(unsigned char *data, unsigned int length)
{
    for(int i=0;i<length;i++)
        for(int j=i+1;j<length;j++)
            if(data[i]<data[j])
            {
                unsigned char temp=data[i];
                data[i]=data[j];
                data[j]=temp;
            }
}
//Tim trung vi
unsigned char find_median(unsigned char *data, unsigned int length)
{
    sort_array(data,length);

    if(length%2==0)
        return (data[length/2]+data[length/2-1])/2;
    else
        return data[length/2];
}
