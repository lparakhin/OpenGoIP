/* 0000bbd0 FUN_0000bbd0 */

undefined4 FUN_0000bbd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000bba0();
  *(undefined4 *)(param_1 + 0x124) = 1;
  FUN_00018b30(*(undefined4 *)(param_1 + 0x130),param_2,param_3);
  FUN_00018af8(*(undefined4 *)(param_1 + 0x130),1);
  return 0;
}


