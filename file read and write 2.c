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
    FILE *fs=fopen("main.txt","w");
    if(fs==NULL){
        perror("error");
        return 1;
    }
    fprintf(fs," Electrical Engineer\n");
    while(fgets(line,sizeof line,fs)!=NULL)
    printf("%s",line);
    fclose(fs);
    return 0;
}