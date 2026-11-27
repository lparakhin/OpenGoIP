/* 00012460 FUN_00012460 */

undefined4 FUN_00012460(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ioctl(param_1,0x5411);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = 0;
  }
  return uVar2;
}


