/* FUNCTION type_copy @ 08063f7a */

undefined4 type_copy(int param_1,void *param_2,void *param_3)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
    local_c = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_c = (**(code **)(param_1 + 0x10))(param_2,param_3);
  }
  return local_c;
}



