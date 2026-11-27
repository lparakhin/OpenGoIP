/* 0001ee3c FUN_0001ee3c */

undefined4 FUN_0001ee3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ioctl(param_1,DAT_0001ee6c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


