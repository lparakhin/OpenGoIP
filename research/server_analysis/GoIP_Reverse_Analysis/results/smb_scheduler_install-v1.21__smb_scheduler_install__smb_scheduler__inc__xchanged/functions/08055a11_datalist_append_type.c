/* FUNCTION datalist_append_type @ 08055a11 */

int datalist_append_type(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  
  local_18 = type_create(param_2);
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    iVar1 = alloc_datalist_iterator(param_1);
    if (iVar1 == 0) {
      type_free(param_2,local_18);
      local_18 = 0;
    }
    else {
      *(int *)(iVar1 + 4) = local_18;
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(param_1 + 0x10) = iVar1;
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
      }
      else {
        *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
        *(int *)(param_1 + 0x10) = iVar1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return local_18;
}



