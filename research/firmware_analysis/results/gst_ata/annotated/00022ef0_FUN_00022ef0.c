/* 00022ef0 FUN_00022ef0 */

undefined4 FUN_00022ef0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  *DAT_00022fcc = param_1;
  if (param_1 == -1) {
    *DAT_00022fd0 = 1;
  }
  else {
    uVar7 = DAT_00022fd8;
    if (param_1 == 0) goto LAB_00022f28;
  }
  uVar7 = DAT_00022fdc;
LAB_00022f28:
  FUN_00054b2c(DAT_00022fd4 /* "VOIP_LIC" */,uVar7);
  FUN_00054c94();
  iVar4 = DAT_00022fe8;
  iVar3 = DAT_00022fe4;
  iVar2 = DAT_00022fe0;
  piVar1 = DAT_00022fcc;
  iVar8 = 0;
  do {
    uVar7 = DAT_00022fec /* "GSMDown" */;
    iVar9 = *(int *)(iVar2 + iVar8 * 8 + 4);
    if (iVar9 != 0) {
      if (*piVar1 == 0) {
        uVar6 = *(undefined4 *)(iVar9 + 0x60c);
        *(undefined4 *)(iVar9 + iVar3) = 0xffffffff;
        *(undefined4 *)(iVar9 + iVar4) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar9 + iVar3) = 0xffffffff;
        FUN_00031434(iVar9);
        *(undefined4 *)(iVar9 + iVar4) = 0xffffffff;
        FUN_000313e0(iVar9);
        iVar5 = FUN_00031ff0(iVar8);
        if (iVar5 == 0) {
          uVar6 = *(undefined4 *)(iVar9 + 0x60c);
          uVar7 = DAT_00022ff0 /* "GSMUp" */;
        }
        else {
          uVar6 = *(undefined4 *)(iVar9 + 0x60c);
          uVar7 = DAT_00022fec /* "GSMDown" */;
        }
      }
      FUN_0004de34(uVar6,uVar7,0);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x20);
  FUN_0003dd94();
  return 1;
}


