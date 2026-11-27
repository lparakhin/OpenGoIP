/* 00017498 FUN_00017498 */

void FUN_00017498(int param_1,char *param_2)

{
  undefined4 uVar1;
  int local_30;
  undefined1 auStack_2c [4];
  char acStack_28 [32];
  
  sscanf(param_2,DAT_000174f4 /* "+CGREG: %d,%d" */,auStack_2c,&local_30);
  sprintf(acStack_28,DAT_000174f8 /* "LINE%d_GPRS_LOGIN" */,*(int *)(param_1 + 0x2a4) + 1);
  uVar1 = DAT_00017500;
  if (local_30 == 1) {
    uVar1 = DAT_000174fc;
  }
  FUN_00040f18(acStack_28,uVar1);
  return;
}


