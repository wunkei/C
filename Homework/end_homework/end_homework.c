#include<stdio.h>
#include<stdlib.h>
#include<time.h>

// int main(){
//     int arr[4];
//     scanf("%d",&arr[0]);
//     scanf("%d",&arr[1]);
//     scanf("%d",&arr[2]);
//     scanf("%d",&arr[3]);

//     int sum;
//     sum=arr[0]*arr[0]+arr[1]*arr[1]+arr[2]*arr[2]+arr[3]*arr[3];
//     printf("%d\n",sum);
// }
void write()
{
        FILE *fp;

    fp=fopen("E:\\Mydate.aaa","w");

    if(fp==NULL)
    {
        exit(0);
    }
    fprintf(fp,"%d--%d",20,10);
    fclose(fp);
}
int main()
{
    FILE *fp;

    fp=fopen("E:\\Mydate.aaa","w");

    if(fp==NULL)
    {
        exit(0);
    }
    int x,y;
    fprintf(fp,"%d--%d",20,10);
    fscanf(fp,"%d--%d",&x,&y);

    fp=fopen("E:\\Mydate.aaa","wb");
    x=100;
    y=200;
    fwrite(&x,sizeof(int),1,fp);
    fwrite(&y,sizeof(int),1,fp);
    int arr[10];
    srand(time(NULL));
    for(int i=0;i<10;++i)
    {
        arr[i]=rand()%100;
        fwrite(&arr[i],sizeof(int),1,fp);

    }
    //fwrite(&arr[0],sizeof(int),10,fp);

    fclose(fp);
        fp=fopen("E:\\Mydate.aaa","rb");

for(int i=0;i<12;++i)
{
    fread(&arr[i],sizeof(int),1,fp);
}
}