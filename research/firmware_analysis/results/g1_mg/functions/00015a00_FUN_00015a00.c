/* 00015a00 FUN_00015a00 */

undefined4 * FUN_00015a00(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    FUN_000157d4();
  }
  return puVar1;
}


