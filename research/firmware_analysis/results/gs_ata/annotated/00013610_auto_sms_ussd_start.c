/* 00013610 auto_sms_ussd_start */

undefined4
auto_sms_ussd_start(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar3 = DAT_00013730 /* type:%d, %s,%s,%s,%s,%s */;
  uVar2 = DAT_0001372c /* auto_sms_ussd.c */;
  uVar1 = DAT_00013728 /* auto_sms_ussd_start */;
  uVar5 = 0xffffffff;
  if (param_2 - 1U < 3) {
    piVar4 = *(int **)(param_1 + param_2 * 4 + 0x594);
    *piVar4 = param_2;
    piVar4[1] = 1;
    __debug_log(4,uVar1,uVar2,0xaa,uVar3,param_2,param_3,param_4,param_5,param_6,param_7);
    snprintf((char *)(piVar4 + 2),0x13,DAT_00013734,param_3);
    snprintf((char *)(piVar4 + 7),0x1f,DAT_00013734,param_4);
    snprintf((char *)(piVar4 + 0xf),0x1f,DAT_00013734,param_5);
    snprintf((char *)(piVar4 + 0x17),0x1f,DAT_00013734,param_6);
    snprintf((char *)(piVar4 + 0x1f),0x1f,DAT_00013734,param_7);
    if (param_2 == 3) {
      if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
        piVar4[1] = 0;
      }
    }
    else {
      start_timer(piVar4[0x27],1);
    }
    uVar5 = 0;
  }
  return uVar5;
}


