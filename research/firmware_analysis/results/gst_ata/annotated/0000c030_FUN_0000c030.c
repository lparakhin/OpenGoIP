/* 0000c030 FUN_0000c030 */

void FUN_0000c030(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0000bcd8(param_1,(void *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x11c),param_4,param_4);
  memset((void *)(param_1 + 0x9c),0,0x80);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  return;
}


