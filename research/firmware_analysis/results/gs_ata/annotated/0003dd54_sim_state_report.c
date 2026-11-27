/* 0003dd54 sim_state_report */

void sim_state_report(int *param_1)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_138 [256];
  char acStack_38 [32];
  
  if (param_1 != (int *)0x0) {
    stop_timer(param_1[2]);
    iVar4 = *param_1;
    __s = (char *)get_syscfg(DAT_0003de18 /* L%d_SIM_STRP_NUM */,*(int *)(iVar4 + 0x2ac) + 1);
    if (__s != (char *)0x0) {
      sVar1 = strlen(__s);
      if (sVar1 != 0) {
        snprintf(acStack_38,0x20,DAT_0003de1c,__s);
        uVar2 = get_syscfg(DAT_0003de20 /* L%d_SIM_ID */,*(int *)(iVar4 + 0x2ac) + 1);
        uVar3 = __divsi3(param_1[4],0x3c);
        snprintf(acStack_138,0x100,DAT_0003de24 /* %s have %d minutes to be expired! */,uVar2,uVar3);
        send_sms_pdu(*(undefined4 *)(iVar4 + 0x5ac),acStack_38,acStack_138);
        param_1[6] = 1;
      }
    }
  }
  return;
}


