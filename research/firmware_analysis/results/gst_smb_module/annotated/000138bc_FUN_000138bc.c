/* 000138bc FUN_000138bc */

uint FUN_000138bc(short *param_1)

{
  uint uVar1;
  
  if (*param_1 == 2) {
    uVar1 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


