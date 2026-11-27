/* 0000d390 FUN_0000d390 */

undefined4
FUN_0000d390(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_2 == 4) {
    piVar2 = *(int **)(param_1 + 0x5e4);
    piVar2[3] = 0;
  }
  else {
    piVar2 = *(int **)(param_1 + param_2 * 4 + 0x5dc);
  }
  uVar1 = DAT_0000d4d4 /* "type:%d, %s,%s,%s,%s,%s" */;
  *piVar2 = param_2;
  piVar2[1] = 1;
  FUN_000520dc(0,DAT_0000d4d8 /* "auto_sms_ussd_start" */,DAT_0000d4dc /* "auto_sms_ussd.c" */,DAT_0000d4e0,uVar1,param_2,param_3,param_4,param_5,
               param_6,param_7);
  snprintf((char *)(piVar2 + 4),0x13,DAT_0000d4e4,param_3);
  snprintf((char *)(piVar2 + 9),0x1f,DAT_0000d4e4,param_4);
  snprintf((char *)(piVar2 + 0x11),0x1f,DAT_0000d4e4,param_5);
  snprintf((char *)(piVar2 + 0x19),0x1f,DAT_0000d4e4,param_6);
  snprintf((char *)(piVar2 + 0x21),0x1f,DAT_0000d4e4,param_7);
  if (param_2 - 1U < 2) {
    *(undefined4 *)piVar2[0x29] = DAT_0000d4e8;
    FUN_00055218(piVar2[0x29],1);
  }
  else if (param_2 == 4) {
    *(undefined4 *)piVar2[0x29] = DAT_0000d4ec;
    FUN_0000c8d4(piVar2);
  }
  else if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    piVar2[1] = 0;
  }
  return 0;
}


