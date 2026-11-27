/* 000122b0 FUN_000122b0 */

void FUN_000122b0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


