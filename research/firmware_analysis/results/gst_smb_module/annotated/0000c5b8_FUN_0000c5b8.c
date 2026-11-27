/* 0000c5b8 FUN_0000c5b8 */

void FUN_0000c5b8(int param_1)

{
  void *__src;
  
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x478));
  if (*(int *)(param_1 + 0x680) < 1) {
    return;
  }
  FUN_0000a6e4(param_1);
  __src = (void *)(param_1 + 0x47c);
  FUN_0000c274(param_1,__src,*(undefined4 *)(param_1 + 0x680));
  memcpy((void *)(param_1 + 0x684),__src,*(size_t *)(param_1 + 0x680));
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x680);
  memset(__src,0,0x200);
  *(undefined4 *)(param_1 + 0x680) = 0;
  return;
}


