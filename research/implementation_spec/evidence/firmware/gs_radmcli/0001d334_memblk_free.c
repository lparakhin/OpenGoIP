/* 0001d334 memblk_free */

void memblk_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  
  local_18 = (undefined4 *)*param_1;
  *param_1 = 0;
  while (local_18 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_18;
    free(local_18);
    local_18 = puVar1;
  }
  return;
}


