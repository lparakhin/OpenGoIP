/* 000182f0 FUN_000182f0 */

undefined4 FUN_000182f0(int param_1,undefined4 *param_2)

{
  undefined1 auStack_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_0004f1fc(*(undefined4 *)(*DAT_00018364 + param_1 * 4),
               *(undefined4 *)(*DAT_00018368 + param_1 * 4),auStack_2c);
  *param_2 = local_24;
  param_2[1] = local_20;
  param_2[2] = local_1c;
  param_2[3] = local_18;
  param_2[4] = local_14;
  param_2[5] = local_10;
  param_2[6] = local_c;
  return 0;
}


