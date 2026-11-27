/* 00056600 FUN_00056600 */

void FUN_00056600(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  for (iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
      iVar1 = FUN_00023858(iVar1)) {
    iVar2 = FUN_00023860(iVar1);
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  return;
}


