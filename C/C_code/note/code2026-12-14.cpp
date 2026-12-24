/**************************************************/
/*       课堂笔记：2026-12-14                     */
/**************************************************/ 
#include<stdio.h>
#include<string.h>
typedef struct date{
	int year;
	int month;
	int day;
}DATE1;

struct student
{
	long studentID;         
	char studentName[12];   
	char studentGender;        
	DATE1 birthday;      
	int  score[4];
};

typedef struct student STU;
int main1(){
	struct student x;
	STU y;
	x.studentID = 100310121;
	strcpy(x.studentName , "王刚");
	x.studentGender = 'M';
	x.birthday.year = 2008;
	x.score[0] = 98;
	x.score[1] = 89;	
	x.score[2] = 75;
	x.score[3] = 50;
}

typedef struct {
	int year;
	int month;
	int day;
} DATE;
struct Staff{
	char name[10];
	unsigned int code;
	char gender;
	DATE birthday;
	float mathScore;
	float chineseScore;
};
void printAllStudent(struct Staff staff[],int n){
	for(int i=0;i<n;i++){
		printf("%10s",staff[i].name);
		printf("%10d",staff[i].code);
		if(staff[i].gender == 'F')	printf("男");
		else printf("女"); 
		printf("  %4d-%2d-%2d  ",staff[i].birthday.year,staff[i].birthday.month,staff[i].birthday.day);
		printf("%8.2f",staff[i].mathScore);
		printf("%8.2f",staff[i].chineseScore);
		printf("\n");
	}
}
void printMaxMinScore(struct Staff staff[],int n){
	float max_math=0.0;
	float max_chinese=0.0;
	float sum_math=0.0;
	float sum_chinese = 0.0;
	for(int i=0;i<n;i++){
		if(max_math < staff[i].mathScore)
			max_math = staff[i].mathScore;
		if(max_chinese < staff[i].chineseScore)
			max_chinese = staff[i].chineseScore;
		sum_math += staff[i].mathScore;
		sum_chinese += staff[i].chineseScore;		
	}
	printf("%8.2f  %8.2f  %8.2f  %8.2f\n",max_math,max_chinese,sum_math/n,sum_chinese/n);
}
void addStudent(struct Staff staff[],int n){
	printf("please enther the name :");
	scanf("%s",staff[n].name);
	printf("please enter the code:");
	scanf("%d",&staff[n].code);
}
int searchByName(struct Staff staff[],int n){
	char name[10];
	int index = -1;
	printf("please enter the name you want to search:");
	scanf("%s",name);
	for(int i=0;i<n;i++){
		if(strcmp(name,staff[i].name) == 0){
			index = i;
			break;
		}
	}
	return index;
}
int deleteByName(struct Staff staff[],int n){
	char name[10];
	int index = -1;
	printf("please enter the name you want to delete:");
	scanf("%s",name);
	for(int i=0;i<n;i++){
		if(strcmp(name,staff[i].name) == 0){
			index = i;
			break;
		}
	}
	if(index == -1) printf("sorry! cannot find %s!\n",name);
	else {
		for(int i=index;i<n-1;i++){
			staff[i] = staff[i+1];
		}
		printf("%s has been deleted\n ",name);
	}
	return index;	
}
void modifyByName(struct Staff staff[],int n){
	char name[10];
	int index = -1;
	printf("please enter the name you want to modify:");
	scanf("%s",name);
	for(int i=0;i<n;i++){
		if(strcmp(name,staff[i].name) == 0){
			index = i;
			break;
		}
	}
	if(index == -1) printf("sorry! cannot find %s!\n",name);
	else {
		printf("plese enter the new name:");
		scanf("%s",staff[index].name);
		printf("plese enter the new code:");
		scanf("%d",&staff[index].code); 	
		printf("%s has been modified\n ",name);
	}
}
void sortStudent(struct Staff staff[],int n){
	int s1,s2;
	struct Staff temp;
	int choice;
	printf("1-sort by math score\n");
	printf("2-sort by chinexe score\n");
	printf("please enter your choice:");
	scanf("%d",&choice);
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-1-i;j++){
			if(choice == 1) {
				s1 = staff[j].mathScore;
				s2 = staff[j+1].mathScore;
			}else{
				s1 = staff[j].chineseScore;
				s2 = staff[j+1].chineseScore;
			}
			if(s1 > s2){
				temp = staff[j];
				staff[j] = staff[j+1];
				staff[j+1] = temp;
			}
		}
	}
	printf("sorted is oK!!\n");
	
}
int main2(){
	struct Staff staff[10] = {{"张乾",20230001,'M',{2005,1,9},86.5,79.3},
							{"李小曼",20230002,'F',{2005,3,28},90.5,87.0},
							{"花无缺",20230003,'M',{2005,7,3},82.5,86.0},
							{"范九宵",20230004,'M',{2005,9,11},91.5,80.5},
							{"赵月儿",20230005,'F',{2005,6,30},80.5,87.0}};
	int choice;
	int stuCount;
	stuCount = 5;
	do{
		printf("1-printAllStudent\n");
		printf("2-printMaxMinScore\n");
		printf("3-addStudent\n");
		printf("4-searchByName\n");
		printf("5-deleteByName\n");
		printf("6-modifyByName\n");
		printf("7-sortStudent\n");
		printf("0-exit\n");		
		
		printf("please enter your choice:");
		scanf("%d",&choice);
		int result=-1;
		int index;
		switch(choice){
			case 1: printAllStudent(staff,stuCount);break;	
			case 2: printMaxMinScore(staff,stuCount);break;	
			case 3: addStudent(staff,stuCount);stuCount++;break;
			case 4: 
				
				index = searchByName(staff,stuCount);	
				if(index == -1) printf("sorry! cannot find !\n");
				else printf("find it at position %d\n",index);
				break;
			case 5:
				
				result = deleteByName(staff,stuCount);
				if(result != -1)stuCount--;
				break;
			case 6:modifyByName(staff,stuCount);break;
			case 7:sortStudent(staff,stuCount);break;
		}
	}while(choice != 0);
}
struct stuNode{
	struct Staff data;
	struct stuNode *next;
};
#include<malloc.h>
void printAllLinkedStudent(struct stuNode *head){
    struct stuNode *temp;
    temp = head;
    while(temp!=NULL){
        printf("%10s",temp->data.name);
        printf("%10d",temp->data.code);
        if(temp->data.gender == 'F')    printf("男");
        else printf("女"); 
        printf("  %4d-%2d-%2d  ",temp->data.birthday.year,temp->data.birthday.month,temp->data.birthday.day);
        printf("%8.2f",temp->data.mathScore);
        printf("%8.2f",temp->data.chineseScore);
        printf("\n");
        
        temp = temp->next;
    }    
}

