/* 00026034 FUN_00026034 */

void FUN_00026034(void)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  local_c = 0;
  puVar1 = (undefined4 *)FUN_0002d9a4(&local_c,0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *puVar1 = local_c;
    puVar1[2] = puVar1[2] + 1;
  }
  return;
}


