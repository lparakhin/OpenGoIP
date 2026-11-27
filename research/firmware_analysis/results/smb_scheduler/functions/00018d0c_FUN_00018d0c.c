/* 00018d0c FUN_00018d0c */

void FUN_00018d0c(int param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x234) = 0;
  iVar4 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x44);
  if (0 < iVar4) {
    lVar1 = random();
    uVar2 = FUN_000246a8(lVar1,iVar4);
    *(undefined4 *)(param_2 + 0x234) = uVar2;
  }
  *(int *)(param_2 + 0x234) = *(int *)(param_2 + 0x234) + *(int *)(iVar3 + 0x44);
  return;
}


