/* 00045000 reload_state */

void reload_state(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  reset_state_entry();
  if (*param_2 != 0) {
    do {
      *param_1 = *param_2;
      piVar1 = param_2 + 1;
      param_2 = param_2 + 2;
      iVar2 = *param_2;
      param_1[1] = *piVar1;
      param_1 = param_1 + 2;
    } while (iVar2 != 0);
    return;
  }
  return;
}


