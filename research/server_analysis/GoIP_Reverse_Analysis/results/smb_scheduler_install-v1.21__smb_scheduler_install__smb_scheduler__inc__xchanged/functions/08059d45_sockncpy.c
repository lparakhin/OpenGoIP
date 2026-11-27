/* FUNCTION sockncpy @ 08059d45 */

uint sockncpy(undefined1 *param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint local_10;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = socklen(param_3);
    if (param_2 < local_10) {
      local_10 = 0xffffffff;
    }
    else {
      for (uVar2 = local_10; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      }
    }
  }
  return local_10;
}



