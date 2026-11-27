/* FUNCTION scheduler_delete_all @ 08062a88 */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  int local_8;
  
  while ((*(int *)(param_1 + 4) != 0 && (*(int *)(*(int *)(param_1 + 4) + 4) == param_2))) {
    pvVar1 = *(void **)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
  }
  local_8 = *(int *)(param_1 + 4);
  if (local_8 != 0) {
    while (*(int *)(local_8 + 0xc) != 0) {
      if (*(int *)(*(int *)(local_8 + 0xc) + 4) == param_2) {
        pvVar1 = *(void **)(local_8 + 0xc);
        *(undefined4 *)(local_8 + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
        free(pvVar1);
      }
      else {
        local_8 = *(int *)(local_8 + 0xc);
      }
    }
  }
  return;
}



