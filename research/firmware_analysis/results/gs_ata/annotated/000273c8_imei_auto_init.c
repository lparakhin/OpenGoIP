/* 000273c8 imei_auto_init */

void imei_auto_init(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0x1e;
  pcVar1 = (char *)getsyscfg(DAT_000274b0 /* IMEI_AUTO_ENABLE */);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000274b4), iVar2 == 0)) {
    pcVar1 = (char *)getsyscfg(DAT_000274b8 /* IMEI_AUTO_T */);
    if ((pcVar1 != (char *)0x0) &&
       ((sVar3 = strlen(pcVar1), sVar3 != 0 && (iVar5 = atoi(pcVar1), iVar5 < 10)))) {
      iVar5 = 10;
    }
    if (*(int *)(param_1 + 0x828) == 0) {
      uVar4 = create_timer(*(int *)(param_1 + 0x2ac) * 1000 + iVar5 * 60000,param_1,DAT_000274bc);
      *(undefined4 *)(param_1 + 0x828) = uVar4;
    }
    else {
      set_timer_interval(*(int *)(param_1 + 0x828),iVar5 * 60000);
    }
    start_timer(*(undefined4 *)(param_1 + 0x828),0xffffffff);
    return;
  }
  if (*(int *)(param_1 + 0x828) == 0) {
    return;
  }
  destroy_timer();
  *(undefined4 *)(param_1 + 0x828) = 0;
  return;
}


