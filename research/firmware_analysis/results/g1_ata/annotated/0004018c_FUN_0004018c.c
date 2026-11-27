/* 0004018c FUN_0004018c */

undefined4 FUN_0004018c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = 0x440;
  if (iVar1 < 0) {
LAB_00040260:
    FUN_0003e3a0(0,DAT_00040278 /* "getifaddr" */,DAT_0004027c /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00040280,acStack_3c);
    if (iVar1 < 0) {
      FUN_0003e1e4();
    }
    else {
      uVar2 = FUN_00040818(auStack_2c,DAT_00040278 /* "getifaddr" */,DAT_0004027c /* "net.c" */,DAT_00040284);
      iVar1 = FUN_00040928(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_0004028c;
      if (iVar1 < 0) goto LAB_00040260;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


