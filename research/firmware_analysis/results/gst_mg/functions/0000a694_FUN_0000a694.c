/* 0000a694 FUN_0000a694 */

undefined4 FUN_0000a694(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  
  local_1c = param_3;
  iVar1 = ioctl(param_1,DAT_0000a738,&local_1c);
  if ((((iVar1 < 0) || (local_1c != param_3)) ||
      (local_1c = param_4, iVar1 = ioctl(param_1,DAT_0000a73c,&local_1c), iVar1 < 0)) ||
     ((local_1c != param_4 ||
      (local_1c = param_2, iVar1 = ioctl(param_1,DAT_0000a740,&local_1c), iVar1 < 0)))) {
    uVar2 = 0xffffffff;
  }
  else if (local_1c == param_2) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


