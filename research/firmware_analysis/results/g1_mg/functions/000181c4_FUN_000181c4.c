/* 000181c4 FUN_000181c4 */

undefined4 FUN_000181c4(int param_1,void *param_2)

{
  void *__dest;
  
  __dest = DAT_00018210;
  if (param_1 == 0) {
    *DAT_0001820c = 0;
  }
  else {
    if (param_1 != 1) {
      return 0xffffffff;
    }
    *DAT_0001820c = 1;
    if (param_2 != (void *)0x0) {
      memcpy(__dest,param_2,4);
    }
  }
  return 0;
}


