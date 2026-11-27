/* FUNCTION free_telstr @ 00404544 */

void free_telstr(void *param_1)

{
  undefined8 *puVar1;
  undefined8 *local_10;
  
  local_10 = *(undefined8 **)((long)param_1 + 8);
  while (local_10 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*local_10;
    free(local_10);
    local_10 = puVar1;
  }
  free(*(void **)((long)param_1 + 0x10));
  free(param_1);
  return;
}



