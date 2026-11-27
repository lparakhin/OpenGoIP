/* 0001444c FUN_0001444c */

undefined4 FUN_0001444c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00014540;
  if (iVar1 < 0) {
LAB_00014520:
    FUN_000119ac(0,DAT_00014538 /* "getifaddr" */,DAT_0001453c /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00014544,acStack_3c);
    if (iVar1 < 0) {
      FUN_000117f0();
    }
    else {
      uVar2 = FUN_00014f20(auStack_2c,DAT_00014538 /* "getifaddr" */,DAT_0001453c /* "net.c" */,DAT_00014548);
      iVar1 = FUN_00015030(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_00014550;
      if (iVar1 < 0) goto LAB_00014520;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


