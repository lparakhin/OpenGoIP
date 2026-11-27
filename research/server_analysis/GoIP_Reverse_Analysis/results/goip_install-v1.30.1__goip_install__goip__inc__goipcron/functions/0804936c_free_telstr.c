/* FUNCTION free_telstr @ 0804936c */

void free_telstr(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  local_c = *(undefined4 **)((int)param_1 + 4);
  while (local_c != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_c;
    free(local_c);
    local_c = puVar1;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}



