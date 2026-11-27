/* FUNCTION type_clone @ 0805a8d5 */

void * type_clone(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_18;
  void *local_8;
  
  local_8 = malloc(*(size_t *)(param_1 + 4));
  if (local_8 == (void *)0x0) {
    local_18 = (void *)0x0;
  }
  else {
    iVar1 = type_copy(param_1,local_8,param_2);
    if (iVar1 < 0) {
      free(local_8);
      local_8 = (void *)0x0;
    }
    local_18 = local_8;
  }
  return local_18;
}



