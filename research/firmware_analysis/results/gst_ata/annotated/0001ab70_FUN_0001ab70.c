/* 0001ab70 FUN_0001ab70 */

void FUN_0001ab70(int param_1)

{
  if (*(void **)(param_1 + 0x188) != (void *)0x0) {
    free(*(void **)(param_1 + 0x188));
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  if (*(void **)(param_1 + 0x18c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x18c));
  }
  *(undefined4 *)(param_1 + 0x18c) = 0;
  if (*(void **)(param_1 + 400) != (void *)0x0) {
    free(*(void **)(param_1 + 400));
  }
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  **(undefined4 **)(param_1 + 0x118) = DAT_0001abdc;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x118));
  return;
}


