/* 00022820 FUN_00022820 */

void FUN_00022820(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 8)) {
    FUN_000253d4(*(int *)((int)param_1 + 8),param_1,DAT_00022874);
    close(*(int *)((int)param_1 + 8));
  }
  if (-1 < *(int *)((int)param_1 + 0xc)) {
    FUN_000253d4(*(int *)((int)param_1 + 0xc),param_1,DAT_00022878);
    close(*(int *)((int)param_1 + 0xc));
  }
  free(param_1);
  return;
}


