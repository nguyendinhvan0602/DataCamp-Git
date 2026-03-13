#include "stats.h"

int main()
{
//unsigned char test[SIZE] =
//{
//34,201,190,154,8,194,2,6,
//114,88,45,76,123,87,25,23,
//200,122,150,90,92,87,177,244,
//201,6,12,60,8,2,5,67,
//7,87,250,230,99,3,100,90
//};
unsigned char test[SIZE];
int i=0;
while((scanf("%hhu",&test[i]))!=EOF)
{
i++;
}
printf("Original Array:\n");
print_array(test,i);

printf("\nStatistics:\n");
print_statistics(test,i);

printf("\nSorted Array:\n");
sort_array(test,i);
print_array(test,i);
return 0;
}