void printLinkedMaxMinScore(struct stuNode *head){
    float max_math=0.0;
    float max_chinese=0.0;
    float sum_math=0.0;
    float sum_chinese = 0.0;
    struct stuNode *temp;
    int n=0;
    temp = head;
    while(temp!=NULL){
        if(max_math < temp->data.mathScore)
            max_math = temp->data.mathScore;
        if(max_chinese < temp->data.chineseScore)
            max_chinese = temp->data.chineseScore;
        sum_math += temp->data.mathScore;
        sum_chinese += temp->data.chineseScore;
        n++;
        
        temp = temp->next;
    }    

    printf("%8.2f  %8.2f  %8.2f  %8.2f\n",max_math,max_chinese,sum_math/n,sum_chinese/n);
}

struct stuNode * addStudent(struct stuNode *head){
    struct stuNode *temp=NULL;
    struct stuNode *temp1=NULL;
    temp = (struct stuNode*)malloc(sizeof(struct stuNode));
    
    printf("please enther the name :");
    scanf("%s",temp->data.name);
    printf("please enter the code:");
    scanf("%d",&temp->data.code);
    temp->next = NULL;
    
    if(head == NULL){        
        return temp;
    }else{
        temp1 = head;
        while(temp1->next !=NULL){
            temp1 = temp1->next;
        } 
        
        temp1->next = temp;    
    }
    return head;
    
}

//TODO: insert a node to linked list


