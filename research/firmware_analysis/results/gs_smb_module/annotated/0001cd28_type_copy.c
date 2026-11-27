/* 0001cd28 type_copy */

undefined4 type_copy(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
    return *(undefined4 *)(param_1 + 4);
  }
  uVar1 = (**(code **)(param_1 + 0x10))();
  return uVar1;
}


