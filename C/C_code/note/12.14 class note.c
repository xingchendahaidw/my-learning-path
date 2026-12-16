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
        if(staff[i].gender == 'F')    printf("男");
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
        scanf("%s",staff[i].name);
        printf("plese enter the new code:");
        scanf("%d",&staff[i].code);     
        printf("%s has been modified\n ",name);
    }
    return index;    
    
}
int main(){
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
        printf("0-exit\n");        
        
        printf("please enter your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1: printAllStudent(staff,stuCount);break;    
            case 2: printMaxMinScore(staff,stuCount);break;    
            case 3: addStudent(staff,stuCount);stuCount++;break;
            case 4: 
                int index;
                index = searchByName(staff,stuCount);    
                if(index == -1) printf("sorry! cannot find !\n");
                else printf("find it at position %d\n",index);
                break;
            case 5:
                int result=-1;
                result = deleteByName(staff,stuCount);
                if(result != -1)stuCount--;
                break;
            case 6:modifyByName(staff,stuCount);break;
        }
    }while(choice != 0);
}
struct stuNode{
    struct Staff data;
    struct stuNode *next;
};
#include<malloc.h>
int main(){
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
//    head = (struct stuNode*)malloc(sizeof(struct Staff));
//    strcpy((*head).data.name ,staff[0].name);
//    (*head).data.code = staff[0].code;
//    head->data.gender = staff[0].gender;
//    head->data.birthday.year = staff[0].birthday.year;
//    head->data.birthday.month = staff[0].birthday.month;
//    head->data.birthday.day = staff[0].birthday.day;
//    head->data.mathScore = staff[0].mathScore;
//    head->data.chineseScore = staff[0].chineseScore;
//    head->next = NULL;
//    
//    temp = (struct stuNode*)malloc(sizeof(struct Staff));
//    strcpy((*temp).data.name ,staff[0].name);
//    (*temp).data.code = staff[0].code;
//    temp->data.gender = staff[0].gender;
//    temp->data.birthday.year = staff[0].birthday.year;
//    temp->data.birthday.month = staff[0].birthday.month;
//    temp->data.birthday.day = staff[0].birthday.day;
//    temp->data.mathScore = staff[0].mathScore;
//    temp->data.chineseScore = staff[0].chineseScore;
//    temp->next = NULL;
//    
//    head->next = temp;
	temp=head;
	while(temp!=NULL)
	{
		printf("%10s\n",temp->data.name);
		temp=temp->next;
	}
	temp=head;
	while(temp!=NULL)
	{
		temp1=temp;
		temp=temp->next;
		free(temp1);
	}
}
