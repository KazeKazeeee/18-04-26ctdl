#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int a[100],b[100], c[100],n;

void hoanvi(int &x, int &y)
{
	int t=x;
	    x=y;
	    y=t;
}
void nhap(int a[],int n)
{       
	for(int i=1;i<=n;i++)
    {
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
}

void xuat(int a[],int n)
{
	for(int i=1;i<=n;i++)
	printf("%4d",a[i]);
}

int LinearSearch(int a[], int n, int x)
{	int i;
	for (i=1; (a[i]!=x); i++);
	if (i<=n)	
		return i; 	// a[i] la phan tu co khoa x
	return -1; 	// khong tim thay phan tu co khoa x
}

int BinarySearch(int a[],int n,int x)
{ 
	int  left =1, right = n, midle;
	while (left <= right)	
	{	
		midle = (left + right)/2;
		if (x == a[midle])
		   return midle;//Tim thay tai vi tri mid
		if (x<a[midle])right = midle -1;
		else           left  = midle +1;
	}
	return -1; // khong tim thay phan tu co khoa x
}


int main()
{	int x, vitri;
	printf("\n nhap so phan tu:");
	scanf("%d",&n);
	nhap(a,n);
	printf("\n day so da nhap la:");
	xuat(a,n);
	//Kiem tra ham tim tuan tu
	printf("\n nhap khoa can tim:");
	scanf("%d",&x);
	vitri=LinearSearch(a, n, x);
	if(vitri==-1)
		printf("Khong tim thay %d",x);
	else
		printf("%d xuat hien tai vi tri %d",x,vitri);
	
	//Kiem tra ham tim nhi phan
	printf("\n nhap khoa can tim:");
	scanf("%d",&x);
	vitri=BinarySearch(a, n,x);
	if(vitri==-1)
		printf("Khong tim thay %d",x);
	else
		printf("%d xuat hien tai vi tri %d",x,vitri);
	
	getch();
}

