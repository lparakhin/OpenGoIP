/* FUNCTION strdup16bit @ 080640d7 */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  
  iVar1 = strlen16bit(param_1);
  local_10 = malloc(iVar1 * 2 + 2);
  if (local_10 == (void *)0x0) {
    local_10 = (void *)0x0;
  }
  else {
    strcpy16bit(local_10,param_1);
  }
  return local_10;
}



