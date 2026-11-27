/* 00018110 FUN_00018110 */

undefined4 FUN_00018110(int param_1,undefined4 *param_2)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_24 = 0xe;
  local_20 = *param_2;
  local_1c = 0;
  FUN_0004e45c(*(undefined4 *)(*DAT_00018164 + param_1 * 4),
               *(undefined4 *)(*DAT_00018168 + param_1 * 4),&local_24);
  return 0;
}


