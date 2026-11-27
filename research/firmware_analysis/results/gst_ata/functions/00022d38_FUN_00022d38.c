/* 00022d38 FUN_00022d38 */

undefined4 FUN_00022d38(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x20) {
    uVar1 = *(undefined4 *)(DAT_00022d50 + param_1 * 8 + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


