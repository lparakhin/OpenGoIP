/* FUNCTION datalist_insert_type @ 0805e2b6 */

int datalist_insert_type(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int local_18;
  int local_14;
  int local_10;
  
  local_18 = type_create(param_3);
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    puVar1 = (undefined4 *)alloc_datalist_iterator(param_1);
    if (puVar1 == (undefined4 *)0x0) {
      type_free(param_3,local_18);
      local_18 = 0;
    }
    else {
      puVar1[1] = local_18;
      *puVar1 = param_3;
      if (param_2 == 0) {
        puVar1[2] = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 **)(param_1 + 0xc) = puVar1;
        if (*(int *)(param_1 + 0x10) == 0) {
          *(undefined4 **)(param_1 + 0x10) = puVar1;
        }
      }
      else if (param_2 < *(int *)(param_1 + 4)) {
        local_10 = *(int *)(param_1 + 0xc);
        for (local_14 = 0; (local_14 < *(int *)(param_1 + 4) && (local_14 != param_2));
            local_14 = local_14 + 1) {
          local_10 = *(int *)(local_10 + 8);
        }
        puVar1[2] = local_10;
      }
      else {
        *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar1;
        *(undefined4 **)(param_1 + 0x10) = puVar1;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return local_18;
}



