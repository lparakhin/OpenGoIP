/* 0002a4e8 FUN_0002a4e8 */

undefined4 FUN_0002a4e8(void *param_1,uint param_2,void *param_3)

{
  if (0xff < param_2) {
    puts(DAT_0002a550 /* "String is too large" */);
    return 0;
  }
  if ((param_2 & 3) == 0) {
    *(short *)((int)param_3 + 0x100) = (short)param_2;
    memcpy(param_3,param_1,param_2);
    *(undefined1 *)((int)param_3 + param_2) = 0;
    return 1;
  }
  printf(DAT_0002a54c /* "Bad length string %d\n" */);
  return 0;
}


