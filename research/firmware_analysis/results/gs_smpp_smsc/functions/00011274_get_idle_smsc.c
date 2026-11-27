/* 00011274 get_idle_smsc */

int * get_idle_smsc(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar1 = *param_1;
      if (param_2 == 0) {
        if (iVar1 != 0) goto LAB_000112a8;
      }
      else if ((iVar1 != 0) && (*(char *)(param_2 + iVar1) == '\0')) {
LAB_000112a8:
        if (param_1[2] == 1) {
          return param_1;
        }
      }
      param_1 = (int *)param_1[10];
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}


