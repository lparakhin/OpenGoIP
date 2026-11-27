/* 0000a7f4 FUN_0000a7f4 */

int FUN_0000a7f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  if (param_2 == 0) {
    if (param_3 != -1) {
      for (iVar1 = *(int *)(param_1 + 0xfd4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
        if (*(int *)(iVar1 + 0xcf0) == param_3) {
          return *(int *)(iVar1 + 4);
        }
      }
    }
    iVar1 = *(int *)(param_1 + 0xfd0);
    iVar2 = thunk_FUN_0000a7e8(iVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar3 = 0;
    iVar2 = DAT_0000a78c;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x28)) {
      if ((*(int *)(iVar1 + 0x24) != 0) && (*(int *)(iVar1 + 0xc) < iVar2)) {
        iVar2 = *(int *)(iVar1 + 0xc);
        iVar3 = iVar1;
      }
    }
    FUN_0000cffc(0,DAT_0000a794 /* "get_list_smsc" */,DAT_0000a798 /* "smsc.c" */,0xa4,DAT_0000a790 /* "lease count:%d" */,iVar2,unaff_r4,unaff_lr);
    return iVar3;
  }
  iVar1 = FUN_0000a710();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x24) != 0) {
    return iVar1;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    iVar1 = 0;
  }
  return iVar1;
}


