/* 0000e07c FUN_0000e07c */

void FUN_0000e07c(void *param_1)

{
  close(*(int *)((int)param_1 + 8));
  close(*(int *)((int)param_1 + 0xc));
  if (*(int *)((int)param_1 + 0x10) != 0) {
    FUN_0000dd18();
    FUN_000269fc(*(undefined4 *)((int)param_1 + 0x10));
  }
  free(param_1);
  return;
}


