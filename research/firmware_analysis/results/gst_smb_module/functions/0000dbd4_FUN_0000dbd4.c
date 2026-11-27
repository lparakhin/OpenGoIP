/* 0000dbd4 FUN_0000dbd4 */

void FUN_0000dbd4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_0000dbf0 + 0x20;
  puVar2 = DAT_0000dbf0;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != puVar1);
  return;
}


