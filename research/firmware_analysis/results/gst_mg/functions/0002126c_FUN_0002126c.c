/* 0002126c FUN_0002126c */

undefined4 FUN_0002126c(int param_1,short *param_2,short *param_3)

{
  if ((param_2 != (short *)0x0) && (*param_2 != 2)) {
    return 0xffffffea;
  }
  if ((param_3 != (short *)0x0) && (*param_3 != 2)) {
    return 0xffffffea;
  }
  if (param_2 != (short *)0x0) {
    memcpy((void *)(param_1 + 0x30),param_2,0x10);
  }
  if (param_3 != (short *)0x0) {
    memcpy((void *)(param_1 + 0x40),param_3,0x10);
    return 0;
  }
  return 0;
}


