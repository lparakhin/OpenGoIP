/* FUNCTION app_getoptv @ 0805481d */

undefined4 app_getoptv(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = find_optent(param_1);
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(undefined4 *)(iVar1 + 0x10);
  }
  return local_18;
}



