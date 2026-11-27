/* 00016c10 FUN_00016c10 */

void FUN_00016c10(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


