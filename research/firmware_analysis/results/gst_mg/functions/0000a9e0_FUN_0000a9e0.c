/* 0000a9e0 FUN_0000a9e0 */

undefined4 FUN_0000a9e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == 8000) {
    if (param_3 == 1) {
      uVar2 = 1;
    }
    else {
      if (param_3 != 2) {
        return 0xffffffff;
      }
      uVar2 = 0;
    }
    **(undefined4 **)(param_2 + 8) = uVar2;
    if ((*(int *)(param_1 + 0x4c) != param_2) ||
       (iVar1 = ioctl(*(int *)(param_1 + 0x54),DAT_0000aa7c,uVar2), -1 < iVar1)) {
      if (*(int *)(param_1 + 0x50) == param_2) {
        iVar1 = ioctl(*(int *)(param_1 + 0x58),DAT_0000aa7c,uVar2);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
      return 0;
    }
  }
  return 0xffffffff;
}


