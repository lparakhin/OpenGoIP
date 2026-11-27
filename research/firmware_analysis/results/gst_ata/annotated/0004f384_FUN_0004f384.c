/* 0004f384 FUN_0004f384 */

undefined4 FUN_0004f384(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = SBORROW4(param_2,7);
  iVar1 = param_2 + -7;
  if (param_2 < 8) {
    bVar3 = SBORROW4(param_1,*DAT_0004f3e0);
    iVar1 = param_1 - *DAT_0004f3e0;
  }
  if ((iVar1 < 0 != bVar3) && (-1 < *(int *)(DAT_0004f3e4 + (param_2 + param_1 * 8) * 4))) {
    uVar2 = FUN_0004e610(param_1,param_2,*param_3 & 0x1f | 0x20000400 | (param_3[1] & 0x1f) << 5);
    return uVar2;
  }
  return 0xffffffea;
}


