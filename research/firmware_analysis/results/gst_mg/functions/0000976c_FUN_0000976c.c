/* 0000976c FUN_0000976c */

undefined4 FUN_0000976c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*(int *)(iVar2 + 0x40) + 8))(*(int *)(iVar2 + 0x40),iVar2);
  *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  return uVar1;
}


