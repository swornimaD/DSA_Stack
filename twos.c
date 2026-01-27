#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(int argc, char *argv[]){
  char a[64];
int i;
printf("Enter a number in binary(0 and 1):");
  scanf("%s",a);
  for (  i = 0; i < strlen(a); i++) {
    if(a[i] != '1' && a[i] != '0') {
      return 0;
    }
  }

  bool flag = false;

  for ( i = strlen(a); i >= 0; i--) {
    if(flag) {
      a[i] = (a[i] == '0') ? '1' : '0';
      continue;
    } else if(a[i] == '1') {
      flag = true;
    }
  }

  printf("2's complement is %s",a);
  printf("\nSwornima Dangol");
  return 0;
}
