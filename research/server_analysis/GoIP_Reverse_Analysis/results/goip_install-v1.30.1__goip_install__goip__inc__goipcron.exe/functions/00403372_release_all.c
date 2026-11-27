/* FUNCTION release_all @ 00403372 */

/* release_all */

void __cdecl release_all(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  free(param_1);
  for (local_8 = 0; local_8 < _telstrcount; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(local_8 * 4 + _telhead);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*local_c;
      free_telstr(local_c);
      *(undefined4 *)(local_8 * 4 + _telhead) = 0;
      local_c = puVar1;
    }
  }
  return;
}



