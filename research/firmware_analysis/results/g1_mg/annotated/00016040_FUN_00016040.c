/* 00016040 FUN_00016040 */

int FUN_00016040(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00015150();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x78) = (uint)(*(int *)(param_2 + 4) == 0x100007f);
  }
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x7c) = (uint)(*(int *)(param_3 + 4) == 0x100007f);
    return 0;
  }
  return 0;
}


