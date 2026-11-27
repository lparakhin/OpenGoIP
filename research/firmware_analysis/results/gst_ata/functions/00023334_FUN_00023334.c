/* 00023334 FUN_00023334 */

undefined8 FUN_00023334(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s;
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_14 = 0;
  uStack_10 = param_3;
  __s = (undefined4 *)FUN_0004fe2c(&local_14,0x18);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_14;
  }
  return CONCAT44(param_1,__s);
}


