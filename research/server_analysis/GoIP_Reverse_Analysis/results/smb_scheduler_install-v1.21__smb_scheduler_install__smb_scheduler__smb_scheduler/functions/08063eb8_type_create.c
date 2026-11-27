/* FUNCTION type_create @ 08063eb8 */

void * type_create(int param_1,undefined1 param_2)

{
  int iVar1;
  void *local_14;
  void *local_8;
  
  local_8 = malloc(*(size_t *)(param_1 + 4));
  if (local_8 == (void *)0x0) {
    local_14 = (void *)0x0;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      bzero(local_8,*(size_t *)(param_1 + 4));
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(local_8,&param_2);
      if (iVar1 < 0) {
        free(local_8);
        local_8 = (void *)0x0;
      }
    }
    local_14 = local_8;
  }
  return local_14;
}



