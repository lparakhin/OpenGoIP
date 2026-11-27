/* 000191dc FUN_000191dc */

undefined4 * FUN_000191dc(void)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  local_c = 0;
  puVar1 = (undefined4 *)FUN_00020cd4(&local_c,0x18);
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
  return puVar1;
}


