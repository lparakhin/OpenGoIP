/* 000335b4 gsm_set_module */

void gsm_set_module(int param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  char acStack_54 [32];
  char acStack_34 [32];
  
  bVar1 = false;
  pcVar4 = (char *)get_syscfg(DAT_00033994 /* LINE%d_GSM_MODULE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar4 == (char *)0x0) || (sVar5 = strlen(pcVar4), sVar5 == 0)) {
    sprintf(acStack_34,DAT_0003399c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00033998 /* GSM_MODULE */);
    setsyscfg(acStack_34,param_3);
    strncpy((char *)(param_1 + 0x1d8),param_3,0x14);
    piVar2 = DAT_000339b0;
    if ((*DAT_000339a0 == 0) &&
       ((((*DAT_000339a4 == 0 && (*DAT_000339a8 == 0)) && (*DAT_000339ac == 0)) &&
        (*DAT_000339b0 == 0)))) {
      iVar6 = strncmp(param_3,DAT_00033a1c /* MTK */,3);
      if (iVar6 == 0) {
        gsm_push_command(param_1,DAT_00033a20 /* AT+ESIMS? */,1000);
        set_imei(param_1,0);
        gsm_push_command(param_1,DAT_00033a24 /* AT+ESLT=5,0 */,1000);
        uVar8 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        bVar9 = 5 < uVar8;
        if (uVar8 != 6) {
          bVar9 = uVar8 != 2;
        }
        bVar1 = true;
        uVar7 = DAT_00033a2c /* AT+ESLT=4,50 */;
        if ((bVar9 && (uVar8 != 6 && uVar8 != 3)) && (uVar8 != 7)) {
          uVar7 = DAT_00033a28 /* AT+ESLT=4,100 */;
        }
        gsm_push_command(param_1,uVar7,1000);
      }
    }
    else {
      sprintf(acStack_54,DAT_0003399c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000339b4 /* GSM_SIM */);
      setsyscfg(acStack_54,DAT_000339b8 /* NOT INSERTED */);
      uVar7 = DAT_000339c0 /* AT+CMEE=2 */;
      if (*piVar2 != 0) {
        uVar7 = DAT_000339bc /* AT+CMEE=1 */;
      }
      gsm_push_command(param_1,uVar7,0xffffffff);
      gsm_push_command(param_1,DAT_000339c4 /* AT+CPIN? */,1000);
      bVar1 = true;
      if (*piVar2 != 0) {
        gsm_push_command(param_1,DAT_000339c8 /* AT+ZMEID */,1000);
      }
      get_imsi(param_1);
      pcVar4 = (char *)get_syscfg(DAT_000339cc /* LINE%d_SIM_ICCID */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if ((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), sVar5 == 0)) {
        get_iccid(param_1);
      }
      if ((*DAT_000339a8 == 0) && (*DAT_000339ac == 0)) {
        if (*piVar2 == 0) {
          gsm_push_command(param_1,DAT_000339d0 /* ATS94=0 */,0xffffffff);
          gsm_push_command(param_1,DAT_000339d4 /* ATS96=0 */,0xffffffff);
          gsm_push_command(param_1,DAT_000339d8 /* AT+VTA=0 */,1000);
        }
        uVar7 = DAT_000339e0 /* AT+VTD=0 */;
        if (*DAT_000339b0 != 0) {
          uVar7 = DAT_000339dc /* AT+VTD=0,1 */;
        }
        gsm_push_command(param_1,uVar7,1000);
      }
      piVar2 = DAT_000339ac;
      if (*DAT_000339ac != 0) {
        gsm_push_command(param_1,DAT_000339e4 /* AT+QTONEDET=1 */,1000);
      }
      piVar3 = DAT_000339b0;
      if (*DAT_000339b0 != 0) {
        gsm_push_command(param_1,DAT_000339e8 /* AT+ZCVF=2 */,0xffffffff);
        gsm_push_command(param_1,DAT_000339ec /* AT+DDET=1 */,0xffffffff);
      }
      uVar7 = DAT_000339f4 /* ATI8 */;
      if (*piVar3 != 0) {
        uVar7 = DAT_000339f0 /* AT+CGMR */;
      }
      gsm_push_command(param_1,uVar7,0xffffffff);
      set_module_gain(param_1);
      set_imei(param_1,0);
      piVar3 = DAT_00033a08;
      if (*(int *)(param_1 + 0x220) == 0) {
        uVar7 = DAT_000339f8 /* AT+QCFG="SIM/Type",0 */;
        if (*piVar2 == 0) {
          uVar7 = DAT_000339fc /* AT+GTSET="SIMPIPE",0 */;
        }
        gsm_push_command(param_1,uVar7,0xffffffff);
        uVar7 = DAT_00033a00 /* ATE1 */;
      }
      else if (*piVar2 == 0) {
        *(char *)(param_1 + 0x17c) = (char)*DAT_00033a08;
        uVar7 = DAT_00033a0c /* AT+GTSET="SIMPIPE",2 */;
        if (*piVar3 != 2) {
          uVar7 = DAT_00033a10 /* AT+GTSET="SIMPIPE",1 */;
        }
        gsm_push_command2(param_1,uVar7,0xffffffff,DAT_00033a14 /* SIMPIPE */,0);
        uVar7 = DAT_00033a18 /* ATE0 */;
      }
      else {
        gsm_push_command(param_1,DAT_00033a04 /* AT+QCFG="SIM/Type",1 */,0xffffffff);
        uVar7 = DAT_00033a18 /* ATE0 */;
      }
      gsm_push_command(param_1,uVar7,0xffffffff);
      start_timer(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    }
    reset_gain(*(undefined4 *)(param_1 + 0x10c));
    if (bVar1) {
      _ata_load_state(param_1,DAT_00033a30 /* GSM IDLE STATE */,DAT_00033a34,0x78,1,0);
    }
  }
  return;
}


