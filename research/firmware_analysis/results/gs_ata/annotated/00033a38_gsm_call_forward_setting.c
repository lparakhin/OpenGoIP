/* 00033a38 gsm_call_forward_setting */

void gsm_call_forward_setting(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)get_syscfg(DAT_00033b88 /* L%d_GROUP_MODE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00033b8c /* DISABLE */), iVar2 != 0)) {
    iVar2 = gsm_fw_mode(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
    *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    set_call_wait(param_1,0);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      if (iVar2 != 1) {
        return;
      }
      set_call_forward(param_1,0,4,0,0);
      uVar3 = 1;
    }
    set_call_forward(param_1,uVar3,4,0,0);
    return;
  }
  *(undefined4 *)(param_1 + 0x1a0) = 1;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 4;
  pcVar1 = (char *)get_syscfg(DAT_00033b90 /* L%d_GSM_CW */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) ||
     (((iVar2 = strcmp(pcVar1,DAT_00033b94), iVar2 != 0 &&
       (iVar2 = strcmp(pcVar1,DAT_00033b98), iVar2 != 0)) &&
      (iVar2 = strcmp(pcVar1,DAT_00033b9c), iVar2 != 0)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0x1a8) = uVar3;
  set_call_wait(param_1);
  return;
}


