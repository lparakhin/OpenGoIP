/* 0000ba58 FUN_0000ba58 */

uint FUN_0000ba58(void)

{
  nfds_t *pnVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  puVar4 = DAT_0000bafc;
  uVar6 = *DAT_0000bafc;
  pnVar1 = DAT_0000bb08;
  puVar2 = DAT_0000bb04;
  piVar3 = DAT_0000bb00;
  while (DAT_0000bb00 = piVar3, DAT_0000bb04 = puVar2, DAT_0000bb08 = pnVar1, uVar6 == 0) {
    if (*piVar3 != 0) {
      FUN_0000b608();
    }
    iVar5 = poll((pollfd *)*puVar2,*pnVar1,0);
    if (0 < iVar5) {
      FUN_0000b990();
    }
    iVar5 = FUN_00010130();
    if (*piVar3 != 0) {
      FUN_0000b608();
    }
    iVar5 = poll((pollfd *)*puVar2,*pnVar1,iVar5);
    if (0 < iVar5) {
      FUN_0000b990();
    }
    pnVar1 = DAT_0000bb08;
    puVar2 = DAT_0000bb04;
    piVar3 = DAT_0000bb00;
    uVar6 = *puVar4;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00010130();
  } while (iVar5 < 1000);
  return *DAT_0000bafc & 0xffff;
}


