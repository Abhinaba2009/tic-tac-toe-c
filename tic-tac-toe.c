# include <stdio.h>
# include <stdlib.h>
# include <time.h>
int check (int arr[3][3]){
    int x=0;
    for (int i=0;i<3;i++){
        if (arr[i][0]==arr[i][1] && arr[i][0]==arr[i][2] && arr[i][0]!=0){x=arr[i][0];break;}
        if (arr[0][i]==arr[1][i] && arr[0][i]==arr[2][i] && arr[0][i]!=0){x=arr[0][i];break;}}
    if (arr[0][0]==arr[1][1] && arr[0][0]==arr[2][2] && arr[0][0]!=0){x=arr[0][0];}
    if (arr[2][0]==arr[1][1] && arr[2][0]==arr[0][2] && arr[2][0]!=0){x=arr[0][2];}
    return x;
}
int display (int arr[3][3]){
    int i,j;
    for (i=0;i<3;i++){
        for (j=0;j<3;j++){
            if (j<2){
                if (arr[i][j]==0){printf("    |");}
                else if (arr[i][j]==1){printf(" *  |");}
                else if (arr[i][j]==2){printf(" O  |");}}
            else{
                if (arr[i][j]==0){printf("     ");}
                else if (arr[i][j]==1){printf(" *   ");}
                else if (arr[i][j]==2){printf(" O   ");}}
        }printf("\n");
        printf("----+----+----\n");}
}
int input (int arr[3][3],int x,int y,int z ){
    if (x>=0 && x<3 && y>=0 && y<3){
        if (arr[x][y]==0){
            arr[x][y]=z;
            return 1;}
        else{return 0;}}
    else{return 0;}
}
int main(){
    srand(time(NULL));
    int arr[3][3]={0};
    char n1[20],n2[20];
    printf(">>>>>>>>>>>>>>>>[>This is a Tic-Tac-Toe Game<]<<<<<<<<<<<<<<<<<\n");
    int flag=1;    
    while (flag==1){
        int s=0;
        int k=0,arr[3][3]={0};
        printf("Enter your choice with whom you want to play:\n");
        printf("1: Unbeatable AI\n");
        printf("2: Multiplayer\n ");
        scanf("%d",&s);
        getchar();
        printf("Enter user name who wants to use (*):");
        fgets(n1,sizeof(n1),stdin);
        for (int idx=0;n1[idx]!='\0';idx++){
            if (n1[idx]=='\n'){n1[idx]='\0';break;}}
        if (s==2){   
            printf("Enter user name who wants to use (O):");
            fgets(n2,sizeof(n2),stdin);  
            for (int idx=0;n2[idx]!='\0';idx++){
                if (n2[idx]=='\n'){n2[idx]='\0';break;}}}
        printf("Structure of the Tic Tac Toe box \n");
        for (int i=0;i<3;i++){
            for (int j=0;j<3;j++){
                if (j<2){
                    if (arr[i][j]==0){printf(" %d%d |",i,j);}
                    else if (arr[i][j]==1){printf(" %d%d |",i,j);}
                    else if (arr[i][j]==2){printf(" %d%d |",i,j);}}
                else{
                    if (arr[i][j]==0){printf(" %d%d  ",i,j);}
                    else if (arr[i][j]==1){printf(" %d%d  ",i,j);}
                    else if (arr[i][j]==2){printf(" %d%d  ",i,j);}}
            }printf("\n");
            if (i<2){printf("----+----+----\n");}}
        printf("Please enter input according to above indexing\n");
        while (k<9){
            int i,j=0,x,y,z;
            display(arr );
            if (k%2==0){
                printf("%s enter your choice=",n1);
                scanf("%d",&j);
                getchar();
                y=j%10;
                x=j/10;
                int p=input(arr ,x,y,1);
                if (p!=1){printf("Error! Please enter correct input\n");}
                else{k++;}
            }
            else if (k%2!=0 && s==2){
                printf("%s enter your choice=",n2);
                scanf("%d",&j);
                getchar();
                y=j%10;
                x=j/10;
                int p =input(arr ,x,y,2);
                if (p!=1){printf("Error! Please enter correct input\n");}
                else{k++;}
            }
            else if (k%2!=0 && s==1){
                printf("AI turn to give choice\n");
                while (1){
                    int p;
                    i=(rand()%(2+1))+0;
                    if (i==0){j=(rand()%(2+1))+0;x=j/10;y=j%10;p=input(arr,x,y,2);}
                    else if(i==1){j=(rand()%(12-10+1))+10;x=j/10;y=j%10;p=input(arr,x,y,2);}
                    else if(i==2){j=(rand()%(22-20+1))+20;x=j/10;y=j%10;p=input(arr,x,y,2);}
                    if (p!=1){continue;}
                    else{k++;break;}
                }
            }
            int q=check(arr);
            if (q==1){printf("%s has won the game\n",n1);break;}
            else if (q==2 && s==2){printf("%s has won the game\n",n2);break;}
            else if (q==2 && s==1){printf("AI has won the game\n");break;}
            else if (q==0 && k==9){printf("Draw game\n");break;}
        }int choice =0;
        printf("DO YOU WANT TO RESTART THE GAME \n");
        printf("1. YES\n");
        printf("2. NO\n");
        scanf("%d",&choice);
        if (choice == 1){flag=1;continue;}
        else{flag=0;break;}
    }
}
