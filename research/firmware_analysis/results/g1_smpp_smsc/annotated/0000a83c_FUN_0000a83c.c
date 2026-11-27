/* 0000a83c FUN_0000a83c */

int * FUN_0000a83c(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar1 = *param_1;
      if (param_2 == 0) {
        if (iVar1 != 0) goto LAB_0000a870;
      }
      else if ((iVar1 != 0) && (*(char *)(param_2 + iVar1) == '\0')) {
LAB_0000a870:
        if (param_1[2] == 1) {
          return param_1;
        }
      }
      param_1 = (int *)param_1[10];
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}


