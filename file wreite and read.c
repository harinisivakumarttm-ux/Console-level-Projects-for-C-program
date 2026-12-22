#include <stdio.h>
int main()
{
    FILE *fp=fopen("data.txt","w");
    if(fp==NULL){
        perror("error");
        return 1;
    }
    fprintf(fp,"I am an Electrical Engineer\n");
    fclose(fp);
    
    char line[1000];
    fp=fopen("data.txt","r");
    if(fp==NULL){
        perror("error");
        return 1;
    }
    while(fgets(line,sizeof line,fp)!=NULL)
    printf("%s",line);
    fclose(fp);
    return 0;
}