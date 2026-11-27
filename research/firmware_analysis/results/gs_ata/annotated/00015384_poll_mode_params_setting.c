/* 00015384 poll_mode_params_setting */

void poll_mode_params_setting(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  int iVar6;
  undefined4 uVar7;
  
  pcVar1 = (char *)get_syscfg(DAT_00015688 /* LINE%d_PDX */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2c] = uVar3;
  }
  pcVar1 = (char *)get_syscfg(DAT_0001568c /* LINE%d_PFX */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2e] = uVar3;
  }
  pcVar1 = (char *)get_syscfg(DAT_00015690 /* LINE%d_MAX_POLL_BST */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    param_1[0x25] = 4;
  }
  else {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x25] = uVar3;
  }
  if (10 < param_1[0x25]) {
    param_1[0x25] = 10;
  }
  pcVar1 = (char *)get_syscfg(DAT_00015694 /* LINE%d_BST_SW_INT */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    iVar6 = 0x32;
    uVar3 = 0x1e;
    param_1[0x2a] = 0x32;
    param_1[0x2b] = 0x1e;
    goto LAB_00015550;
  }
  pcVar4 = strchr(pcVar1,0x2d);
  if (pcVar4 == (char *)0x0) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    iVar6 = uVar3 + 0x14;
    param_1[0x2a] = iVar6;
    param_1[0x2b] = uVar3;
    goto LAB_00015550;
  }
  *pcVar4 = '\0';
  uVar3 = strtoul(pcVar1,(char **)0x0,0);
  uVar5 = strtoul(pcVar4 + 1,(char **)0x0,0);
  if ((int)uVar3 < (int)uVar5) {
    param_1[0x2a] = uVar5;
LAB_00015508:
    param_1[0x2b] = uVar3;
  }
  else {
    if ((int)uVar3 <= (int)uVar5) {
      param_1[0x2a] = uVar3 + 0x14;
      goto LAB_00015508;
    }
    param_1[0x2a] = uVar3;
    param_1[0x2b] = uVar5;
  }
  iVar6 = param_1[0x2a];
  uVar3 = param_1[0x2b];
LAB_00015550:
  iVar6 = interval_cal(iVar6,uVar3,1);
  if (param_1[1] == 0) {
    iVar6 = create_timer(iVar6 * 60000,param_1,DAT_00015698);
    param_1[1] = iVar6;
  }
  else {
    set_timer_interval(param_1[1],iVar6 * 60000);
  }
  if (param_1[2] == 0) {
    iVar6 = create_timer(DAT_0001569c,param_1,DAT_000156a0);
    param_1[2] = iVar6;
  }
  if (param_1[3] == 0) {
    uVar7 = DAT_000156a8;
    if (*(int *)(*param_1 + 0x220) != 0) {
      uVar7 = DAT_000156a4;
    }
    iVar6 = create_timer(uVar7,param_1,DAT_000156ac);
    param_1[3] = iVar6;
  }
  if (param_1[4] == 0) {
    iVar6 = create_timer(DAT_000156b0,param_1,DAT_000156b4);
    param_1[4] = iVar6;
  }
  if (param_1[5] == 0) {
    iVar6 = create_timer(DAT_000156b8,param_1,DAT_000156bc);
    param_1[5] = iVar6;
  }
  if (param_1[6] == 0) {
    iVar6 = create_timer(DAT_000156c0,param_1,DAT_000156c4);
    param_1[6] = iVar6;
  }
  if (param_1[7] == 0) {
    iVar6 = create_timer(DAT_000156c8,param_1,DAT_000156cc);
    param_1[7] = iVar6;
  }
  basest_list_parser(param_1);
  return;
}


