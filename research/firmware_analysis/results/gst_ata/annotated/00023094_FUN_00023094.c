/* 00023094 FUN_00023094 */

void FUN_00023094(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_0002310c;
  iVar2 = DAT_00023108;
  iVar1 = DAT_00023104;
  iVar6 = 0;
  do {
    uVar4 = DAT_00023110 /* "GSMDown" */;
    iVar5 = *(int *)(iVar6 + iVar1 + 4);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + iVar2) = 1;
      *(undefined4 *)(iVar5 + iVar3) = 1;
      FUN_0004de34(*(undefined4 *)(iVar5 + 0x60c),uVar4,0);
      FUN_0004de34(*(undefined4 *)(iVar5 + 0x60c),DAT_00023110 /* "GSMDown" */,0);
    }
    iVar6 = iVar6 + 8;
  } while (iVar6 != 0x100);
  FUN_00054b2c(DAT_00023118 /* "VOIP_LIC" */,DAT_00023114);
  FUN_00054c94();
  return;
}


