/* 0000cf74 FUN_0000cf74 */

void FUN_0000cf74(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000cfb4 + 0x10) != 0) {
    FUN_0000cde0();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000cfb4 + 4),*(nfds_t *)(DAT_0000cfb4 + 0xc),0);
  if (0 < iVar1) {
    FUN_0000c474();
  }
  FUN_000104ac();
  return;
}


