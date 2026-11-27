/* 00011028 FUN_00011028 */

void FUN_00011028(void)

{
  if (*(code **)PTR_DAT_00011058 != (code *)0x0) {
    (**(code **)PTR_DAT_00011058)(*(undefined4 *)PTR_DAT_0001105c);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00011060);
  return;
}


