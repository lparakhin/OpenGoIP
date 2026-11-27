/* 00011bb4 FUN_00011bb4 */

undefined4 FUN_00011bb4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint __n;
  char *__s1;
  
  __s1 = *(char **)(param_3 + 0x10);
  __n = (uint)*(ushort *)(param_3 + 0xc);
  uVar2 = param_4;
  iVar1 = strncmp(__s1,DAT_00011cd0,__n);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strncmp(__s1,DAT_00011cd4,__n);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strncmp(__s1,DAT_00011cd8,__n);
      if (iVar1 != 0) {
        iVar1 = strncmp(__s1,DAT_00011cdc,__n);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          iVar1 = ioctl(*(int *)(param_1 + 8),DAT_00011ce4,param_1 + 0x14,1,uVar2);
          if (iVar1 < 0) {
            param_4 = 0xffffffff;
          }
          return param_4;
        }
        iVar1 = strncmp(__s1,DAT_00011ce0,__n);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        ioctl(*(int *)(param_1 + 8),DAT_00011ce4,param_1 + 0x14);
        ioctl(*(int *)(param_1 + 8),DAT_00011ce8,param_1 + 0x10);
        return param_4;
      }
      uVar2 = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = ioctl(*(int *)(param_1 + 8),DAT_00011ce8,param_1 + 0x10);
  if (iVar1 < 0) {
    param_4 = 0xffffffff;
  }
  return param_4;
}


