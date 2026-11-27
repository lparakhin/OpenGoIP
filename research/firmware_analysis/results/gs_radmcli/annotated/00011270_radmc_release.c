/* 00011270 radmc_release */

void radmc_release(void *param_1)

{
  FILE *__stream;
  
  if (param_1 != (void *)0x0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00011334 /* radmc_release\n */);
    radmc_reset(param_1);
    free(*(void **)((int)param_1 + 0x2c));
    if (*(int *)((int)param_1 + 0x3c) != 0) {
      destroy_timer(*(undefined4 *)((int)param_1 + 0x3c));
    }
    free(param_1);
    if (*(void **)*DAT_00011338 == param_1) {
      *(undefined4 *)*DAT_00011338 = 0;
    }
    if (*(void **)(*DAT_00011338 + 4) == param_1) {
      *(undefined4 *)(*DAT_00011338 + 4) = 0;
    }
  }
  return;
}


