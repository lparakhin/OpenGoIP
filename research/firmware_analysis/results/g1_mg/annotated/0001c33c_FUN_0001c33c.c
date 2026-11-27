/* 0001c33c FUN_0001c33c */

bool FUN_0001c33c(ushort param_1)

{
  if ((param_1 & 0xff) != 0x7f && (param_1 & 0xff) != 10) {
    return param_1 == 0xa8c0;
  }
  return true;
}


