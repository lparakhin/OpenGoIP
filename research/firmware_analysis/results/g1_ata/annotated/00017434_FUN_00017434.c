/* 00017434 FUN_00017434 */

void FUN_00017434(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  FUN_00032d24();
  iVar1 = atoi(param_2);
  sprintf(acStack_30,DAT_0001748c /* "LINE%d_GPRS_ATT" */,*(int *)(param_1 + 0x2a4) + 1);
  uVar2 = DAT_00017494;
  if (iVar1 == 1) {
    uVar2 = DAT_00017490;
  }
  FUN_00040f18(acStack_30,uVar2);
  return;
}


