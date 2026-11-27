/* 00011648 FUN_00011648 */

void FUN_00011648(void *param_1)

{
  if (0 < *(int *)((int)param_1 + 8)) {
    close(*(int *)((int)param_1 + 8));
  }
  if (*(int *)((int)param_1 + 0xe8) != 0) {
    FUN_000113a8();
    FUN_000269fc(*(undefined4 *)((int)param_1 + 0xe8));
  }
  free(param_1);
  return;
}


