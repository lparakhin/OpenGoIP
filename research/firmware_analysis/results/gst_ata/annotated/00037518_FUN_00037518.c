/* 00037518 FUN_00037518 */

void FUN_00037518(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_00031390(DAT_000375f8 /* "L%d_GROUP_MODE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3,
                              *(int *)(param_1 + 0x10c),param_1,param_2);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_000375fc /* "DISABLE" */), iVar1 != 0)) {
    iVar1 = FUN_00031fb8(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
    *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0xf;
    if (iVar1 != 0) {
      if (iVar1 != 1) {
        return;
      }
      FUN_000401cc(param_1,0,4,0,0);
    }
    FUN_000401cc(param_1,iVar1,4,0,0);
    return;
  }
  *(undefined4 *)(param_1 + 0x1c0) = 1;
  *(undefined4 *)(param_1 + 0x1c4) = 4;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  FUN_00040778(param_1,0xffffffff);
  return;
}


