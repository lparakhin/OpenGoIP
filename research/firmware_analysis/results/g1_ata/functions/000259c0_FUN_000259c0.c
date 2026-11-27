/* 000259c0 FUN_000259c0 */

undefined4 FUN_000259c0(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_0002540c(DAT_00025a48,*(int *)(param_1 + 0x2a4) + 1);
  iVar1 = strcmp(__s1,DAT_00025a4c);
  uVar2 = 3;
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_00025a50);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_00025a54);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = strcmp(__s1,DAT_00025a58);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


