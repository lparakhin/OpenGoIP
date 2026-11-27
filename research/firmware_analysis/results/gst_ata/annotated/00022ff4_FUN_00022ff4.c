/* 00022ff4 FUN_00022ff4 */

void FUN_00022ff4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = DAT_00023080;
  iVar2 = DAT_0002307c;
  iVar1 = DAT_00023078;
  iVar7 = 0;
  do {
    iVar8 = *(int *)(iVar1 + iVar7 * 8 + 4);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + iVar2) = 0xffffffff;
      FUN_00031434(iVar8);
      *(undefined4 *)(iVar8 + iVar3) = 0xffffffff;
      FUN_000313e0(iVar8);
      iVar4 = FUN_00031ff0(iVar7);
      if (iVar4 == 0) {
        uVar5 = *(undefined4 *)(iVar8 + 0x60c);
        uVar6 = DAT_00023088 /* "GSMUp" */;
      }
      else {
        uVar5 = *(undefined4 *)(iVar8 + 0x60c);
        uVar6 = DAT_00023084 /* "GSMDown" */;
      }
      FUN_0004de34(uVar5,uVar6,0);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x20);
  FUN_00054b2c(DAT_00023090 /* "VOIP_LIC" */,DAT_0002308c);
  FUN_00054c94();
  return;
}


