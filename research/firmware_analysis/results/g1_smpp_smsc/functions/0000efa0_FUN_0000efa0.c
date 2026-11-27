/* 0000efa0 FUN_0000efa0 */

undefined4 FUN_0000efa0(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0000f044,acStack_38);
    uVar2 = 0;
    if (-1 < iVar1) {
      uVar2 = FUN_0000f4bc(auStack_28);
      iVar1 = FUN_0000f5cc(param_2,*param_3,auStack_28,uVar2);
      if (-1 < iVar1) {
        *param_3 = iVar1;
      }
      uVar2 = 0xffffffff;
      if (-1 < iVar1) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


