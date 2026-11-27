/* 0001b028 scheduler_delete_all */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  int local_1c;
  
  while ((*(int *)(param_1 + 4) != 0 && (*(int *)(*(int *)(param_1 + 4) + 4) == param_2))) {
    pvVar1 = *(void **)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
  }
  local_1c = *(int *)(param_1 + 4);
  if (local_1c != 0) {
    while (*(int *)(local_1c + 0xc) != 0) {
      if (*(int *)(*(int *)(local_1c + 0xc) + 4) == param_2) {
        pvVar1 = *(void **)(local_1c + 0xc);
        *(undefined4 *)(local_1c + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
        free(pvVar1);
      }
      else {
        local_1c = *(int *)(local_1c + 0xc);
      }
    }
  }
  return;
}


