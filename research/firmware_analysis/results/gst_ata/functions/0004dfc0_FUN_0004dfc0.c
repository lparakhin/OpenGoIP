/* 0004dfc0 FUN_0004dfc0 */

undefined8 FUN_0004dfc0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  int local_c;
  undefined4 uStack_8;
  
  bVar2 = SBORROW4(param_2,7);
  iVar1 = param_2 + -7;
  if (param_2 < 8) {
    bVar2 = SBORROW4(param_1,*DAT_0004e008);
    iVar1 = param_1 - *DAT_0004e008;
  }
  if (iVar1 < 0 != bVar2) {
    iVar1 = *(int *)(DAT_0004e00c + (param_2 + param_1 * 8) * 4);
    if (-1 < iVar1) {
      local_c = param_2;
      uStack_8 = param_3;
      ioctl(iVar1,DAT_0004e010,&local_c);
      goto LAB_0004e004;
    }
  }
  local_c = -0x16;
LAB_0004e004:
  return CONCAT44(param_1,local_c);
}


