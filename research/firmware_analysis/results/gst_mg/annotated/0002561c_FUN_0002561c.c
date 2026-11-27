/* 0002561c FUN_0002561c */

undefined4 FUN_0002561c(int param_1,void *param_2)

{
  if (param_1 == 0) {
    *(undefined4 *)(DAT_00025670 + 0x20) = 0;
    return 0;
  }
  if (param_1 != 1) {
    return 0xffffffff;
  }
  *(undefined4 *)(DAT_00025670 + 0x20) = 1;
  if (param_2 == (void *)0x0) {
    return 0;
  }
  memcpy(DAT_00025674,param_2,4);
  return 0;
}


