/* 0003475c default_setting */

void default_setting(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  iVar4 = *(int *)(param_1 + 0x224);
  iVar5 = iVar4 + 1;
  bVar7 = SBORROW4(iVar5,0x1d);
  bVar6 = iVar5 != 0x1d;
  *(int *)(param_1 + 0x224) = iVar5;
  if (0x1d < iVar5) {
    iVar5 = 0;
  }
  if (bVar6 && iVar4 + -0x1c < 0 == bVar7) {
    *(int *)(param_1 + 0x224) = iVar5;
  }
  if (*(int *)(param_1 + 0x224) == 0) {
    iVar4 = strncmp((char *)(param_1 + 0x1d8),DAT_00034878 /* G610 */,4);
    if ((iVar4 == 0) || (*DAT_0003487c != 0)) {
      g610_set_module_gain(param_1);
      return;
    }
    iVar4 = strncmp((char *)(param_1 + 0x1d8),DAT_00034880 /* MTK */,3);
    if (iVar4 != 0) {
      return;
    }
    uVar3 = 1000;
    uVar2 = DAT_00034884 /* AT+ESLT=5,0 */;
  }
  else {
    if (*(int *)(param_1 + 0x224) != 0xf) {
      return;
    }
    iVar4 = strncmp((char *)(param_1 + 0x1d8),DAT_00034878 /* G610 */,4);
    piVar1 = DAT_00034890;
    if ((iVar4 != 0) && (*DAT_0003487c == 0)) {
      return;
    }
    if (*DAT_00034888 != 0) {
      return;
    }
    if (*DAT_0003488c != 0) {
      return;
    }
    if (*DAT_00034890 != 0) {
      return;
    }
    gsm_push_command(param_1,DAT_00034894 /* AT+CLCC=1 */,0xffffffff);
    if (*piVar1 != 0) {
      return;
    }
    uVar3 = 0xffffffff;
    uVar2 = DAT_00034898 /* ATS94=0 */;
  }
  gsm_push_command(param_1,uVar2,uVar3);
  return;
}


