/* 000253d4 FUN_000253d4 */

void FUN_000253d4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_000252d4();
  iVar1 = DAT_00025410;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *(int *)(DAT_00025410 + 8);
  *(undefined4 *)(iVar4 + iVar2 * 8) = 0xffffffff;
  iVar3 = *(int *)(iVar1 + 0x18);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x18) = iVar3 + 1;
  return;
}


