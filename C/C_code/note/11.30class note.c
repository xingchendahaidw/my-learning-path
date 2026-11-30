/*#include<stdio.h> 
void swap(int a,int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}
void swap1(int *a,int *b){
    int *temp;
    temp = a;
    a = b;
    b = temp;
}
void swap3(int *a,int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}      

void swap3(int *a,int *b){
    int *temp;
    int z;
    temp = &z;
    
    *temp = *a;
    *a = *b;
    *b = temp;
}    
int main1(){
    int x = 10;
    int y = 20;
    swap(x,y);
    printf("x=%d,y=%d\n",x,y);  //10   20
    swap1(&x,&y);
    printf("x=%d,y=%d\n",x,y);  //10   20
    swap2(&x,&y);
    printf("x=%d,y=%d\n",x,y);  //20  10
    
//    x = x+y;  //x = 30  y = 20;
//    y = x-y;  //x = 30 y = 10  
//    x = x-y;  // x = 20  y = 10;
//    
//    x = x*y;
//    y = x/y;
//    x = x/y;     
}

void changeData(int *x){
    *x = 100;
} 
void changeData1(int a[],int n){
    a[0]=200;
    *(a+0) = 200;
}
void changeData1(int *a,int n){
    a[0]=200;
    *(a+0) = 200;
}
int main2(){
    int arr[]={10,20,30,40,50};
    int *ptr;
    ptr = &arr[0];
    printf("%d\n",ptr);
    printf("%d\n",*ptr);  //10
    printf("%d\n",ptr+1);
    printf("%d\n",*(ptr+1)); //20
    printf("%d\n",*(ptr+1)+1); //21
    
    printf("%d\n",arr);
    printf("%d\n",*arr);  
    printf("%d\n",*(arr+1));   // arr[0]  == *(arr+0)
    changeData(arr);
    printf("%d\n",*arr);
    changeData1(arr,5);
    printf("%d\n",*arr);        
}
int main(){
    int arr[3][4]={1,2,3,4,5,6,7,8,9};
    int *ptr;
    ptr = &arr[0][0];
    for(int i=0;i<12;i++){
        printf("%3d",*(ptr+i));
    }
    
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    printf("%d\n",*(ptr+4));
    printf("%d\n",*(ptr+5));
    
    printf("%d\n",arr);   printf("%d\n",arr+1); 
    printf("%d\n",arr[0]);printf("%d\n",arr[0]+1);
    printf("%d\n",&arr[0][0]);printf("%d\n",&arr[0][0]+1);
    int (*ptr1)[4];
    ptr1 = arr;
    for(int i=0;i<3;i++)
	{
		for(int j=0;j<4;j++)
		{
			printf("%3d",*(*(ptr1+i)+j));
		}
		printf("\n");
	 } 
    printf("%d\n",ptr1+1); 
    printf("%d\n",*ptr1); 
    printf("%d\n",**ptr1); 
    printf("%d\n",*(ptr1+1)); 
    printf("%d\n",*(ptr1+1)+1); 
    printf("%d\n",*(*(ptr1+1)+1)); //arr[1][1]  === *(*(ptr1+1)+1)
    printf("%d\n",*(*(ptr1+1)+1)+1);
}
int add(int a,int b){
    return a+b;
}
int minus(int a,int b){
    return a-b;
}
int multyply(int a,int b){
    return a*b;
}
int divide(int a,int b){
    return a/b;
}
int main(){
    int (*ptr)(int,int);
    puts("1--add");
    puts("2--minus");
    puts("3--multipy");
    puts("4--divide");
    int choice;
    scanf("%d",&choice);
    switch(choice){
        case 1: ptr = add;beak;
        case 2: ptr = minus;break;
        case 3: ptr = multyply;break;
        case 4: ptr = divide;break;
    }
    printf("result = %d\n",(*ptr)(20,10));    
}
int main(){
    int (*ptr[4])(int,int) ={add,minus,multiply,divide};
    puts("1--add");
    puts("2--minus");
    puts("3--multipy");
    puts("4--divide");
    int choice;
    scanf("%d",&choice);
    printf("result = %d\n",(*ptr[choice-1])(20,10));    
}*/

