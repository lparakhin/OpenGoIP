/* 00023148 FUN_00023148 */

undefined4 FUN_00023148(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_b4 [128];
  char acStack_34 [32];
  
  bVar1 = *(byte *)(*DAT_000232e8 + (uint)*param_3 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_3 = param_3 + 1;
    bVar1 = *(byte *)(*DAT_000232e8 + (uint)*param_3 * 2);
  }
  if (*param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0000b0ec(param_1 + 0x118,0x80000000);
    FUN_000241d8(param_1,param_3);
    sprintf(acStack_34,DAT_000232ec /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    snprintf(acStack_b4,0x80,DAT_000232f4 /* "%s:%s" */,DAT_000232f0 /* "DIALING" */,param_3);
    FUN_00040f18(acStack_34,acStack_b4);
    FUN_00032ab4(param_1,DAT_000232f0 /* "DIALING" */,param_3);
    FUN_00025d08(param_1,DAT_000232f8 /* "call %s:%s" */,DAT_000232f0 /* "DIALING" */,param_3);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar5 = *(int *)(param_1 + 0x524) + 1;
    *(int *)(param_1 + 0x524) = iVar5;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
    iVar3 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0xbc);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xbc) = iVar5 + 1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
    }
    FUN_00026060(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x520));
    sprintf((char *)(param_1 + 0x2ac),(char *)param_3);
    FUN_0003b034(param_1,DAT_000232fc /* "WAITING PSTN ANSWER STATE" */,DAT_00023300,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5c4) + 0x24c) != '\0') {
      FUN_0003b0d4(param_1,DAT_00023304 /* "GSMDropCall" */,0);
      FUN_00029f0c(param_1,DAT_00023308 /* "GSMOutCall" */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x24c) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


