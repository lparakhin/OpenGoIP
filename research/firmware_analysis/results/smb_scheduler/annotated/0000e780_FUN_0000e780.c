/* 0000e780 FUN_0000e780 */

void FUN_0000e780(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0000d564(0);
  *(undefined4 *)(iVar1 + 0xf0) = param_4;
  iVar1 = FUN_0000d2ac(param_1,param_2,iVar1);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x40) = param_3;
  uVar2 = FUN_0000dc6c();
  *(undefined4 *)(iVar1 + 0x44) = uVar2;
  uVar2 = FUN_0000e0e8(iVar1,0);
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  return;
}


