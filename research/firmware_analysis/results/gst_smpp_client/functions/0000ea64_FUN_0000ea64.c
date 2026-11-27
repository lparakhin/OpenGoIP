/* 0000ea64 FUN_0000ea64 */

bool FUN_0000ea64(short *param_1,short *param_2)

{
  if ((*param_2 == *param_1) && (*param_2 == 2)) {
    if (*(int *)(param_1 + 2) == 0) {
      return true;
    }
    return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
  }
  return false;
}


