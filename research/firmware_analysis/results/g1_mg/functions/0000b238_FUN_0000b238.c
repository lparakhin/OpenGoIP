/* 0000b238 FUN_0000b238 */

int * FUN_0000b238(int param_1,int param_2)

{
  int *__s;
  void *__s_00;
  
  __s = (int *)malloc(0x454);
  if (__s != (int *)0x0) {
    memset(__s,0,0x454);
    *__s = param_1;
    __s[1] = param_2;
    __s_00 = malloc(0x4c);
    __s[2] = (int)__s_00;
    memset(__s_00,0,0x4c);
    FUN_00019258(__s + 3);
    FUN_00019258(__s + 9);
    if (*(int *)(param_1 + 0x1c) != 0) {
      __s[0x112] = 3;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      __s[0x112] = 4;
    }
  }
  return __s;
}


