/* 0004e014 FUN_0004e014 */

undefined8 FUN_0004e014(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  int local_c;
  undefined4 uStack_8;
  
  bVar2 = SBORROW4(param_2,7);
  iVar1 = param_2 + -7;
  if (param_2 < 8) {
    bVar2 = SBORROW4(param_1,*DAT_0004e05c);
    iVar1 = param_1 - *DAT_0004e05c;
  }
  if (iVar1 < 0 != bVar2) {
    iVar1 = *(int *)(DAT_0004e060 + (param_2 + param_1 * 8) * 4);
    if (-1 < iVar1) {
      local_c = param_2;
      uStack_8 = param_3;
      ioctl(iVar1,DAT_0004e064,&local_c);
      goto LAB_0004e058;
    }
  }
  local_c = -0x16;
LAB_0004e058:
  return CONCAT44(param_1,local_c);
}


