/* 0000c2c0 FUN_0000c2c0 */

void FUN_0000c2c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  do {
    iVar1 = DAT_0000c310;
    iVar2 = *(int *)(DAT_0000c310 + iVar3 * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 1)) {
      FUN_0000eb1c(*(undefined4 *)(iVar2 + 4),iVar2,DAT_0000c314);
      close(*(int *)(*(int *)(iVar1 + iVar3 * 4) + 4));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x21);
  return;
}


