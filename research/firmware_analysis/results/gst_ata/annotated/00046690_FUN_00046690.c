/* 00046690 FUN_00046690 */

void FUN_00046690(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char acStack_5c [32];
  char acStack_3c [32];
  int local_1c [2];
  
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    iVar1 = FUN_0004583c(*(undefined4 *)(iVar4 + 0x2ac),1,local_1c,0);
    if (0 < local_1c[0]) {
      thunk_FUN_00054f38(param_1[3]);
      *(int *)param_1[3] = local_1c[0] * 1000;
      FUN_00055218(param_1[3],1);
    }
    if (iVar1 != -2) {
      if (iVar1 < 0) {
        param_1[9] = 1;
        param_1[6] = -1;
        strcpy(acStack_5c,DAT_000467d0 /* "NO LIMIT" */);
      }
      else {
        param_1[9] = 0;
        param_1[6] = iVar1;
        uVar2 = FUN_00058548(iVar1,0x3c);
        sprintf(acStack_5c,DAT_000467cc,uVar2);
      }
      sprintf(acStack_3c,DAT_000467d4 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(iVar4 + 0x2ac) + 1);
      FUN_00054b2c(acStack_3c,acStack_5c);
      sprintf(acStack_3c,DAT_000467d8 /* "LINE%d_SIM_REMAIN" */,*(int *)(iVar4 + 0x2ac) + 1);
      pcVar3 = DAT_000467dc;
      if (-1 < param_1[6]) {
        sprintf(acStack_5c,DAT_000467cc);
        pcVar3 = acStack_5c;
      }
      FUN_00054b2c(acStack_3c,pcVar3);
      FUN_00045598(iVar4);
      param_1[8] = 0;
    }
  }
  return;
}


