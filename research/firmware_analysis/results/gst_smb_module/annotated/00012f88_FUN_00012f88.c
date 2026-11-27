/* 00012f88 FUN_00012f88 */

undefined4 FUN_00012f88(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00013074;
  if (iVar1 < 0) {
LAB_00013054:
    FUN_00010778(0,DAT_0001306c /* "getifaddr" */,DAT_00013070 /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00013078,acStack_38);
    if (iVar1 < 0) {
      FUN_000105b8(0,DAT_0001306c /* "getifaddr" */,DAT_00013070 /* "net.c" */,DAT_00013080,DAT_0001307c /* "Bad device name: %s (%m)" */,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_00013894(auStack_28);
      iVar1 = FUN_00013b54(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_00013084;
      if (iVar1 < 0) goto LAB_00013054;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


