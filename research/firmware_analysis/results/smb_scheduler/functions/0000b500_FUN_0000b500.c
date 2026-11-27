/* 0000b500 FUN_0000b500 */

undefined4 FUN_0000b500(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < 0x400) {
    uVar1 = *(undefined4 *)(DAT_0000b518 + param_1 * 4);
  }
  return uVar1;
}


