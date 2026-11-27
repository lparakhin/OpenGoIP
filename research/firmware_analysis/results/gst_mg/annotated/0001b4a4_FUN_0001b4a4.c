/* 0001b4a4 FUN_0001b4a4 */

void FUN_0001b4a4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = DAT_0001b4d4;
  return;
}


