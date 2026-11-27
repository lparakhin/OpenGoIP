/* 0000bb50 FUN_0000bb50 */

undefined4 FUN_0000bb50(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((int)param_2 < 0) {
    FUN_00017bfc(*(undefined4 *)(param_1 + 0x130));
  }
  else if ((param_2 & 0x8000) == 0) {
    FUN_00017ab8(*(undefined4 *)(param_1 + 0x130),param_2 & 0x7fff,param_3,param_4,param_4);
  }
  else {
    FUN_00018bb0(*(undefined4 *)(param_1 + 0x130),param_2 & 0x7fff,1);
  }
  return 0;
}


