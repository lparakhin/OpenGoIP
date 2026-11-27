/* 0001ac10 FUN_0001ac10 */

undefined4 FUN_0001ac10(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x20) {
    uVar1 = *(undefined4 *)(DAT_0001ac28 + param_1 * 8 + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


