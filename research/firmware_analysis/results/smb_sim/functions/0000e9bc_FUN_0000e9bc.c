/* 0000e9bc FUN_0000e9bc */

undefined4 FUN_0000e9bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0000e934();
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00015d0c(*(undefined4 *)(param_1 + 0x270),0xffffffff);
    uVar2 = 0;
  }
  return uVar2;
}


