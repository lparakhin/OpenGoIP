/* 0000d5e4 FUN_0000d5e4 */

undefined4 FUN_0000d5e4(char *param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (0x32 < param_2) {
    pcVar1 = strdup(param_1);
    *param_3 = pcVar1;
    *(char *)(param_3 + 1) = param_1[0x20];
    memcpy(param_3 + 2,param_1 + 0x21,4);
    memcpy(param_3 + 3,param_1 + 0x26,4);
    memcpy(param_3 + 4,param_1 + 0x2a,2);
    memcpy((void *)((int)param_3 + 0x12),param_1 + 0x2c,2);
    memcpy(param_3 + 5,param_1 + 0x2e,2);
    memcpy((void *)((int)param_3 + 0x16),param_1 + 0x30,2);
    param_3[7] = 0;
    uVar2 = 0x33;
  }
  return uVar2;
}


