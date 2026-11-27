/* 000255d8 FUN_000255d8 */

void FUN_000255d8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  int iVar3;
  undefined4 *puVar4;
  
  __ptr = *(undefined4 **)(param_1 + 0x9a8);
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  iVar3 = 0;
  puVar1 = __ptr;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      free((void *)*puVar1);
    }
    if ((void *)puVar1[1] != (void *)0x0) {
      free((void *)puVar1[1]);
    }
    if ((void *)puVar1[2] != (void *)0x0) {
      free((void *)puVar1[2]);
    }
    iVar2 = 0x80;
    puVar4 = __ptr + iVar3 * 0x83 + 2;
    do {
      puVar4 = puVar4 + 1;
      if ((void *)*puVar4 != (void *)0x0) {
        free((void *)*puVar4);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 0x83;
  } while (iVar3 != 0x80);
  free(__ptr);
  *(undefined4 *)(param_1 + 0x9a8) = 0;
  return;
}


