/* 0002833c FUN_0002833c */

void FUN_0002833c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + 0x114;
  iVar3 = param_1;
  FUN_00027f5c(iVar2);
  iVar1 = FUN_00031f58();
  if (iVar1 == 1) {
    FUN_0000c064(iVar2,DAT_000283a0 /* "/au/passwd" */,0,DAT_000283a4,iVar3,param_2,param_3);
  }
  else {
    FUN_0000bb50(iVar2,0x1f);
  }
  FUN_00027578(param_1,DAT_000283a8 /* "PSTN AUTH STATE" */,DAT_000283ac,0xf,0);
  return;
}


