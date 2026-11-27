/* 000165cc FUN_000165cc */

void FUN_000165cc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  
  puVar1 = DAT_00016600;
  __ptr = DAT_00016600 + -1;
  if ((code *)DAT_00016600[-1] == (code *)0xffffffff) {
    return;
  }
  iVar2 = (*(code *)DAT_00016600[-1])();
  (*(code *)*puVar1)(iVar2 + 4);
  FUN_00015be4(puVar1[1]);
  free(__ptr);
  return;
}


