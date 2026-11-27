/* 0000fbe4 FUN_0000fbe4 */

int * FUN_0000fbe4(int param_1,int param_2)

{
  int *__s;
  void *__s_00;
  int iVar1;
  
  __s = (int *)malloc(DAT_0000fc60);
  if (__s != (int *)0x0) {
    memset(__s,0,DAT_0000fc60);
    *__s = param_1;
    __s[1] = param_2;
    __s_00 = malloc(0x4c);
    __s[2] = (int)__s_00;
    memset(__s_00,0,0x4c);
    iVar1 = FUN_00026034();
    __s[3] = iVar1;
    iVar1 = FUN_00026034();
    __s[4] = iVar1;
    if (*(int *)(param_1 + 0x1c) != 0) {
      __s[0x108] = 3;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      __s[0x108] = 4;
    }
  }
  return __s;
}


