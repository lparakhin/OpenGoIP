/* 00016738 FUN_00016738 */

undefined4 FUN_00016738(void)

{
  int iVar1;
  
  iVar1 = open(DAT_00016794 /* "/etc/ipin" */,0x800);
  if (iVar1 < 0) {
    FUN_000521e4(0,DAT_00016798 /* "ipin_callback_init" */,DAT_0001679c /* "callback.c" */,DAT_000167a0);
    return 0xffffffff;
  }
  open(DAT_00016794 /* "/etc/ipin" */,1);
  FUN_000508ac(iVar1,1,0,DAT_000167a4);
  return 0;
}


