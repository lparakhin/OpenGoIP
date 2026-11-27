/* FUNCTION free_telstr @ 00401600 */

/* free_telstr */

void __cdecl free_telstr(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  while (local_8 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_8;
    free(local_8);
    local_8 = puVar1;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}



