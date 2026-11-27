/* 0000e888 FUN_0000e888 */

undefined4 FUN_0000e888(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  __pid_t __pid;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int extraout_r2;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_18;
  sched_param local_14;
  
  local_14.__sched_priority = 0x50;
  __pid = getpid();
  iVar3 = sched_setscheduler(__pid,2,&local_14);
  if (iVar3 < 0) {
    fprintf((FILE *)*DAT_0000e9e4,DAT_0000ea04 /* "set scheduler failed: %m\n" */);
  }
  FUN_000259d0(param_1,param_2,DAT_0000e9d8,DAT_0000e9dc);
  iVar3 = FUN_0000e218();
  if (iVar3 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = FUN_000258d4(DAT_0000e9e0 /* "poll-inval" */,0);
    if (iVar3 != 0) {
      pcVar5 = (char *)FUN_000258d4(DAT_0000e9e0 /* "poll-inval" */,0);
      local_18 = atoi(pcVar5);
      fprintf((FILE *)*DAT_0000e9e4,DAT_0000e9e8 /* "set poll interval: %d\n" */,local_18);
      FUN_0002561c(1,&local_18);
    }
    iVar3 = FUN_000258d4(DAT_0000e9ec /* "rtp-dt" */,0);
    if (iVar3 != 0) {
      pcVar5 = (char *)FUN_000258d4(DAT_0000e9ec /* "rtp-dt" */,0);
      iVar3 = atoi(pcVar5);
      piVar1 = DAT_0000e9f0;
      *DAT_0000e9f0 = iVar3;
      if (0 < iVar3) {
        iVar3 = iVar3 >> 1;
        iVar6 = extraout_r2;
        if (iVar3 == 0) {
          iVar6 = 1;
        }
        *piVar1 = iVar3;
        if (iVar3 == 0) {
          *piVar1 = iVar6;
        }
        puVar7 = DAT_0000e9f4 + 0x20;
        puVar8 = DAT_0000e9f4;
        do {
          puVar8 = puVar8 + 1;
          *puVar8 = 1;
          uVar2 = DAT_0000ea00 /* "line_rtp_check" */;
          uVar4 = DAT_0000e9fc;
        } while (puVar8 != puVar7);
        *DAT_0000e9f8 = 0;
        uVar4 = FUN_0002c988(2000,0,uVar4,uVar2);
        FUN_0002c9d4(uVar4,0xffffffff);
      }
    }
    FUN_00025678();
    uVar4 = 0;
  }
  return uVar4;
}


