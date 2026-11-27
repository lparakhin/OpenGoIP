/* 00017cf8 FUN_00017cf8 */

undefined4 FUN_00017cf8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*DAT_00017d44 + param_1 * 4);
  if (param_2 == 0) {
    uVar1 = 0x2200000;
  }
  else {
    uVar1 = param_2 * 0x20000 & 0xe0000U | 0x2100000;
  }
  FUN_0004e610(*(undefined4 *)(*DAT_00017d40 + param_1 * 4),uVar2,uVar1,uVar2,param_4);
  return 0;
}


