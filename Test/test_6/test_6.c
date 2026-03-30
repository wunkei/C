#include<stdio.h>
#include<math.h>
#include<stdbool.h>


int main()
{
	int arr[10]={1,2,3,4,5,8,9,6,7,0};
	for(int i=0;i<10;++i)
	{
		for(int j=i+1;j<10;++j)
		{
			if(arr[i]>arr[j])
			{
				int temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}
	}
	return 0;
}