/* 00010220 FUN_00010220 */

undefined4 FUN_00010220(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((*param_1 & 0xffff) == 2) {
    *(char *)((int)param_1 + 3) = (char)param_2;
    *(char *)((int)param_1 + 2) = (char)((uint)param_2 >> 8);
    uVar1 = param_2;
  }
  return uVar1;
}


