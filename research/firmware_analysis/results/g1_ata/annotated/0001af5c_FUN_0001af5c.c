/* 0001af5c FUN_0001af5c */

void FUN_0001af5c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0x1f;
  piVar4 = DAT_0001afc0;
  do {
    uVar1 = DAT_0001afc4 /* "GSMDown" */;
    iVar2 = *piVar4;
    piVar4 = piVar4 + 2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x830) = 1;
      *(undefined4 *)(iVar2 + 0x834) = 1;
      FUN_0003b0d4(*(undefined4 *)(iVar2 + 0x5c4),uVar1);
      FUN_0003b0d4(*(undefined4 *)(iVar2 + 0x5c4),DAT_0001afc4 /* "GSMDown" */,0);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  FUN_00040f18(DAT_0001afcc /* "VOIP_LIC" */,DAT_0001afc8);
  FUN_00041094();
  return;
}


