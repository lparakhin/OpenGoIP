/* 00013388 FUN_00013388 */

void FUN_00013388(ushort *param_1,undefined1 param_2)

{
  ushort extraout_r1;
  
  if (*(int *)(param_1 + 2) <= *(int *)(param_1 + 6)) {
    if ((char)param_1[8] != -1) {
      *(char *)(param_1 + 8) = (char)param_1[8] + '\x01';
    }
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + (uint)*param_1) = param_2;
  FUN_00015538(*param_1 + 1,*(undefined4 *)(param_1 + 2));
  *param_1 = extraout_r1;
  *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1;
  return;
}


