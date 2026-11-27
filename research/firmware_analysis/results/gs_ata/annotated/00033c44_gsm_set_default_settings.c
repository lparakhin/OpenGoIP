/* 00033c44 gsm_set_default_settings */

void gsm_set_default_settings(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char *__s1;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  piVar1 = DAT_00033fa0;
  if (*(int *)(param_1 + 0x194) == 0) {
    iVar5 = *DAT_00033fa0;
    *(undefined4 *)(param_1 + 0x194) = 1;
    if ((iVar5 == 0) && (*DAT_00033fa4 == 0)) {
      gsm_push_command(param_1,DAT_00033fa8 /* AT+CSMS=1 */,0xffffffff);
    }
    gsm_set_cnmi(param_1);
    if (((*piVar1 == 0) && (*DAT_00033fa4 == 0)) && (*DAT_00033fac == 0)) {
      gsm_push_command(param_1,DAT_00033fb0 /* AT+CLCC=1 */,0xffffffff);
    }
    piVar3 = DAT_00033fb4;
    uVar4 = DAT_00033fb8 /* AT+CALM=0,1 */;
    if ((*DAT_00033fb4 != 0) ||
       (((*piVar1 == 0 && (*DAT_00033fa4 == 0)) && (uVar4 = DAT_00033fbc /* AT+CALM=1 */, *DAT_00033fac == 0)))) {
      gsm_push_command(param_1,uVar4,0xffffffff);
    }
    if (*DAT_00033fc0 == 0) {
      __s1 = (char *)getsyscfg(DAT_00033fc4 /* GPRS_DISABLE */);
      piVar1 = DAT_00033fac;
      pcVar6 = __s1;
      if (__s1 != (char *)0x0) {
        pcVar6 = (char *)0x1;
      }
      if (*DAT_00033fac == 0) {
        uVar7 = (uint)pcVar6 & 1;
      }
      else {
        uVar7 = 0;
      }
      if ((uVar7 != 0) && (iVar5 = strcmp(__s1,DAT_00033fc8), iVar5 == 0)) {
        gsm_push_command(param_1,DAT_00033fcc /* AT+CGATT=0 */,0xffffffff);
      }
      piVar2 = DAT_00033fa0;
      gsm_push_command(param_1,DAT_00033fd0 /* AT+CMEE=1 */,0xffffffff);
      if (*piVar2 == 0) {
        if (*DAT_00033fa4 == 0) {
          gsm_push_command(param_1,DAT_00033fd4 /* AT+CMGF=0 */,DAT_00033fd8);
        }
        if ((*piVar2 == 0) && (*DAT_00033fa4 == 0)) {
          gsm_push_command(param_1,DAT_00033fdc /* AT+CLIP=1 */,0xffffffff);
        }
      }
      if (*piVar1 == 0) {
        gsm_push_command(param_1,DAT_00033fe0 /* AT+CREG=2 */,0xffffffff);
      }
      if (*DAT_00033fac == 0) {
        if (*(char *)(param_1 + 0x22a) == '\0') {
          gsm_push_command(param_1,DAT_00033fec /* AT+COPS? */,0xffffffff);
        }
        else {
          gsm_push_command2(param_1,DAT_00033fe4 /* AT+COPS=? */,0xffffffff,DAT_00033fe8 /* +COPS */,0);
        }
      }
      if ((*piVar3 == 0) && (*piVar1 == 0)) {
        gsm_push_command(param_1,DAT_00033ff0 /* AT+CSCA? */,0xffffffff);
      }
      gsm_clir_setting(param_1);
      gsm_push_command(param_1,DAT_00033ff4 /* AT+CMGD=1,4 */,0xffffffff);
      if (((*piVar2 == 0) && (*DAT_00033fa4 == 0)) && (*DAT_00033fac == 0)) {
        gsm_push_command(param_1,DAT_00033ff8 /* AT+CUSD=1 */,0xffffffff);
      }
      start_timer(*(undefined4 *)(param_1 + 300),0xffffffff);
      reset_cli_cf(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5b0));
      basest_unlock(param_1,1);
      basest_list_get(param_1);
      if (*DAT_00033fac == 0) {
        gsm_push_command2(param_1,DAT_00033ffc /* AT+CSSN=0,1 */,0xffffffff,DAT_00034000 /* CSSN */,0);
        gsm_call_forward_setting(param_1);
      }
      if (*(char *)(param_1 + 0x230) != '\0') {
        gsm_push_command(param_1,DAT_00034004 /* AT+GTBCCH=1 */,0xffffffff);
      }
      piVar1 = DAT_00033fa4;
      if (((*DAT_00033fa4 != 0) && (gsm_push_command(param_1,DAT_00034008 /* AT+QENG=1,1 */,0xffffffff), *piVar1 != 0)
          ) || (*piVar3 != 0)) {
        gsm_push_command(param_1,DAT_0003400c /* AT+CPMS="ME","ME","ME" */,0xffffffff);
      }
      if ((*(char *)(param_1 + 0x8e0) != '\0') || (iVar5 = gsm_num_state_check(param_1), iVar5 == 0)
         ) {
        query_sim_number(param_1);
        return;
      }
    }
  }
  return;
}


