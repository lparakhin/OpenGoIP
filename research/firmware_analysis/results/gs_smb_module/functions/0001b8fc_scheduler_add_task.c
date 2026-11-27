/* 0001b8fc scheduler_add_task */

undefined4 scheduler_add_task(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  
  scheduler_delete_task();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  __s[1] = param_2;
  __s[2] = param_3;
  *__s = param_4;
  memset(__s + 4,0,0x50);
  btrace(__s + 4,0x14);
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 == (int *)0x0) || (param_4 < *piVar1)) {
    __s[3] = (int)piVar1;
    *(int **)(param_1 + 4) = __s;
    if (piVar1 == (int *)0x0) {
      scheduler_enable(param_1);
    }
  }
  else {
    while (piVar2 = piVar1, piVar2[3] != 0) {
      piVar1 = (int *)piVar2[3];
      if (*piVar1 < param_4) {
        __s[3] = (int)piVar1;
        piVar2[3] = (int)__s;
        return 0;
      }
    }
    piVar2[3] = (int)__s;
    __s[3] = 0;
  }
  return 0;
}


