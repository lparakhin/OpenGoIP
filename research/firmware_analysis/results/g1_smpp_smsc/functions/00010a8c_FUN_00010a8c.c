/* 00010a8c FUN_00010a8c */

void FUN_00010a8c(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


