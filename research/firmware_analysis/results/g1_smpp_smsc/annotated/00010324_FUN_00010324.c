/* 00010324 FUN_00010324 */

void FUN_00010324(void)

{
  if (*(code **)PTR_DAT_00010354 != (code *)0x0) {
    (**(code **)PTR_DAT_00010354)(*(undefined4 *)PTR_DAT_00010358);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_0001035c);
  return;
}


