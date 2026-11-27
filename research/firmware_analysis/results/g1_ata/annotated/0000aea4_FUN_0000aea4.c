/* 0000aea4 FUN_0000aea4 */

void FUN_0000aea4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001b618(*(undefined4 *)(param_1 + 0x160));
  while( true ) {
    if (iVar1 == 0) {
      thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x118));
      if (*(void **)(param_1 + 0x180) != (void *)0x0) {
        free(*(void **)(param_1 + 0x180));
        *(undefined4 *)(param_1 + 0x19c) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
      }
      *(undefined4 *)(param_1 + 0x180) = 0;
      return;
    }
    iVar2 = FUN_0001b630(iVar1);
    if (iVar2 == 0) break;
    iVar1 = FUN_0001b628(iVar1);
    FUN_0001b3ec(*(undefined4 *)(param_1 + 0x160),iVar2);
    FUN_00009c08(iVar2);
  }
  return;
}


