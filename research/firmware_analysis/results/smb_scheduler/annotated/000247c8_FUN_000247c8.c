/* 000247c8 FUN_000247c8 */

void FUN_000247c8(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  
  puVar1 = DAT_000247fc;
  __ptr = DAT_000247fc + -1;
  if ((code *)DAT_000247fc[-1] == (code *)0xffffffff) {
    return;
  }
  iVar2 = (*(code *)DAT_000247fc[-1])();
  (*(code *)*puVar1)(iVar2 + 4);
  FUN_00023de0(puVar1[1]);
  free(__ptr);
  return;
}


