/* 0002995c FUN_0002995c */

undefined4 FUN_0002995c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  if (-1 < iVar1) {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_000299fc,acStack_38);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = *param_3;
    uVar2 = FUN_0002a190(auStack_28);
    iVar1 = FUN_0002a240(param_2,iVar1,auStack_28,uVar2);
    if (-1 < iVar1) {
      *param_3 = iVar1;
      return 0;
    }
  }
  return 0xffffffff;
}


