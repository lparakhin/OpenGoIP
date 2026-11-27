/* 0000f28c FUN_0000f28c */

undefined4 FUN_0000f28c(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0000f34c();
  __s = (int *)malloc(0x10);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x10);
  piVar2 = *(int **)(param_1 + 4);
  *__s = param_4;
  __s[1] = param_2;
  __s[2] = param_3;
  if ((piVar2 == (int *)0x0) || (param_4 < *piVar2)) {
    *(int **)(param_1 + 4) = __s;
    __s[3] = (int)piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_0000f220(param_1);
    }
  }
  else {
    iVar3 = piVar2[3];
    while (iVar3 != 0) {
      piVar1 = (int *)piVar2[3];
      if (*piVar1 < param_4) {
        __s[3] = (int)piVar1;
        piVar2[3] = (int)__s;
        return 0;
      }
      piVar2 = piVar1;
      iVar3 = piVar1[3];
    }
    piVar2[3] = (int)__s;
    __s[3] = 0;
  }
  return 0;
}


