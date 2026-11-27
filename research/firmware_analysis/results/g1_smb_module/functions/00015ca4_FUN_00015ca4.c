/* 00015ca4 FUN_00015ca4 */

void FUN_00015ca4(void)

{
  if (*(code **)PTR_DAT_00015cd4 != (code *)0x0) {
    (**(code **)PTR_DAT_00015cd4)(*(undefined4 *)PTR_DAT_00015cd8);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00015cdc);
  return;
}


