/* 0000e7dc FUN_0000e7dc */

undefined4 FUN_0000e7dc(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    uVar2 = 0x440;
LAB_0000e8a8:
    FUN_0000cc08(0,DAT_0000e8c0 /* "getifaddr" */,DAT_0000e8c4 /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000e8c8,acStack_38);
    if (iVar1 < 0) {
      FUN_0000cae0(0,DAT_0000e8c0 /* "getifaddr" */,DAT_0000e8c4 /* "net.c" */,DAT_0000e8d0,DAT_0000e8cc /* "Bad device name: %s (%m)" */,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_0000f6f0(auStack_28);
      iVar1 = FUN_0000f9b0(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_0000e8d4;
      if (iVar1 < 0) goto LAB_0000e8a8;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


