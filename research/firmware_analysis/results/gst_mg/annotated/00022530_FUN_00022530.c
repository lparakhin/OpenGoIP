/* 00022530 FUN_00022530 */

void FUN_00022530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1[2] + 0x74) != 0) && (*(int *)((int)param_1 + DAT_00022584) != 0)) {
    FUN_0001ee70(*(undefined4 *)(*(int *)(param_1[2] + 0x74) + 0x14),param_1 + 3,
                 *(int *)((int)param_1 + DAT_00022584),0,param_4);
  }
  *(undefined4 *)((int)param_1 + DAT_00022584) = 0;
  thunk_FUN_0002c524(*param_1);
  param_1[1] = 0;
  return;
}


