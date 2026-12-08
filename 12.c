#include <stdio.h>
void printArray(const int arr[], int n)
{
for (int i = 0; i < n; i++)
printf("%d ", arr[i]);
printf("\n");
}
void insertionSortAscending(int arr[], int n)
{
for (int i = 1; i < n; i++)
{
int key = arr[i];
int j = i - 1;
while (j >= 0 && arr[j] > key)
{
arr[j + 1] = arr[j];
j--;
}
arr[j + 1] = key;
}
}
void bubbleSortDescending(int arr[], int n)
{
for (int i = 0; i < n - 1; i++)
{
int swapped = 0;
for (int j = 0; j < n - i - 1; j++)
{
if (arr[j] < arr[j + 1])
{
	int temp = arr[j];
arr[j] = arr[j + 1];
arr[j + 1] = temp;
swapped = 1;
}
}
if (!swapped)
break;
}
}
int main(void)
{
int original[] = {64, 34, 25, 12, 22, 11, 90};
int n = sizeof(original) / sizeof(original[0]);
int ascending[7];
int descending[7];
for (int i = 0; i < n; i++)
{
ascending[i] = original[i];
descending[i] = original[i];
}
printf("Original array: ");
printArray(original, n);
insertionSortAscending(ascending, n);
printf("Insertion Sort - Ascending: ");
printArray(ascending, n);
bubbleSortDescending(descending, n);
printf("Bubble Sort - Descending: ");
printArray(descending, n);
return 0;
}