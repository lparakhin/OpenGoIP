/* 000147a0 FUN_000147a0 */

void FUN_000147a0(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 8)) {
    FUN_00017ca0(*(int *)((int)param_1 + 8),param_1,DAT_000147f4);
    close(*(int *)((int)param_1 + 8));
  }
  if (-1 < *(int *)((int)param_1 + 0xc)) {
    FUN_00017ca0(*(int *)((int)param_1 + 0xc),param_1,DAT_000147f8);
    close(*(int *)((int)param_1 + 0xc));
  }
  free(param_1);
  return;
}


