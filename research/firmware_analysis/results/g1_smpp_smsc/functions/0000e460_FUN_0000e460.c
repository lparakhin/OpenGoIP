/* 0000e460 FUN_0000e460 */

undefined4 FUN_0000e460(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


