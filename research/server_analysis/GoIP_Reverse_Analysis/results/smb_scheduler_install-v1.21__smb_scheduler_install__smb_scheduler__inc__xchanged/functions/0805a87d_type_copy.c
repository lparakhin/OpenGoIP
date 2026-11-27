/* FUNCTION type_copy @ 0805a87d */

undefined4 type_copy(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 local_20;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *param_3;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    }
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = (**(code **)(param_1 + 0x10))(param_2,param_3);
  }
  return local_20;
}



