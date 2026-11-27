/* 00026c40 FUN_00026c40 */

void FUN_00026c40(void)

{
  int *piVar1;
  int local_c;
  
  local_c = 0;
  piVar1 = (int *)FUN_0002d9a4(&local_c,0x14);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[1] = local_c;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


