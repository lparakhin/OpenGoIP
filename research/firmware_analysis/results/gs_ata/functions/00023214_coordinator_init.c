/* 00023214 coordinator_init */

void coordinator_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 7;
  puVar1 = DAT_00023230;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while (-1 < iVar2);
  return;
}


