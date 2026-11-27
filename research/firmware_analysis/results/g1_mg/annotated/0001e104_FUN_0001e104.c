/* 0001e104 FUN_0001e104 */

undefined4 FUN_0001e104(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = FUN_0001df98(param_1,10);
  uVar1 = FUN_0001df98(uVar1,*(int *)(param_2 + 0x10) * 0x20000 + 0x20000U >> 0x10);
  if ((*(uint *)(param_2 + 0x10) & 0xffff) != 0) {
    do {
      uVar1 = FUN_0001df98(uVar1,CONCAT11(*(undefined1 *)(iVar2 * 2 + param_2 + 1),
                                          *(undefined1 *)(iVar2 * 2 + param_2)));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(*(uint *)(param_2 + 0x10) & 0xffff));
  }
  return uVar1;
}


