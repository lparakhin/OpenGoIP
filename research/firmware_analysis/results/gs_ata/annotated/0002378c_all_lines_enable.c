/* 0002378c all_lines_enable */

void all_lines_enable(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = DAT_00023810;
  do {
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x820) = 0xffffffff;
      disable_in();
      *(undefined4 *)(iVar3 + 0x81c) = 0xffffffff;
      disable_out(iVar3);
      iVar1 = gsm_down(iVar4);
      uVar2 = DAT_00023814 /* GSMDown */;
      if (iVar1 == 0) {
        uVar2 = DAT_00023818 /* GSMUp */;
      }
      ata_emit_event(*(undefined4 *)(iVar3 + 0x5ac),uVar2,0);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 8;
  } while (iVar4 < 8);
  setsyscfg(DAT_00023820 /* VOIP_LIC */,DAT_0002381c);
  syscfg_apply();
  return;
}


