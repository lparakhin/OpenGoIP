/* 0001aaac FUN_0001aaac */

void FUN_0001aaac(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x1f;
  puVar1 = DAT_0001aac8;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while (-1 < iVar2);
  return;
}


