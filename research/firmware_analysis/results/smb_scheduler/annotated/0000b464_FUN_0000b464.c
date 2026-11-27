/* 0000b464 FUN_0000b464 */

void FUN_0000b464(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000b488;
  iVar2 = 0;
  do {
    *(undefined4 *)(DAT_0000b48c + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 <= iVar1);
  return;
}


