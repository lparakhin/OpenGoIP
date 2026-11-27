/* 000366f4 FUN_000366f4 */

undefined4 * FUN_000366f4(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  
  puVar4 = (undefined4 *)calloc(1,0x68);
  iVar7 = *(int *)(param_1 + 0x54);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0003e2f0(0,DAT_0003681c /* "send_init" */,DAT_00036820 /* "smsudps.c" */,DAT_00036824);
  }
  else {
    iVar5 = strncmp(param_2,DAT_00036828 /* "FMSG" */,4);
    if (iVar5 == 0) {
      *puVar4 = 1;
    }
    if (*DAT_0003682c != 0) {
      FUN_0003e1e4(0,DAT_0003681c /* "send_init" */,DAT_00036820 /* "smsudps.c" */,DAT_00036834,DAT_00036830 /* "sms_type:%d" */,*puVar4);
    }
    sVar6 = strlen(param_4);
    puVar4[4] = sVar6;
    FUN_00036558(param_1,puVar4,param_4);
    uVar3 = DAT_00036840 /* "sends_timeout_callback" */;
    uVar2 = DAT_0003683c;
    uVar1 = DAT_00036838;
    puVar4[2] = param_3;
    iVar5 = FUN_000415a8(uVar1,puVar4,uVar2,uVar3);
    puVar4[1] = iVar5;
    if (iVar5 == 0) {
      FUN_0003e2f0(0,DAT_0003681c /* "send_init" */,DAT_00036820 /* "smsudps.c" */,0x170);
    }
    FUN_00041600(puVar4[1],1);
    if (iVar7 == 0) {
      *(undefined4 **)(param_1 + 0x54) = puVar4;
    }
    else {
      iVar5 = *(int *)(iVar7 + 100);
      while (iVar5 != 0) {
        iVar7 = *(int *)(iVar7 + 100);
        iVar5 = *(int *)(iVar7 + 100);
      }
      *(undefined4 **)(iVar7 + 100) = puVar4;
    }
  }
  return puVar4;
}


