/* 00029dd8 FUN_00029dd8 */

void FUN_00029dd8(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *__s;
  int iVar7;
  char acStack_c0 [128];
  char acStack_40 [32];
  
  __s = (char *)(param_1 + 0x8c);
  gen_tone(param_1 + 0x118,0x80000000);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = match_dial_rule(param_1,__s,0);
  uVar6 = 5;
  uVar3 = DAT_00029f68 /* FXO USER DIALING STATE */;
  uVar5 = DAT_00029f6c;
  if (iVar2 != 0) {
    dtmf_decode_detect(param_1 + 0x118,0,DAT_00029f6c,5);
    *(undefined4 *)(param_1 + 0x500) = 0;
    FUN_0002ff74(param_1,__s);
    sprintf(acStack_40,DAT_00029f70 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_c0,0x80,DAT_00029f78 /* %s:%s */,DAT_00029f74 /* DIALING */,__s);
    setsyscfg(acStack_40,acStack_c0);
    emit_gsm_state(param_1,DAT_00029f74 /* DIALING */,__s);
    smb_log(param_1,DAT_00029f7c /* call %s:%s */,DAT_00029f74 /* DIALING */,__s);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar2 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar2;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar7 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar7 + 0xbc);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 0xbc) = iVar2 + 1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),__s);
    uVar6 = 10;
    uVar3 = DAT_00029f84 /* WAITING PSTN ANSWER STATE */;
    uVar5 = DAT_00029f80;
  }
  _ata_load_state(param_1,uVar3,uVar5,uVar6);
  return;
}


