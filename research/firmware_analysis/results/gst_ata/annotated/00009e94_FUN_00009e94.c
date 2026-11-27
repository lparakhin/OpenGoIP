/* 00009e94 FUN_00009e94 */

void FUN_00009e94(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00009c34();
  if (iVar1 != 0) {
    iVar2 = FUN_00009d44(param_1,iVar1,param_3);
    iVar1 = iVar2;
    if (iVar2 != 0) {
      iVar1 = 1;
    }
    if (param_2 != 3) {
      iVar1 = 0;
    }
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 1;
    }
    return;
  }
  return;
}


