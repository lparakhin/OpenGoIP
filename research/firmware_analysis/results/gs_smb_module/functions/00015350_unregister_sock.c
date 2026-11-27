/* 00015350 unregister_sock */

void unregister_sock(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = find_registered_sock();
  if (iVar1 < 0) {
    return;
  }
  iVar2 = *DAT_000153a4;
  *(undefined4 *)(iVar1 * 8 + iVar2) = 0xffffffff;
  iVar2 = iVar1 * 8 + iVar2;
  *(undefined1 *)(iVar2 + 4) = 0;
  *(undefined1 *)(iVar2 + 5) = 0;
  *DAT_000153a8 = *DAT_000153a8 + 1;
  return;
}


