/* 0000aa80 FUN_0000aa80 */

undefined4 FUN_0000aa80(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 8);
  if ((param_3 & 1) == 0) {
    if ((param_3 == 0) && (iVar1 = *(int *)(param_1 + 0x4c), iVar1 == param_2)) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      FUN_000253d4(*(undefined4 *)(param_1 + 0x54),param_2,DAT_0000abe4,iVar1,param_4);
      goto LAB_0000ab44;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x4c) != 0) && (param_2 != *(int *)(param_1 + 0x4c))) {
      return 0xffffffff;
    }
    FUN_00025414(*(undefined4 *)(param_1 + 0x54),1,param_2,DAT_0000abe4);
    *(int *)(param_1 + 0x4c) = param_2;
    ioctl(*(int *)(param_1 + 0x54),DAT_0000abdc,*puVar2);
    iVar1 = ioctl(*(int *)(param_1 + 0x54),DAT_0000abe8,*(undefined4 *)(param_2 + 0x28));
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  if ((param_3 & 4) != 0) {
    if ((*(int *)(param_1 + 0x50) == 0) || (param_2 == *(int *)(param_1 + 0x50))) {
      FUN_00025414(*(undefined4 *)(param_1 + 0x58),4,param_2,DAT_0000abd8);
      *(int *)(param_1 + 0x50) = param_2;
      iVar1 = ioctl(*(int *)(param_1 + 0x58),DAT_0000abdc,*puVar2);
      if ((-1 < iVar1) && (iVar1 = ioctl(*(int *)(param_1 + 0x58),DAT_0000abe0,0x50), -1 < iVar1)) {
        *(undefined4 *)(param_2 + 0x34) = 0;
        return 0;
      }
    }
    return 0xffffffff;
  }
  if (param_3 != 0) {
    return 0;
  }
LAB_0000ab44:
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == param_2) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_000253d4(*(undefined4 *)(param_1 + 0x58),param_2,DAT_0000abd8,iVar1,param_4);
    return 0;
  }
  return 0;
}


