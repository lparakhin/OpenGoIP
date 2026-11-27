/* 00009898 FUN_00009898 */

int FUN_00009898(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return -1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar2 == 0) {
    return -1;
  }
  iVar1 = (**(code **)(*(int *)(iVar2 + 0x40) + 8))(*(int *)(iVar2 + 0x40),iVar2);
  *(int *)(iVar2 + 0x34) = iVar1 / 2;
  return iVar1;
}


