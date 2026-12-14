#include <stdio.h>
#include <string.h>

int count = 0;

int recursion(const char *s, int l, int r){
  count++;
  if(l >= r) return 1;
  else if(s[l] != s[r]) return 0;
  else return recursion(s, l+1, r-1);
}

int isPalindrome(const char *s){
  return recursion(s, 0, strlen(s)-1);
}

int main(){

  int T = 0;
  scanf("%d", &T);

  while(T-- > 0) {
    count = 0;
    char str[1000] = "";
    scanf("%s", str);
    printf("%d ", isPalindrome(str));
    printf("%d\n", count);
  }

  return 0;
}