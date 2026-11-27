/* 0001424c app_getoptv */

undefined4 app_getoptv(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  
  iVar1 = FUN_00012efc(param_1);
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(iVar1 + 0x10);
  }
  return local_1c;
}


