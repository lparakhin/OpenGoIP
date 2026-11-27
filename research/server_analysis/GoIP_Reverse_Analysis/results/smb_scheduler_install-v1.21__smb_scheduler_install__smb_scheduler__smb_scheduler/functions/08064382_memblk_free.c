/* FUNCTION memblk_free @ 08064382 */

void memblk_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)*param_1;
  *param_1 = 0;
  while (local_8 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_8;
    free(local_8);
    local_8 = puVar1;
  }
  return;
}



