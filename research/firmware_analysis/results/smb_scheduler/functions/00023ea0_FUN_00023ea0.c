/* 00023ea0 FUN_00023ea0 */

void FUN_00023ea0(void)

{
  if (*(code **)PTR_DAT_00023ed0 != (code *)0x0) {
    (**(code **)PTR_DAT_00023ed0)(*(undefined4 *)PTR_DAT_00023ed4);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00023ed8);
  return;
}


