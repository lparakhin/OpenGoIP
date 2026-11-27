/* 0000c2b0 FUN_0000c2b0 */

void FUN_0000c2b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pvVar4 = malloc(0xa4);
  uVar6 = DAT_0000c38c /* "auto_sms_ussd.c" */;
  uVar5 = DAT_0000c388 /* "auto_sms_ussd_init" */;
  uVar7 = 0xbc;
  *(void **)(param_1 + 0x5b0) = pvVar4;
  uVar2 = DAT_0000c394 /* "auto_timeout" */;
  uVar1 = DAT_0000c390;
  if (pvVar4 != (void *)0x0) {
    *(int *)((int)pvVar4 + 0xa0) = param_1;
    uVar5 = FUN_000415a8(DAT_0000c398,pvVar4,uVar1,uVar2);
    *(undefined4 *)((int)pvVar4 + 0x9c) = uVar5;
    pvVar4 = malloc(0xa4);
    uVar6 = DAT_0000c38c /* "auto_sms_ussd.c" */;
    uVar7 = 0xc2;
    *(void **)(param_1 + 0x5b4) = pvVar4;
    uVar2 = DAT_0000c394 /* "auto_timeout" */;
    uVar1 = DAT_0000c390;
    uVar5 = DAT_0000c388 /* "auto_sms_ussd_init" */;
    if (pvVar4 != (void *)0x0) {
      *(int *)((int)pvVar4 + 0xa0) = param_1;
      uVar5 = FUN_000415a8(DAT_0000c398,pvVar4,uVar1,uVar2);
      *(undefined4 *)((int)pvVar4 + 0x9c) = uVar5;
      pvVar4 = malloc(0xa4);
      uVar6 = DAT_0000c38c /* "auto_sms_ussd.c" */;
      uVar7 = 200;
      *(void **)(param_1 + 0x5b8) = pvVar4;
      uVar3 = DAT_0000c398;
      uVar2 = DAT_0000c394 /* "auto_timeout" */;
      uVar1 = DAT_0000c390;
      uVar5 = DAT_0000c388 /* "auto_sms_ussd_init" */;
      if (pvVar4 != (void *)0x0) {
        *(int *)((int)pvVar4 + 0xa0) = param_1;
        uVar5 = FUN_000415a8(uVar3,pvVar4,uVar1,uVar2);
        *(undefined4 *)((int)pvVar4 + 0x9c) = uVar5;
        return;
      }
    }
  }
  FUN_0003e2f0(pvVar4,uVar5,uVar6,uVar7);
  return;
}


