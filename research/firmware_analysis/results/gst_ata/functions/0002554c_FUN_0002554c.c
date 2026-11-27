/* 0002554c FUN_0002554c */

int FUN_0002554c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + DAT_00025578) * 0x20c;
  iVar1 = *(int *)(param_1 + iVar2);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + iVar2 + 4);
  }
  return iVar1;
}


