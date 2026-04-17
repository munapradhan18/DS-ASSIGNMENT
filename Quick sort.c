 #include<stdio.h>
  void quick_sort(int a[],int l,int h)
  {
  	int c;
  	int low,high,pivot;
  	low=l;
  	high=h;
  	pivot=a[(l+h)/2];
  	while(low<high)
  	{
  	while(a[low]<pivot)
  	  low++;
  	while(a[high]>pivot)
  	  high--;
  	if(low<=high)
  	  {
  		c=a[low];
  		a[low]=a[high];
  		a[high]=c;
	  }
	  low++;
	  high--;
    }
    if(low<h)
        quick_sort(a,low,h);
    if(l<high)
        quick_sort(a,l,high);
}
 int main(){
 	int a[10],i,n,l,h;
 	printf("Input n:");
 	scanf("%d",&n);
 	printf("Input array:");
 	for(i=0;i<=n-1;i++)
	  {
 	    scanf("%d",&a[i]);
      }
    quick_sort(a,0,n-1);
    printf("sorted array is:");
    for(i=0;i<=n-1;i++)
    {
    	printf("%d ",a[i]);
	}
	return 0;
 }
