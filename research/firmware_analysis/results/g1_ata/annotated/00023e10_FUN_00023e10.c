/* 00023e10 FUN_00023e10 */

void FUN_00023e10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x118;
  FUN_0000b0ec(iVar2,0x80000000);
  iVar1 = FUN_00025b74();
  if (iVar1 == 1) {
    FUN_0000b654(iVar2,DAT_00023e88 /* "/usr/au/passwd" */);
  }
  else {
    FUN_0000b0ec(iVar2,2,0,DAT_00023e8c);
  }
  FUN_0003b034(param_1,DAT_00023e90 /* "PSTN AUTH STATE" */,DAT_00023e94,0xf,0,0);
  return;
}


