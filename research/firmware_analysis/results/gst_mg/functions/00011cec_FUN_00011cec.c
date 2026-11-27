/* 00011cec FUN_00011cec */

void FUN_00011cec(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 8)) {
    close(*(int *)((int)param_1 + 8));
  }
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_00011aac();
    FUN_000269fc(*(undefined4 *)((int)param_1 + 0xc));
  }
  free(param_1);
  return;
}


