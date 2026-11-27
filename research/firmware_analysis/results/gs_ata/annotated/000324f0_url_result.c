/* 000324f0 url_result */

void url_result(int param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  char acStack_b8 [32];
  char acStack_98 [128];
  
  iVar7 = -1;
  memset(acStack_98,0,0x80);
  pcVar1 = (char *)get_syscfg(DAT_0003265c /* GPRS_INTERVAL */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar7 = atoi(pcVar1);
    lVar2 = random();
    iVar3 = __modsi3(lVar2,0x4b0);
    iVar7 = iVar7 * 0x3c + iVar3 + -600;
    if (iVar7 < 0x3c) {
      iVar7 = 0x3c;
    }
    set_timer_callback(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),DAT_00032660);
    set_timer_interval(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),iVar7 * 1000);
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
  }
  if (param_2 == -1) {
    uVar4 = getsyscfg(DAT_00032664 /* @time */);
    uVar6 = *(undefined4 *)(param_1 + 0x8e8);
    pcVar1 = DAT_00032668 /* %s,-1 FAIL %s */;
  }
  else {
    if (param_2 != 200) {
      uVar4 = getsyscfg(DAT_00032664 /* @time */);
      sprintf(acStack_98,DAT_00032670 /* %s,%d %s */,uVar4,param_2,*(undefined4 *)(param_1 + 0x8e8));
      goto LAB_00032600;
    }
    uVar4 = getsyscfg(DAT_00032664 /* @time */);
    uVar6 = *(undefined4 *)(param_1 + 0x8e8);
    pcVar1 = DAT_0003266c /* %s,200 OK %s */;
  }
  sprintf(acStack_98,pcVar1,uVar4,uVar6);
LAB_00032600:
  if (0 < iVar7) {
    sVar5 = strlen(acStack_98);
    sprintf(acStack_98 + sVar5,DAT_00032674 /*  next:%dS */,iVar7);
  }
  sprintf(acStack_b8,DAT_00032678 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003267c /* GPRS_STATE */);
  setsyscfg(acStack_b8,acStack_98);
  return;
}


