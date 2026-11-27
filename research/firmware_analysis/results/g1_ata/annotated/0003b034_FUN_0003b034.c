/* 0003b034 FUN_0003b034 */

void FUN_0003b034(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5
                 ,int param_6)

{
  uint uVar1;
  uint *puVar2;
  
  thunk_FUN_0004137c(*param_1);
  if (param_6 == 0) {
    param_6 = DAT_0003b0cc /* "OnTimedOut" */;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  snprintf((char *)(param_1 + 3),0x80,DAT_0003b0d0,param_6);
  if (0 < (int)param_4) {
    uVar1 = param_4 & 0xbfffffff;
    if ((param_4 & 0x40000000) == 0) {
      uVar1 = param_4 * 1000;
    }
    puVar2 = (uint *)*param_1;
    *puVar2 = uVar1;
    FUN_00041600(puVar2,1);
  }
  if (param_5 == 0) {
    return;
  }
  memset(param_1 + 0x23,0,0x80);
  return;
}


