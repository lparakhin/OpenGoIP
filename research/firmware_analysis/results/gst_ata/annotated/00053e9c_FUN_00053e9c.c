/* 00053e9c FUN_00053e9c */

undefined4 FUN_00053e9c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    uVar2 = 0x440;
LAB_00053f68:
    FUN_0005229c(0,DAT_00053f80 /* "getifaddr" */,DAT_00053f84 /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00053f88,acStack_38);
    if (iVar1 < 0) {
      FUN_000520dc(0,DAT_00053f80 /* "getifaddr" */,DAT_00053f84 /* "net.c" */,DAT_00053f90,DAT_00053f8c /* "Bad device name: %s (%m)" */,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_000544ec(auStack_28);
      iVar1 = FUN_000547ac(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_00053f94;
      if (iVar1 < 0) goto LAB_00053f68;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


