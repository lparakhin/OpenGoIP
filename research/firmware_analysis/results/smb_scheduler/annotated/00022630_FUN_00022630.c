/* 00022630 FUN_00022630 */

undefined4 FUN_00022630(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00022724;
  if (iVar1 < 0) {
LAB_00022704:
    FUN_0001fb00(0,DAT_0002271c /* "getifaddr" */,DAT_00022720 /* "net.c" */,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00022728,acStack_3c);
    if (iVar1 < 0) {
      FUN_0001f944();
    }
    else {
      uVar2 = FUN_0002300c(auStack_2c,DAT_0002271c /* "getifaddr" */,DAT_00022720 /* "net.c" */,DAT_0002272c);
      iVar1 = FUN_0002311c(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_00022734;
      if (iVar1 < 0) goto LAB_00022704;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


