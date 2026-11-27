/* 00027930 FUN_00027930 */

void FUN_00027930(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_0002540c(DAT_00027a10 /* "L%d_GROUP_MODE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00027a14 /* "DISABLE" */), iVar1 != 0)) {
    iVar1 = FUN_00025bcc(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4));
    *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0xf;
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    if (iVar1 != 0) {
      if (iVar1 != 1) {
        return;
      }
      FUN_0002e53c(param_1,0,4,0,0);
      uVar2 = 1;
    }
    FUN_0002e53c(param_1,uVar2,4,0,0);
    return;
  }
  *(undefined4 *)(param_1 + 0x1b8) = 1;
  *(undefined4 *)(param_1 + 0x1bc) = 4;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  FUN_0002e718(param_1,0xffffffff);
  return;
}


