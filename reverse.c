#include <stdio.h>\nint main() {\n  int num=123, rev=0, rem;\n  while(num!=0){ rem=num%10; rev=rev*10+rem; num/=10; }\n  printf("Reversed: %d", rev);\n  return 0;\n}
// Comment line 1
