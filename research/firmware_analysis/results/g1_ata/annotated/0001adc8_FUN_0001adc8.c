/* 0001adc8 FUN_0001adc8 */

undefined4 FUN_0001adc8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = DAT_0001aea4;
  *DAT_0001aea4 = param_1;
  uVar2 = DAT_0001aeb0 /* "VOIP_LIC" */;
  uVar5 = DAT_0001aeac;
  if (param_1 == -1) {
    *DAT_0001aea8 = 1;
    uVar4 = uVar5;
  }
  else {
    uVar4 = DAT_0001aeb4;
    if (param_1 != 0) {
      uVar4 = uVar5;
    }
  }
  FUN_00040f18(uVar2,uVar4);
  FUN_00041094();
  iVar7 = 0;
  iVar8 = DAT_0001aeb8;
  do {
    uVar5 = DAT_0001aebc /* "GSMDown" */;
    iVar6 = *(int *)(iVar8 + 4);
    if (iVar6 != 0) {
      if (*piVar1 == 0) {
        uVar2 = *(undefined4 *)(iVar6 + 0x5c4);
        *(undefined4 *)(iVar6 + 0x830) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x834) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar6 + 0x834) = 0xffffffff;
        FUN_00025498(iVar6,uVar5);
        *(undefined4 *)(iVar6 + 0x830) = 0xffffffff;
        FUN_0002545c(iVar6);
        iVar3 = FUN_00025c08(iVar7);
        uVar2 = *(undefined4 *)(iVar6 + 0x5c4);
        uVar5 = DAT_0001aec0 /* "GSMUp" */;
        if (iVar3 != 0) {
          uVar5 = DAT_0001aebc /* "GSMDown" */;
        }
      }
      FUN_0003b0d4(uVar2,uVar5,0);
    }
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 8;
  } while (iVar7 < 0x20);
  FUN_0002bce8();
  return 1;
}


