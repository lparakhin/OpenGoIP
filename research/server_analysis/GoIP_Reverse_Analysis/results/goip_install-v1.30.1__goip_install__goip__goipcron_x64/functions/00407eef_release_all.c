/* FUNCTION release_all @ 00407eef */

void release_all(void *param_1)

{
  undefined8 *puVar1;
  undefined8 *local_18;
  uint local_c;
  
  free(param_1);
  for (local_c = 0; local_c < telstrcount; local_c = local_c + 1) {
    local_18 = *(undefined8 **)(telhead + (long)(int)local_c * 8);
    while (local_18 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*local_18;
      free_telstr(local_18);
      *(undefined8 *)(telhead + (long)(int)local_c * 8) = 0;
      local_18 = puVar1;
    }
  }
  return;
}



