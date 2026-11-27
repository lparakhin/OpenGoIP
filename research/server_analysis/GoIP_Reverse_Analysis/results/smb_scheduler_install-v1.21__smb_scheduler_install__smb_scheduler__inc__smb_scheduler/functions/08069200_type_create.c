/* FUNCTION type_create @ 08069200 */

undefined1 * type_create(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_1c;
  undefined1 *local_10;
  
  local_10 = malloc(*(size_t *)(param_1 + 4));
  if (local_10 == (undefined1 *)0x0) {
    local_1c = (undefined1 *)0x0;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      puVar2 = local_10;
      for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(local_10,&param_2);
      if (iVar1 < 0) {
        free(local_10);
        local_10 = (undefined1 *)0x0;
      }
    }
    local_1c = local_10;
  }
  return local_1c;
}



