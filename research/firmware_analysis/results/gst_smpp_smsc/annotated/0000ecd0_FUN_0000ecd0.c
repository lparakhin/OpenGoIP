/* 0000ecd0 FUN_0000ecd0 */

undefined4 FUN_0000ecd0(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_0000edbc;
  if (iVar1 < 0) {
LAB_0000ed9c:
    FUN_0000d110(0,DAT_0000edb4 /* "getifaddr" */,DAT_0000edb8 /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000edc0,acStack_38);
    if (iVar1 < 0) {
      FUN_0000cffc(0,DAT_0000edb4 /* "getifaddr" */,DAT_0000edb8 /* "net.c" */,DAT_0000edc8,DAT_0000edc4 /* "Bad device name: %s (%m)" */,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_0000f324(auStack_28);
      iVar1 = FUN_0000f5e4(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_0000edcc;
      if (iVar1 < 0) goto LAB_0000ed9c;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


