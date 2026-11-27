/* 0002a700 FUN_0002a700 */

void FUN_0002a700(uint param_1,uint param_2)

{
  printf(DAT_0002a748 /* "%d.%d.%d.%d:%d\n" */,param_2 >> 0x18,(param_2 & 0xff0000) >> 0x10,(param_2 & 0xff00) >> 8,
         param_2 & 0xff,param_1 & 0xffff);
  return;
}


