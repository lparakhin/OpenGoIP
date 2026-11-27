/* 00018038 FUN_00018038 */

undefined4 FUN_00018038(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar2 = *(undefined4 *)(*DAT_000180c8 + param_1 * 4);
  uVar1 = *(undefined4 *)(*DAT_000180cc + param_1 * 4);
  local_34 = 0x14;
  local_30 = *param_2;
  local_2c = 0;
  local_28 = FUN_00059604(param_2[6] * 0x10000 + param_2[5] * 0x1000000 + param_2[8] +
                          param_2[7] * 0x100);
  local_24 = param_2[9];
  local_20 = param_2[10];
  FUN_0004e45c(uVar2,uVar1,&local_34);
  return 0;
}


