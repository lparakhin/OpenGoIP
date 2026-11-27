/* 00010fb8 FUN_00010fb8 */

void FUN_00010fb8(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_00010f68(param_1[2]);
  free(param_1);
  return;
}


