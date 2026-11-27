/* 00011a58 FUN_00011a58 */

void FUN_00011a58(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_00011ae0;
  puVar2 = DAT_00011adc;
  fputs(DAT_00011ae4 /* "Logged Call Stack\n" */,(FILE *)*DAT_00011adc);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_00011ae8 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_000106c8(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_00011aec /* "???" */;
    }
    fprintf((FILE *)*puVar2,DAT_00011af0 /* "\t%d: %s[%p]\n" */,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


