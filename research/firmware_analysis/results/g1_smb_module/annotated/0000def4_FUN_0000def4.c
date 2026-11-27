/* 0000def4 FUN_0000def4 */

void FUN_0000def4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0000df58;
  iVar4 = 1;
  if (1 < *DAT_0000df58) {
    do {
      iVar2 = DAT_0000df5c;
      iVar3 = *(int *)(DAT_0000df5c + iVar4 * 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 1)) {
        FUN_0000ecb8(*(undefined4 *)(iVar3 + 4),iVar3,DAT_0000df60);
        close(*(int *)(*(int *)(iVar2 + iVar4 * 4) + 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
    return;
  }
  return;
}


