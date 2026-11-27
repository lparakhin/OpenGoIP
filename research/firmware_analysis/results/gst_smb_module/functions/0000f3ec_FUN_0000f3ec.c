/* 0000f3ec FUN_0000f3ec */

void FUN_0000f3ec(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000f42c + 0x10) != 0) {
    FUN_0000f258();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000f42c + 4),*(nfds_t *)(DAT_0000f42c + 0xc),0);
  if (0 < iVar1) {
    FUN_0000e8ec();
  }
  FUN_00014488();
  return;
}


