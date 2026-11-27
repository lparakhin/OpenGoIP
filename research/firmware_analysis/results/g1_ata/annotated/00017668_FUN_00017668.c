/* 00017668 FUN_00017668 */

void FUN_00017668(int param_1)

{
  char *__format;
  int iVar1;
  char acStack_2c [32];
  
  __format = DAT_000176e4 /* "SMSLM%d,%d" */;
  if (*(int *)(param_1 + 0x110) != 0) {
    iVar1 = *(int *)(param_1 + 0x868);
    if ((iVar1 != -1) || (*(int *)(param_1 + 0x86c) != -1)) {
      if (0 < iVar1) {
        *(int *)(param_1 + 0x868) = iVar1 + -1;
      }
      if (0 < *(int *)(param_1 + 0x86c)) {
        *(int *)(param_1 + 0x86c) = *(int *)(param_1 + 0x86c) + -1;
      }
      iVar1 = sprintf(acStack_2c,__format,*(undefined4 *)(param_1 + 0x868),
                      *(undefined4 *)(param_1 + 0x86c));
      FUN_000252f8(param_1,acStack_2c,iVar1);
    }
  }
  return;
}


