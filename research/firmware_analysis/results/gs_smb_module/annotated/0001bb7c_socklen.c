/* 0001bb7c socklen */

undefined4 socklen(short *param_1)

{
  if (*param_1 == 1) {
    return 0x70;
  }
  if (*param_1 == 2) {
    return 0x10;
  }
  return 0x10;
}


