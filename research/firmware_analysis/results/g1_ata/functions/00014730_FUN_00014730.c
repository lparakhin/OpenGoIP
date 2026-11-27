/* 00014730 FUN_00014730 */

void FUN_00014730(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_4 != 0) {
    FUN_0002b208(param_1,*(int *)(param_1 + 0x2a4) + 1,param_3,param_2,0,0,param_4);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x5d4);
  if ((*(int *)(iVar2 + 0xdb4) == 0) || (*(int *)(iVar2 + 0xdb0) == 0)) {
    uVar3 = *(undefined4 *)(iVar2 + 0x8b0);
    iVar1 = *(int *)(param_1 + 0x2a4);
  }
  else {
    iVar1 = FUN_0002b7b8(iVar2,*(int *)(iVar2 + 0xdb0),param_3,param_2);
    if (-1 < iVar1) {
      FUN_0002b944(iVar2,0,param_3,param_2);
      goto LAB_00014814;
    }
    iVar1 = *(int *)(param_1 + 0x2a4);
    uVar3 = *(undefined4 *)(iVar2 + 0x8b0);
  }
  FUN_0002b208(param_1,iVar1 + 1,param_3,param_2,iVar2 + 0x8d8,uVar3,0);
LAB_00014814:
  FUN_00041600(*(undefined4 *)(iVar2 + 0xdc0),0xffffffff);
  return;
}


