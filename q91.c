#include <stdio.h>
#include <stdlib.h>

typedef struct Student{
  char *name;
  int roll_no;
  int marks;
}student;

int charlen(char *s){
  int len=0;
  while (s[len] != '\0'){
    len++;
  }
  return len;
}
int main(){
  student s;
  char temp[100];

  printf("Name: ");
  fgets(temp, sizeof(temp), stdin);

  for (int i=0; temp[i] != '\0'; i++) {
      if (temp[i]=='\n'){
        temp[i]='\0';
        break;
      }
  }
  
  int len = charlen(temp);
  s.name=malloc(len + 1);

  
  for (int i=0; i<=len; i++){
      s.name[i]=temp[i];
  }
  printf("DATA");
  printf("Roll: ");
  scanf("%d", &s.roll_no);

  printf("Marks: ");
  scanf("%d", &s.marks);

  printf("Name: %s | Roll: %d | Marks: %d\n",s.name,s.roll_no,s.marks);

  free(s.name);
  return 0;

}
