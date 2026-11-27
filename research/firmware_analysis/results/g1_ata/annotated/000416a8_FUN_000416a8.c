/* 000416a8 FUN_000416a8 */

void FUN_000416a8(void)

{
  if (*(code **)PTR_DAT_000416d8 != (code *)0x0) {
    (**(code **)PTR_DAT_000416d8)(*(undefined4 *)PTR_DAT_000416dc);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_000416e0);
  return;
}


