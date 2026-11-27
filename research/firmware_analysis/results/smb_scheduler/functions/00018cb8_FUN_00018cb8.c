/* 00018cb8 FUN_00018cb8 */

void FUN_00018cb8(int param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x230) = 0;
  iVar4 = *(int *)(iVar3 + 0x60) - *(int *)(iVar3 + 100);
  if (0 < iVar4) {
    lVar1 = random();
    uVar2 = FUN_000246a8(lVar1,iVar4);
    *(undefined4 *)(param_2 + 0x230) = uVar2;
  }
  *(int *)(param_2 + 0x230) = *(int *)(param_2 + 0x230) + *(int *)(iVar3 + 100);
  return;
}


