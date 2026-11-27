/* 00014720 release_tcp_sock */

void release_tcp_sock(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_00014784;
  iVar4 = 1;
  if (1 < *DAT_00014784) {
    do {
      iVar2 = DAT_00014788;
      iVar3 = *(int *)(DAT_00014788 + iVar4 * 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 1)) {
        unregister_sock(*(undefined4 *)(iVar3 + 4),iVar3,DAT_0001478c);
        close(*(int *)(*(int *)(iVar2 + iVar4 * 4) + 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
    return;
  }
  return;
}


