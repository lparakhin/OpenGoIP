/* 00045d34 cli_destroy */

void cli_destroy(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[0x8d] != 0) {
    destroy_timer();
  }
  if (param_1[0x8c] != 0) {
    destroy_timer();
  }
  if ((void *)param_1[0x84] != (void *)0x0) {
    free((void *)param_1[0x84]);
  }
  if ((void *)param_1[0x85] != (void *)0x0) {
    free((void *)param_1[0x85]);
  }
  unregister_sock(*param_1,param_1,DAT_00045d98);
  close(*param_1);
  free(param_1);
  return;
}


