/* 0000be78 FUN_0000be78 */

void FUN_0000be78(int param_1)

{
  void *__src;
  
  __src = (void *)(param_1 + 0x47c);
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x478));
  if (*(int *)(param_1 + 0x680) < 1) {
    return;
  }
  FUN_0000a958(param_1);
  FUN_0000ac50(param_1,__src,*(undefined4 *)(param_1 + 0x680));
  memcpy((void *)(param_1 + 0x684),__src,*(size_t *)(param_1 + 0x680));
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x680);
  memset(__src,0,0x200);
  *(undefined4 *)(param_1 + 0x680) = 0;
  return;
}


