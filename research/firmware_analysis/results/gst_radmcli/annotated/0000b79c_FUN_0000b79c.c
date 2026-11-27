/* 0000b79c FUN_0000b79c */

void FUN_0000b79c(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000b7dc + 0x10) != 0) {
    FUN_0000b39c();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000b7dc + 4),*(nfds_t *)(DAT_0000b7dc + 0xc),0);
  if (0 < iVar1) {
    FUN_0000aa08();
  }
  FUN_000102a4();
  return;
}


