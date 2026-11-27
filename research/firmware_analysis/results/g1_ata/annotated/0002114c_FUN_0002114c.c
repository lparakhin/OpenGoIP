/* 0002114c FUN_0002114c */

void FUN_0002114c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__format;
  char acStack_bc [128];
  char acStack_3c [32];
  
  __format = (char *)(param_1 + 0x8c);
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_0001ffc8();
  }
  else {
    FUN_0000b6d8(param_1 + 0x118);
    FUN_0000b0ec(param_1 + 0x118,0x80000000);
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    FUN_000241d8(param_1,__format);
    sprintf(acStack_3c,DAT_000212d8 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    snprintf(acStack_bc,0x80,DAT_000212e0 /* "%s:%s" */,DAT_000212dc /* "DIALING" */,__format);
    FUN_00040f18(acStack_3c,acStack_bc);
    FUN_00032ab4(param_1,DAT_000212dc /* "DIALING" */,__format);
    FUN_00025d08(param_1,DAT_000212e4 /* "call %s:%s" */,DAT_000212dc /* "DIALING" */,__format);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar3 = *(int *)(param_1 + 0x520) + 1;
    *(int *)(param_1 + 0x520) = iVar3;
    *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x524) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0xbc);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0xbc) = iVar3 + 1;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xb4) = *(int *)(iVar2 + 0xb4) + 1;
    }
    FUN_00026060(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x520));
    sprintf((char *)(param_1 + 0x2ac),__format);
    FUN_0003b034(param_1,DAT_000212e8 /* "WAITING PSTN ANSWER STATE" */,DAT_000212ec,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5c4) + 0x24c) != '\0') {
      FUN_0003b0d4(param_1,DAT_000212f0 /* "GSMDropCall" */,0);
      FUN_00029f0c(param_1,DAT_000212f4 /* "GSMOutCall" */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x24c) = 0;
  }
  return;
}


