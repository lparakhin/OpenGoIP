/* 00010420 FUN_00010420 */

void FUN_00010420(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_000103cc(param_1[2]);
  free(param_1);
  return;
}


