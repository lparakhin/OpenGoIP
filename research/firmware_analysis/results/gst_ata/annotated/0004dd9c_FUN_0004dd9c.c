/* 0004dd9c FUN_0004dd9c */

void FUN_0004dd9c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5
                 ,int param_6)

{
  int iVar1;
  bool bVar2;
  
  thunk_FUN_00054f38(*param_1);
  iVar1 = DAT_0004de2c /* "OnTimedOut" */;
  param_1[1] = param_2;
  if (param_6 != 0) {
    iVar1 = param_6;
  }
  param_1[2] = param_3;
  snprintf((char *)(param_1 + 3),0x80,DAT_0004de30,iVar1);
  if (0 < (int)param_4) {
    bVar2 = (param_4 & 0x40000000) == 0;
    if (bVar2) {
      param_4 = param_4 * 1000;
    }
    if (!bVar2) {
      param_4 = param_4 & 0xbfffffff;
    }
    *(uint *)*param_1 = param_4;
    FUN_00055218(*param_1,1);
  }
  if (param_5 != 0) {
    memset(param_1 + 0x23,0,0x80);
    return;
  }
  return;
}


