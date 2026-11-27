/* 00013738 auto_sms_ussd_init */

void auto_sms_ussd_init(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  pvVar3 = malloc(0xa4);
  uVar5 = DAT_00013828 /* auto_sms_ussd.c */;
  uVar4 = DAT_00013824 /* auto_sms_ussd_init */;
  uVar6 = 0xbb;
  *(void **)(param_1 + 0x598) = pvVar3;
  uVar1 = DAT_0001382c;
  if (pvVar3 != (void *)0x0) {
    *(int *)((int)pvVar3 + 0xa0) = param_1;
    uVar4 = create_timer(DAT_00013830,pvVar3,uVar1,0xbb);
    *(undefined4 *)((int)pvVar3 + 0x9c) = uVar4;
    pvVar3 = malloc(0xa4);
    uVar5 = DAT_00013828 /* auto_sms_ussd.c */;
    uVar4 = DAT_00013824 /* auto_sms_ussd_init */;
    uVar6 = 0xc1;
    *(void **)(param_1 + 0x59c) = pvVar3;
    uVar1 = DAT_0001382c;
    if (pvVar3 != (void *)0x0) {
      *(int *)((int)pvVar3 + 0xa0) = param_1;
      uVar4 = create_timer(DAT_00013830,pvVar3,uVar1,0xc1);
      *(undefined4 *)((int)pvVar3 + 0x9c) = uVar4;
      pvVar3 = malloc(0xa4);
      uVar5 = DAT_00013828 /* auto_sms_ussd.c */;
      uVar4 = DAT_00013824 /* auto_sms_ussd_init */;
      uVar6 = 199;
      *(void **)(param_1 + 0x5a0) = pvVar3;
      uVar2 = DAT_00013830;
      uVar1 = DAT_0001382c;
      if (pvVar3 != (void *)0x0) {
        *(int *)((int)pvVar3 + 0xa0) = param_1;
        uVar4 = create_timer(uVar2,pvVar3,uVar1,199);
        *(undefined4 *)((int)pvVar3 + 0x9c) = uVar4;
        return;
      }
    }
  }
  __debug_log(1,uVar4,uVar5,uVar6,DAT_00013834 /* SYS ERROR: %m */);
  return;
}


