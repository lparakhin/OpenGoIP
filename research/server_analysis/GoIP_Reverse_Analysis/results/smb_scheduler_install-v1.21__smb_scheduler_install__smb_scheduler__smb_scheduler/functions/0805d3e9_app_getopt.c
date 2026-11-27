/* FUNCTION app_getopt @ 0805d3e9 */

undefined4 app_getopt(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_20;
  int local_1c;
  
  iVar1 = find_optent(param_1);
  if ((param_2 & 2) != 0) {
    if (iVar1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = *(undefined4 *)(iVar1 + 8);
    }
    *param_3 = local_28;
  }
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else if ((param_2 & 1) == 0) {
    local_20 = *(undefined4 *)(iVar1 + 0xc);
  }
  else if ((*(uint *)(iVar1 + 4) & 0x80) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      local_20 = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      local_20 = 0;
    }
  }
  else {
    for (local_1c = 0; local_1c < (int)param_3; local_1c = local_1c + 1) {
      if (*(int *)(local_1c * 4 + *(int *)(iVar1 + 0xc)) == 0) {
        return 0;
      }
    }
    local_20 = *(undefined4 *)(local_1c * 4 + *(int *)(iVar1 + 0xc));
  }
  return local_20;
}



