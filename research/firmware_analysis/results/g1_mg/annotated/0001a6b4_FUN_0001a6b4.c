/* 0001a6b4 FUN_0001a6b4 */

void FUN_0001a6b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar2 = DAT_0001a740;
  fwrite(DAT_0001a744 /* "Logged Call Stack\n" */,1,0x12,(FILE *)*DAT_0001a740);
  iVar4 = DAT_0001a74c;
  piVar3 = DAT_0001a748;
  iVar5 = *DAT_0001a748;
  iVar1 = 0;
  while (0 < iVar5) {
    uVar6 = *(undefined4 *)(iVar4 + (iVar5 + -1) * 4);
    *piVar3 = iVar5 + -1;
    iVar5 = FUN_00021354(uVar6);
    if (iVar5 == 0) {
      iVar5 = DAT_0001a750 /* "???" */;
    }
    fprintf((FILE *)*puVar2,DAT_0001a754 /* "\t%d: %s[%p]\n" */,iVar1,iVar5,uVar6);
    iVar1 = iVar1 + 1;
    iVar5 = *piVar3;
  }
  return;
}


