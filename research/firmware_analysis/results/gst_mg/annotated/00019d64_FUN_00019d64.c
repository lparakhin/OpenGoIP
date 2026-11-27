/* 00019d64 FUN_00019d64 */

undefined4 FUN_00019d64(undefined4 *param_1,char *param_2,int param_3)

{
  if (param_3 < 0x33) {
    return 0xffffffff;
  }
  memset(param_2,0,0x20);
  strncpy(param_2,(char *)*param_1,0x20);
  param_2[0x20] = *(char *)(param_1 + 1);
  memcpy(param_2 + 0x21,param_1 + 2,4);
  memcpy(param_2 + 0x26,param_1 + 3,4);
  memcpy(param_2 + 0x2a,param_1 + 4,2);
  memcpy(param_2 + 0x2c,(void *)((int)param_1 + 0x12),2);
  memcpy(param_2 + 0x2e,param_1 + 5,2);
  memcpy(param_2 + 0x30,(void *)((int)param_1 + 0x16),2);
  return 0x33;
}


