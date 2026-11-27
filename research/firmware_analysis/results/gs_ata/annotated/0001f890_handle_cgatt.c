/* 0001f890 handle_cgatt */

void handle_cgatt(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  emit_gsm_cgatt_info();
  iVar1 = atoi(param_2);
  sprintf(acStack_30,DAT_0001f8e8 /* LINE%d_GPRS_ATT */,*(int *)(param_1 + 0x2ac) + 1);
  uVar2 = DAT_0001f8f0;
  if (iVar1 == 1) {
    uVar2 = DAT_0001f8ec;
  }
  setsyscfg(acStack_30,uVar2);
  return;
}


