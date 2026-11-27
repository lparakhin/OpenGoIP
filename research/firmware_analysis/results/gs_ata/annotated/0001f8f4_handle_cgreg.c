/* 0001f8f4 handle_cgreg */

void handle_cgreg(int param_1,char *param_2)

{
  undefined4 uVar1;
  int local_30;
  undefined1 auStack_2c [4];
  char acStack_28 [32];
  
  sscanf(param_2,DAT_0001f954 /* +CGREG: %d,%d */,auStack_2c,&local_30);
  sprintf(acStack_28,DAT_0001f958 /* LINE%d_GPRS_LOGIN */,*(int *)(param_1 + 0x2ac) + 1);
  uVar1 = DAT_0001f95c;
  if (local_30 == 5 || local_30 == 1) {
    uVar1 = DAT_0001f960;
  }
  setsyscfg(acStack_28,uVar1);
  return;
}


