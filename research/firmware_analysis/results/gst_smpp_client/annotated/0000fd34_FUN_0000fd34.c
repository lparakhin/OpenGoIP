/* 0000fd34 FUN_0000fd34 */

undefined4 FUN_0000fd34(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  
  FUN_0000fcac();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  __s[2] = param_3;
  *__s = param_4;
  __s[1] = param_2;
  memset(__s + 4,0,0x50);
  thunk_FUN_000112dc(__s + 4,0x14);
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 <= param_4)) {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)piVar2[3];
      if (piVar1 == (int *)0x0) {
        piVar2[3] = (int)__s;
        __s[3] = 0;
        return 0;
      }
    } while (param_4 <= *piVar1);
    __s[3] = (int)piVar1;
    piVar2[3] = (int)__s;
    return 0;
  }
  __s[3] = (int)piVar1;
  *(int **)(param_1 + 4) = __s;
  if (piVar1 == (int *)0x0) {
    FUN_0000fbe4(param_1);
    return 0;
  }
  return 0;
}


