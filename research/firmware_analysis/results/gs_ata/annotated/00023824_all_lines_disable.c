/* 00023824 all_lines_disable */

void all_lines_disable(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 7;
  piVar4 = DAT_00023888;
  do {
    uVar1 = DAT_0002388c /* GSMDown */;
    iVar2 = *piVar4;
    piVar4 = piVar4 + 2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x81c) = 1;
      *(undefined4 *)(iVar2 + 0x820) = 1;
      ata_emit_event(*(undefined4 *)(iVar2 + 0x5ac),uVar1);
      ata_emit_event(*(undefined4 *)(iVar2 + 0x5ac),DAT_0002388c /* GSMDown */,0);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  setsyscfg(DAT_00023894 /* VOIP_LIC */,DAT_00023890);
  syscfg_apply();
  return;
}


