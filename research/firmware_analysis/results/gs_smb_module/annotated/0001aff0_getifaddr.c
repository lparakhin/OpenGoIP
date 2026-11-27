/* 0001aff0 getifaddr */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_44 [16];
  undefined1 auStack_34 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_0001b0bc /* getifaddr */;
  uVar3 = DAT_0001b0c0 /* net.c */;
  uVar4 = DAT_0001b0c4;
  if (-1 < iVar1) {
    strncpy(acStack_44,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0001b0c8,acStack_44);
    if (iVar1 < 0) {
      dlog(0,DAT_0001b0bc /* getifaddr */,DAT_0001b0c0 /* net.c */,DAT_0001b0d0,DAT_0001b0cc /* Bad device name: %s (%m) */,param_1);
      return 0;
    }
    iVar1 = *param_3;
    uVar2 = socklen(auStack_34);
    iVar1 = sockncpy(param_2,iVar1,auStack_34,uVar2);
    uVar2 = DAT_0001b0f0 /* getifaddr */;
    uVar3 = DAT_0001b0f4 /* net.c */;
    uVar4 = DAT_0001b0f8;
    if (-1 < iVar1) {
      *param_3 = iVar1;
      return 0;
    }
  }
  logfail(0,uVar2,uVar3,uVar4);
  return 0xffffffff;
}


