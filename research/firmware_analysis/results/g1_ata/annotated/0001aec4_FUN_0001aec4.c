/* 0001aec4 FUN_0001aec4 */

void FUN_0001aec4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = DAT_0001af48;
  do {
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x834) = 0xffffffff;
      FUN_00025498();
      *(undefined4 *)(iVar3 + 0x830) = 0xffffffff;
      FUN_0002545c(iVar3);
      iVar1 = FUN_00025c08(iVar4);
      uVar2 = DAT_0001af4c /* "GSMDown" */;
      if (iVar1 == 0) {
        uVar2 = DAT_0001af50 /* "GSMUp" */;
      }
      FUN_0003b0d4(*(undefined4 *)(iVar3 + 0x5c4),uVar2,0);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 8;
  } while (iVar4 < 0x20);
  FUN_00040f18(DAT_0001af58 /* "VOIP_LIC" */,DAT_0001af54);
  FUN_00041094();
  return;
}


