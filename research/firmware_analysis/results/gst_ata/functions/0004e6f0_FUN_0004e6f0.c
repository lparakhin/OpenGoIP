/* 0004e6f0 FUN_0004e6f0 */

undefined8 FUN_0004e6f0(uint param_1,uint param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint local_18;
  uint local_14;
  uint *puStack_10;
  
  bVar3 = 6 < param_2;
  if (param_2 < 8) {
    bVar3 = *DAT_0004e754 <= param_1;
  }
  local_18 = param_1;
  if ((bVar3) || (iVar1 = *(int *)(DAT_0004e758 + (param_2 + param_1 * 8) * 4), iVar1 < 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    local_14 = param_2;
    puStack_10 = param_3;
    iVar1 = ioctl(iVar1,DAT_0004e75c,&local_18);
    if (iVar1 == 0) {
      *param_3 = local_18;
      *param_4 = local_14;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff2;
    }
  }
  return CONCAT44(local_18,uVar2);
}


