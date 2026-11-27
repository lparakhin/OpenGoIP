/* 00034d94 df_settings_checking */

void df_settings_checking(int param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar2 = DAT_00034f7c;
  bVar1 = false;
  stop_timer(*(undefined4 *)(param_1 + 300));
  if ((*piVar2 == 0) &&
     ((pcVar3 = (char *)get_syscfg(DAT_00034f80,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1),
      pcVar3 == (char *)0x0 || (sVar4 = strlen(pcVar3), sVar4 == 0)))) {
    if (*(int *)(param_1 + 0x18c) == 1) {
      gsm_push_command(param_1,DAT_00034f84,0xffffffff);
    }
    bVar1 = true;
  }
  pcVar3 = (char *)get_syscfg(DAT_00034f88,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar3 == (char *)0x0) || (sVar4 = strlen(pcVar3), sVar4 == 0)) {
    pcVar3 = (char *)get_syscfg(DAT_00034f8c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    iVar5 = strncmp(pcVar3,DAT_00034f90,4);
    if ((iVar5 == 0) || ((*DAT_00034f94 != 0 || (*DAT_00034f98 != 0)))) {
      gsm_push_command(param_1,DAT_00034f9c,0xffffffff);
      gsm_push_command(param_1,DAT_00034fa0,1000);
      start_timer(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    }
    else {
      iVar5 = strncmp(pcVar3,DAT_00034fa4,3);
      if (iVar5 == 0) {
        gsm_push_command(param_1,DAT_00034fa8,1000);
      }
    }
    bVar1 = true;
  }
  if (*(int *)(param_1 + 0x8e4) == 0) {
    get_imsi(param_1);
    bVar1 = true;
  }
  pcVar3 = (char *)get_syscfg(DAT_00034fac,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 == 0)) {
    get_iccid(param_1);
    bVar1 = true;
  }
  pcVar3 = (char *)get_syscfg(DAT_00034fb0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 == 0)) {
    uVar6 = DAT_00034fb8;
    if (*piVar2 != 0) {
      uVar6 = DAT_00034fb4;
    }
    gsm_push_command(param_1,uVar6,0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    start_timer(*(undefined4 *)(param_1 + 300),0xffffffff);
    return;
  }
  return;
}


