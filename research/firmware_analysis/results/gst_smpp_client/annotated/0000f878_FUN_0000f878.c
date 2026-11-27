/* 0000f878 FUN_0000f878 */

undefined4 FUN_0000f878(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_0000f964;
  if (iVar1 < 0) {
LAB_0000f944:
    FUN_0000dcb8(0,DAT_0000f95c /* "getifaddr" */,DAT_0000f960 /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000f968,acStack_38);
    if (iVar1 < 0) {
      FUN_0000dba4(0,DAT_0000f95c /* "getifaddr" */,DAT_0000f960 /* "net.c" */,DAT_0000f970,DAT_0000f96c /* "Bad device name: %s (%m)" */,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_0000fecc(auStack_28);
      iVar1 = FUN_0001018c(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_0000f974;
      if (iVar1 < 0) goto LAB_0000f944;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


