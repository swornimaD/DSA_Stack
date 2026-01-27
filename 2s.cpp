#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main(int argc, char *argv[]){
  char a[64];

  scanf("%s",a);
  for (int  i = 0; i < strlen(a); i++) {
    if(a[i] != '1' && a[i] != '0') {
      return 0;
    }
  }

  bool flag = false;

  for (int i = strlen(a); i >= 0; i--) {
    if(flag) {
      a[i] = (a[i] == '0') ? '1' : '0';
      continue;
    } else if(a[i] == '1') {
      flag = true;
    }
  }

  printf("a is %s",a);
  printf("Pratik Maharjan");
  return 0;
}
