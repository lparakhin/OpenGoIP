/* FUNCTION sockcpy @ 08059cef */

int sockcpy(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_20;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    local_20 = -1;
  }
  else {
    local_20 = socklen(param_2);
    for (iVar1 = local_20; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return local_20;
}



