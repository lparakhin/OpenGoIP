/* 000166dc FUN_000166dc */

void FUN_000166dc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  
  puVar1 = DAT_00016710;
  __ptr = DAT_00016710 + -1;
  if ((code *)DAT_00016710[-1] == (code *)0xffffffff) {
    return;
  }
  iVar2 = (*(code *)DAT_00016710[-1])();
  (*(code *)*puVar1)(iVar2 + 4);
  FUN_00015cf4(puVar1[1]);
  free(__ptr);
  return;
}


