/* 00010054 getcmd */

undefined4 getcmd(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x158) + param_2 * 8 + 4);
}


