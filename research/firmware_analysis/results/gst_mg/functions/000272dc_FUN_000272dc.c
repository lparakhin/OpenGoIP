/* 000272dc FUN_000272dc */

undefined4 FUN_000272dc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00026b80(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_3 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


