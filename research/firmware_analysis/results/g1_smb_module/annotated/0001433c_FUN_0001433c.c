/* 0001433c FUN_0001433c */

undefined4 FUN_0001433c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00014430;
  if (iVar1 < 0) {
LAB_00014410:
    FUN_0001189c(0,DAT_00014428 /* "getifaddr" */,DAT_0001442c /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00014434,acStack_3c);
    if (iVar1 < 0) {
      FUN_000116e0();
    }
    else {
      uVar2 = FUN_00014e10(auStack_2c,DAT_00014428 /* "getifaddr" */,DAT_0001442c /* "net.c" */,DAT_00014438);
      iVar1 = FUN_00014f20(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_00014440;
      if (iVar1 < 0) goto LAB_00014410;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


