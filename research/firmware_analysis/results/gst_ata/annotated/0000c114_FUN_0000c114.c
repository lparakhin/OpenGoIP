/* 0000c114 FUN_0000c114 */

void FUN_0000c114(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = DAT_0000c13c + 0x20;
  puVar3 = DAT_0000c13c;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    iVar1 = DAT_0000c140;
  } while (puVar3 != puVar2);
  *(undefined4 *)(DAT_0000c140 + 0x80) = 0;
  *(undefined4 *)(iVar1 + 0x84) = 0;
  return;
}


