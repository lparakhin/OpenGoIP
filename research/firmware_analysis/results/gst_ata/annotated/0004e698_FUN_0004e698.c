/* 0004e698 FUN_0004e698 */

undefined8 FUN_0004e698(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  uint local_10;
  undefined4 local_c;
  uint uStack_8;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e6e4 <= param_1;
  }
  if ((bVar2) || (iVar1 = *(int *)(DAT_0004e6e8 + (param_2 + param_1 * 8) * 4), iVar1 < 0)) {
    iVar1 = -0x16;
    local_10 = param_1;
  }
  else {
    local_10 = param_3;
    local_c = param_4;
    uStack_8 = param_3;
    iVar1 = ioctl(iVar1,DAT_0004e6ec,&local_10);
  }
  return CONCAT44(local_10,iVar1);
}


