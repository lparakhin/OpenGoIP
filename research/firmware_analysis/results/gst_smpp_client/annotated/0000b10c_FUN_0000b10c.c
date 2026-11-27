/* 0000b10c FUN_0000b10c */

int FUN_0000b10c(int param_1,int param_2,int param_3)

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
    iVar1 = FUN_0000b01c(*(undefined4 *)(param_1 + 0xfd0));
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar3 = 0;
    iVar1 = DAT_0000b008;
    for (iVar2 = *(int *)(param_1 + 0xfd0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x28)) {
      if ((*(int *)(iVar2 + 0x24) != 0) && (*(int *)(iVar2 + 0xc) < iVar1)) {
        iVar1 = *(int *)(iVar2 + 0xc);
        iVar3 = iVar2;
      }
    }
    if (*DAT_0000b00c != 0) {
      FUN_0000dba4(0,DAT_0000b014 /* "get_list_smsc" */,DAT_0000b018 /* "smsc.c" */,0xad,DAT_0000b010 /* "lease count:%d" */,iVar1,unaff_r4,unaff_lr);
    }
    return iVar3;
  }
  iVar1 = FUN_0000af7c();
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


