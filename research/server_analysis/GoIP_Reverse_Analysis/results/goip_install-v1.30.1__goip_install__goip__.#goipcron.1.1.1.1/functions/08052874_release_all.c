/* FUNCTION release_all @ 08052874 */

void release_all(void *param_1)

{
  undefined4 *puVar1;
  uint local_10;
  undefined4 *local_c;
  
  free(param_1);
  for (local_10 = 0; local_10 < telstrcount; local_10 = local_10 + 1) {
    local_c = *(undefined4 **)(local_10 * 4 + telhead);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*local_c;
      free_telstr(local_c);
      *(undefined4 *)(local_10 * 4 + telhead) = 0;
      local_c = puVar1;
    }
  }
  return;
}



