/* FUNCTION memblk_free @ 0805acc0 */

void memblk_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_10;
  
  local_10 = (undefined4 *)*param_1;
  *param_1 = 0;
  while (local_10 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_10;
    free(local_10);
    local_10 = puVar1;
  }
  return;
}