struct stuNode * searchLinkedByName(struct stuNode *head){
    char name[10];
    int index = -1;
    printf("please enter the name you want to search:");
    scanf("%s",name);
    struct stuNode *temp;
    temp = head;
    while(temp!=NULL){
        if(strcmp(name,temp->data.name) == 0){
            return temp;
        }
    }
    return NULL;
}
struct stuNode * deleteByName(struct stuNode *head){
    char name[10];
    struct stuNode *temp;
    struct stuNode *temp1;
    printf("please enter the name you want to delete:");
    scanf("%s",name);
    if(strcmp(name,head->data.name) == 0) {
        temp = head->next;
        free(head);
        return temp;
    }else{
        temp1 = head;
        temp = head->next;
        while(temp != NULL){
            if(strcmp(name,temp->data.name) == 0){
                temp1->next = temp->next;
                free(temp);
                return head;
            }
            temp1=temp;
            temp = temp->next;
        }
    }
}
void modifyLinkedByName(struct stuNode *head){
    char name[10];
    int index = -1;
    printf("please enter the name you want to search:");
    scanf("%s",name);
    struct stuNode *temp;
    temp = head;
    while(temp!=NULL){
        if(strcmp(name,temp->data.name) == 0){
            break;
        }
    }
    
    if(temp==NULL) return ;
    else{
        printf("plese enter the new name:");
        scanf("%s",temp->data.name);
        printf("plese enter the new code:");
        scanf("%d",&temp->data.code);     
        printf("%s has been modified\n ",name);
    }
}
void sortLinkedStudent(struct stuNode *head){
    int s1,s2;
    struct Staff data;
    struct stuNode *temp;
    struct stuNode *temp1;
    
    temp = head;
    while(temp->next != NULL){
        temp1 = head;
        while(temp1->next!=NULL){
            if(temp1->data.mathScore > temp1->next->data.mathScore){
                data = temp1->data;
                temp1->data = temp1->next->data;
                temp1->next->data = data;
            }
            temp1=temp1->next;
        }
        
        temp = temp->next;        
    }    
}

