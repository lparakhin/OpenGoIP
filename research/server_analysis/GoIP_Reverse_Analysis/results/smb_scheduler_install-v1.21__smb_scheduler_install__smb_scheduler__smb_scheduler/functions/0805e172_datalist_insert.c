/* FUNCTION datalist_insert @ 0805e172 */

undefined4 datalist_insert(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar1 = alloc_datalist_iterator(param_1);
  if (iVar1 == 0) {
    local_18 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_3;
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar1;
      if (*(int *)(param_1 + 0x10) == 0) {
        *(int *)(param_1 + 0x10) = iVar1;
      }
    }
    else if (param_2 < *(int *)(param_1 + 4)) {
      local_10 = *(int *)(param_1 + 0xc);
      local_c = local_10;
      for (local_14 = 0; (local_14 < *(int *)(param_1 + 4) && (local_14 != param_2));
          local_14 = local_14 + 1) {
        local_10 = local_c;
        local_c = *(int *)(local_c + 8);
      }
      *(int *)(iVar1 + 8) = local_c;
      *(int *)(local_10 + 8) = iVar1;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
      *(int *)(param_1 + 0x10) = iVar1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    local_18 = 0;
  }
  return local_18;
}



