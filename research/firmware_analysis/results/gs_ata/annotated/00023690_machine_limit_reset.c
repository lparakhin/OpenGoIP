/* 00023690 machine_limit_reset */

undefined4 machine_limit_reset(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = DAT_0002376c;
  *DAT_0002376c = param_1;
  uVar2 = DAT_00023778 /* VOIP_LIC */;
  uVar5 = DAT_00023774;
  if (param_1 == -1) {
    *DAT_00023770 = 1;
    uVar4 = uVar5;
  }
  else {
    uVar4 = DAT_0002377c;
    if (param_1 != 0) {
      uVar4 = uVar5;
    }
  }
  setsyscfg(uVar2,uVar4);
  syscfg_apply();
  iVar7 = 0;
  iVar8 = DAT_00023780;
  do {
    uVar5 = DAT_00023784 /* GSMDown */;
    iVar6 = *(int *)(iVar8 + 4);
    if (iVar6 != 0) {
      if (*piVar1 == 0) {
        uVar2 = *(undefined4 *)(iVar6 + 0x5ac);
        *(undefined4 *)(iVar6 + 0x81c) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x820) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar6 + 0x820) = 0xffffffff;
        disable_in(iVar6,uVar5);
        *(undefined4 *)(iVar6 + 0x81c) = 0xffffffff;
        disable_out(iVar6);
        iVar3 = gsm_down(iVar7);
        uVar2 = *(undefined4 *)(iVar6 + 0x5ac);
        uVar5 = DAT_00023788 /* GSMUp */;
        if (iVar3 != 0) {
          uVar5 = DAT_00023784 /* GSMDown */;
        }
      }
      ata_emit_event(uVar2,uVar5,0);
    }
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 8;
  } while (iVar7 < 8);
  save_m_limit();
  return 1;
}


