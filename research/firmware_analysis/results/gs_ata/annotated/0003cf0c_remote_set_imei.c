/* 0003cf0c remote_set_imei */

void remote_set_imei(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_30 [32];
  
  iVar4 = *(int *)(param_1 + 0x5ac);
  if (iVar4 != 0) {
    sprintf(acStack_30,DAT_0003d00c /* LINE%d_GSM_IMEI */,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_30,param_2);
    syscfg_save();
    set_fixed_imei(iVar4,param_2);
    *(undefined4 *)(iVar4 + 0x21c) = 0;
    if (*(char *)(iVar4 + 0x22a) != '\0') {
      start_timer(*(undefined4 *)(iVar4 + 0x164),0xffffffff);
    }
    iVar1 = strncmp((char *)(iVar4 + 0x1d8),DAT_0003d010 /* G610 */,4);
    uVar2 = DAT_0003d018 /* AT+CFUN=15 */;
    if (((iVar1 == 0) || (*DAT_0003d014 != 0)) ||
       (iVar1 = strncmp((char *)(iVar4 + 0x1d8),DAT_0003d01c /* MTK */,3), uVar2 = DAT_0003d020 /* AT+CFUN=1,1 */, iVar1 == 0))
    {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = DAT_0003d028;
      if (*DAT_0003d024 == 0) {
        ata_emit_event(iVar4,DAT_0003d02c /* GSMDiscnt */);
        return;
      }
    }
    gsm_push_command(iVar4,uVar2,uVar3);
    gsm_logout(iVar4);
  }
  return;
}


