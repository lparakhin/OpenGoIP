/* 0000f278 FUN_0000f278 */

undefined4 FUN_0000f278(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = 0x440;
  if (iVar1 < 0) {
LAB_0000f34c:
    FUN_0000d4c4(0,DAT_0000f364 /* "getifaddr" */,DAT_0000f368 /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000f36c,acStack_3c);
    if (iVar1 < 0) {
      FUN_0000d3ac();
    }
    else {
      uVar2 = FUN_000101d0(auStack_2c,DAT_0000f364 /* "getifaddr" */,DAT_0000f368 /* "net.c" */,DAT_0000f370);
      iVar1 = FUN_000102e0(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_0000f378;
      if (iVar1 < 0) goto LAB_0000f34c;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


