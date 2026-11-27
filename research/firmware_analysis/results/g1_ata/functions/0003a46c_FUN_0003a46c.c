/* 0003a46c FUN_0003a46c */

undefined4 FUN_0003a46c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  char acStack_418 [1024];
  
  uVar1 = 0xffffffff;
  if (param_1 != 0) {
    if (*DAT_0003a51c != 0) {
      FUN_0003e1e4(0,DAT_0003a520,DAT_0003a524,DAT_0003a528,DAT_0003a52c,param_2);
    }
    __format = DAT_0003a530;
    iVar2 = *(int *)(param_1 + 0x44) + -1;
    *(int *)(param_1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_418,0x200,__format,iVar2,*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0xc),param_2,param_4,param_3);
    FUN_000399c0(param_1,acStack_418,iVar2,2);
    uVar1 = 0;
  }
  return uVar1;
}


