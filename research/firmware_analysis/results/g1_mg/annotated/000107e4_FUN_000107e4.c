/* 000107e4 FUN_000107e4 */

undefined4 FUN_000107e4(int param_1,int param_2,undefined1 *param_3)

{
  *param_3 = 5;
  param_3[1] = *(undefined1 *)(param_1 + 0x28);
  param_3[2] = 0;
  param_3[3] = 1;
  memcpy(param_3 + 4,(void *)(param_2 + 4),4);
  memcpy(param_3 + 8,(void *)(param_2 + 2),2);
  return 10;
}


