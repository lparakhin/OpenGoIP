/* 000152e0 btrace_symbols */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_2c = (undefined1 *)&local_30;
  iVar1 = -((param_2 + -1) * 4 + 4);
  local_30 = (undefined1 *)((int)&local_30 + iVar1);
  local_18 = param_2;
  local_14 = param_1;
  local_28 = __btrace((int)&local_30 + iVar1,param_2);
  if (0 < local_28) {
    local_20 = local_28;
    for (local_24 = 0; local_24 < local_20; local_24 = local_24 + 1) {
      local_1c = addr_to_name(*(undefined4 *)(local_30 + local_24 * 4));
      if (local_1c == 0) {
        *(undefined4 *)(local_24 * 4 + local_14) = DAT_000153d8 /* ???? */;
      }
      else {
        *(int *)(local_24 * 4 + local_14) = local_1c;
      }
    }
    local_28 = local_20;
  }
  return local_28;
}


