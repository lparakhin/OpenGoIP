/* FUNCTION scheduler_delete_all @ 08067bd1 */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  int local_c;
  
  while ((*(int *)(param_1 + 4) != 0 && (*(int *)(*(int *)(param_1 + 4) + 4) == param_2))) {
    pvVar1 = *(void **)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
  }
  local_c = *(int *)(param_1 + 4);
  if (local_c != 0) {
    while (*(int *)(local_c + 0xc) != 0) {
      if (*(int *)(*(int *)(local_c + 0xc) + 4) == param_2) {
        pvVar1 = *(void **)(local_c + 0xc);
        *(undefined4 *)(local_c + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
        free(pvVar1);
      }
      else {
        local_c = *(int *)(local_c + 0xc);
      }
    }
  }
  return;
}



