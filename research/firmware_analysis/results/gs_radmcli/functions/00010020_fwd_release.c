/* 00010020 fwd_release */

void fwd_release(void *param_1)

{
  unregister_sock(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000100e0);
  unregister_sock(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000100e4);
  unregister_sock(*(undefined4 *)((int)param_1 + 0x218),param_1,DAT_000100e8);
  unregister_sock(*(undefined4 *)((int)param_1 + 0x218),param_1,DAT_000100ec);
  if (*(int *)((int)param_1 + 4) != 0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    free(*(void **)((int)param_1 + 8));
  }
  close(*(int *)((int)param_1 + 0xc));
  close(*(int *)((int)param_1 + 0x218));
  free(param_1);
  return;
}


