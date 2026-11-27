/* 0003bea8 FUN_0003bea8 */

undefined4 FUN_0003bea8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*DAT_0003bf30 != 0) {
    FUN_00052308(0,DAT_0003bf34 /* "human_sms_check" */,DAT_0003bf38 /* "human.c" */,DAT_0003bf3c,param_4);
  }
  if (*(int *)(param_1 + 0x20) == 2) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x20) != 3) {
    return 0;
  }
  pcVar1 = strstr(param_2,(char *)(*(int *)(param_1 + 0x44) + 0x284));
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  FUN_0003aa98(param_1,0);
  return 1;
}


