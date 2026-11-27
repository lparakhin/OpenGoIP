/* 0004e760 FUN_0004e760 */

undefined8 FUN_0004e760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = ioctl(*DAT_0004e788,DAT_0004e78c,&local_c);
  if (iVar1 != 0) {
    local_c = 0;
  }
  return CONCAT44(param_1,local_c);
}