int main3(){
	struct Staff staff[10] = {{"张乾",20230001,'M',{2005,1,9},86.5,79.3},
						{"李小曼",20230002,'F',{2005,3,28},90.5,87.0},
						{"花无缺",20230003,'M',{2005,7,3},82.5,86.0},
						{"范九宵",20230004,'M',{2005,9,11},91.5,80.5},
						{"赵月儿",20230005,'F',{2005,6,30},80.5,87.0}};
	struct stuNode *head=NULL;
	struct stuNode *temp=NULL;
	struct stuNode *temp1=NULL;
	
	for(int i=0;i<5;i++){
		temp = (struct stuNode*)malloc(sizeof(struct stuNode));
		
		strcpy((*temp).data.name ,staff[i].name);
		(*temp).data.code = staff[i].code;
		temp->data.gender = staff[i].gender;
		temp->data.birthday.year = staff[i].birthday.year;
		temp->data.birthday.month = staff[i].birthday.month;
		temp->data.birthday.day = staff[i].birthday.day;
		temp->data.mathScore = staff[i].mathScore;
		temp->data.chineseScore = staff[i].chineseScore;
		temp->next = NULL;
		printf("aaaaaa\n");
		if(head == NULL) head = temp;
		if(temp1 != NULL){
			temp1->next = temp;
		}
		temp1 = temp;		
	}
	
	temp = head;
	while(temp != NULL){
		printf("%10s\n",temp->data.name);
		temp = temp->next;
	}
	temp=head;
	while(temp!=NULL)
	{
		temp1=temp;
		temp=temp->next;
		free(temp1);
	}
	free(head->next->next->next->next);
	free(head->next->next->next);
	free(head->next->next);
	free(head->next);
	free(head);
//	head = (struct stuNode*)malloc(sizeof(struct Staff));
//	strcpy((*head).data.name ,staff[0].name);
//	(*head).data.code = staff[0].code;
//	head->data.gender = staff[0].gender;
//	head->data.birthday.year = staff[0].birthday.year;
//	head->data.birthday.month = staff[0].birthday.month;
//	head->data.birthday.day = staff[0].birthday.day;
//	head->data.mathScore = staff[0].mathScore;
//	head->data.chineseScore = staff[0].chineseScore;
//	head->next = NULL;
//	
//	temp = (struct stuNode*)malloc(sizeof(struct Staff));
//	strcpy((*temp).data.name ,staff[0].name);
//	(*temp).data.code = staff[0].code;
//	temp->data.gender = staff[0].gender;
//	temp->data.birthday.year = staff[0].birthday.year;
//	temp->data.birthday.month = staff[0].birthday.month;
//	temp->data.birthday.day = staff[0].birthday.day;
//	temp->data.mathScore = staff[0].mathScore;
//	temp->data.chineseScore = staff[0].chineseScore;
//	temp->next = NULL;
//	
//	head->next = temp;
}
int main(){
    FILE *cfPtr; // cfPtr = clients.txt file pointer
    struct data d;

//    if((cfPtr = fopen("clientsdata.txt","wb")) == NULL){  //write r read
//        puts("File could not be opened");
//    }
//    else{
//        scanf("%d%29s%lf", &d.account, d.name, &d.balance);
//        while(!feof(stdin)){   //file end of file
//            fwrite(&d,sizeof(struct data),1,cfPtr);        
//            scanf("%d%29s%lf", &d.account, d.name, &d.balance);
//        }
//        fclose(cfPtr); //fclose closes file
//    }
//    
    if((cfPtr = fopen("clientsdata.txt","rb")) == NULL){  //write r read
        puts("File could not be opened");
    }
    else{
        fread(&d,sizeof(struct data),1,cfPtr);

        // write account,name and balance into file with fprintf
        while(!feof(cfPtr)){   //file end of file
            printf( "%d %s %.2f\n", d.account, d.name, d.balance);            
            fread(&d,sizeof(struct data),1,cfPtr);
        }
        fclose(cfPtr); //fclose closes file
    }
}
struct data{
    unsigned int account; // account number
    char name[30]; // account name
    double balance; // account balance
};
void saveArrayData(struct Staff staff[],int n){
    FILE *cfPtr; // cfPtr = clients.txt file pointer
    struct data d;

    if((cfPtr = fopen("arrayData.dat","wb")) == NULL){  //write r read
        puts("File could not be opened");
    }
    else{
        for(int i=0;i<n;i++){
            fwrite(&staff[i],sizeof(struct Staff),1,cfPtr));
        }
    }
}
void loadArrarData(struct Staff staff[],int n){
    FILE *cfPtr; // cfPtr = clients.txt file pointer
    struct data d;

    if((cfPtr = fopen("arrayData.dat","rb")) == NULL){  //write r read
        puts("File could not be opened");
    }
    else
	{
        for(int i=0;i<n;i++)
		{
            fread(&staff[i],sizeof(struct Staff),1,cfPtr));
        }
    }
}
void saveLinkedData(struct stuNode *head){
    FILE *cfPtr; // cfPtr = clients.txt file pointer


    if((cfPtr = fopen("arrayData.dat","wb")) == NULL){  //write r read
        puts("File could not be opened");
    }
    else{
        struct stuNode *temp;
        temp = head;
        while(temp != NULL){        
            fwrite(temp,sizeof(struct Staff),1,cfPtr));
            temp = temp->next;
        }
        fclose(cfPtr);
    }
}
struct stuNode * loadLinkedData(){
    FILE *cfPtr; // cfPtr = clients.txt file pointer
    struct stuNode *temp;
    struct stuNode *temp1;
    struct stuNode *head=NULL;

    if((cfPtr = fopen("arrayData.dat","rb")) == NULL){  //write r read
        puts("File could not be opened");
    }
    else{
        for(int i=0;i<n;i++){
            fread(&staff[i],sizeof(struct Staff),1,cfPtr));
        }
        
        while(!feof(cfPtr)){
            temp = (struct stuNode *)malloc(sizeof(struct stuNode));
             fread(temp,sizeof(struct Staff),1,cfPtr));
             temp->next = NULL;
             
             if(head == NULL) head = temp;
             if(temp1 != NULL) temp1->next = temp;
             
             temp1 = temp;             
         }
        fclose(cfPtr);
    }
    return head;
}


















