/* 00015db4 FUN_00015db4 */

void FUN_00015db4(void)

{
  if (*(code **)PTR_DAT_00015de4 != (code *)0x0) {
    (**(code **)PTR_DAT_00015de4)(*(undefined4 *)PTR_DAT_00015de8);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00015dec);
  return;
}


