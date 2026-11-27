/* 0002a160 FUN_0002a160 */

undefined4 FUN_0002a160(void *param_1,short *param_2)

{
  if (*param_2 != 2) {
    return 0xffffffff;
  }
  memcpy(param_1,param_2,0x10);
  return 0x10;
}


