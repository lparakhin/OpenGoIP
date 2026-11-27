/* FUNCTION fixed_binding @ 08050ced */

void fixed_binding(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  local_14 = 0;
  local_18 = datalist_first(*(undefined4 *)(param_1 + 0x24));
  do {
    if (local_18 == 0) {
LAB_08050d8a:
      local_18 = datalist_first(*(undefined4 *)(param_1 + 0x28));
      while( true ) {
        if (local_18 == 0) {
          return;
        }
        iVar2 = datalist_itdata(local_18);
        if ((param_3 != 0) && (*(int *)(iVar2 + 4) == param_3)) break;
        if ((param_3 == 0) && (*(int *)(iVar2 + 4) == local_14)) {
          iVar1 = *(int *)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0x14) = 0;
          if (iVar1 == 0) {
            return;
          }
          cli_update(param_1,0,2);
          return;
        }
        local_18 = datalist_next(local_18);
      }
      iVar1 = *(int *)(iVar2 + 0x14);
      *(int *)(iVar2 + 0x14) = param_2;
      if (iVar1 == param_2) {
        return;
      }
      cli_update(param_1,param_3,2);
      return;
    }
    iVar2 = datalist_itdata(local_18);
    if (*(int *)(iVar2 + 4) == param_2) {
      if (param_3 == 0) {
        local_14 = *(int *)(iVar2 + 0x14);
      }
      iVar1 = *(int *)(iVar2 + 0x14);
      *(int *)(iVar2 + 0x14) = param_3;
      if (iVar1 != param_3) {
        cli_update(param_1,param_2,1);
      }
      goto LAB_08050d8a;
    }
    local_18 = datalist_next(local_18);
  } while( true );
}



