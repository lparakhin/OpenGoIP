/* 0001da58 FUN_0001da58 */

void FUN_0001da58(int param_1)

{
  char *__format;
  int iVar1;
  char acStack_30 [36];
  
  if (*(int *)(param_1 + 0x110) != 0) {
    iVar1 = *(int *)(param_1 + DAT_0001daec);
    if (iVar1 == -1) {
      if (*(int *)(param_1 + DAT_0001daf0) == -1) {
        return;
      }
    }
    else if (0 < iVar1) {
      *(int *)(param_1 + DAT_0001daec) = iVar1 + -1;
    }
    __format = DAT_0001daf4 /* "SMSLM%d,%d" */;
    if (0 < *(int *)(param_1 + DAT_0001daf0)) {
      *(int *)(param_1 + DAT_0001daf0) = *(int *)(param_1 + DAT_0001daf0) + -1;
    }
    iVar1 = sprintf(acStack_30,__format,*(undefined4 *)(param_1 + DAT_0001daec),
                    *(undefined4 *)(param_1 + DAT_0001daec + 4));
    FUN_0003129c(param_1,acStack_30,iVar1);
  }
  return;
}


