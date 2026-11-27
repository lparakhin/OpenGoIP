/* 0001b0c4 FUN_0001b0c4 */

void FUN_0001b0c4(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  thunk_FUN_00023bac(param_1[7]);
  uVar3 = DAT_0001b160;
  uVar2 = DAT_0001b15c /* "svr.c" */;
  uVar1 = DAT_0001b158 /* "sleeping_expiry" */;
  param_1[0x19] = 0;
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    FUN_0001f944(0,uVar1,uVar2,DAT_0001b168,DAT_0001b164 /* "Module cli %d sleeping expiry!" */,param_1[9]);
  }
  else {
    FUN_0001f944(0,uVar1,uVar2,uVar3,DAT_0001b16c /* "SIM cli %d sleeping expiry!" */,param_1[9]);
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,DAT_0001b170 /* "SIM sleep 0" */);
  }
  FUN_00012a0c(*param_1);
  return;
}


