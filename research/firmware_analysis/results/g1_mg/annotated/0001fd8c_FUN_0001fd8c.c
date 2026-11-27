/* 0001fd8c FUN_0001fd8c */

void FUN_0001fd8c(void)

{
  if (*(code **)PTR_DAT_0001fdc4 != (code *)0x0) {
    (**(code **)PTR_DAT_0001fdc4)(*(undefined4 *)PTR_DAT_0001fdcc);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_0001fdc8);
  return;
}


