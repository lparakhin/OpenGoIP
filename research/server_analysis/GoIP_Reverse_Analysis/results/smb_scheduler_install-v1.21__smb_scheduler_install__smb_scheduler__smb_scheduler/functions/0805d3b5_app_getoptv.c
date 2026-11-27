/* FUNCTION app_getoptv @ 0805d3b5 */

undefined4 app_getoptv(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = find_optent(param_1);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(iVar1 + 0x10);
  }
  return local_c;
}



