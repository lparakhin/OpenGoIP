/* FUNCTION strdup16bit @ 08069430 */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  void *local_18;
  
  iVar1 = strlen16bit(param_1);
  local_18 = malloc(iVar1 * 2 + 2);
  if (local_18 == (void *)0x0) {
    local_18 = (void *)0x0;
  }
  else {
    strcpy16bit(local_18,param_1);
  }
  return local_18;
}



