/* 00013d70 FUN_00013d70 */

undefined4 FUN_00013d70(uint param_1,uint *param_2)

{
  if ((*param_2 <= param_1) && (param_1 <= *param_2 + param_2[1])) {
    return 1;
  }
  return 0;
}


