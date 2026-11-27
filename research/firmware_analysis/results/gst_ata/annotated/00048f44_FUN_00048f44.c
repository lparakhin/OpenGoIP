/* 00048f44 FUN_00048f44 */

undefined8 FUN_00048f44(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  iVar5 = param_1;
  pcVar6 = param_2;
  uVar7 = param_3;
  puVar1 = (undefined4 *)calloc(1,0x6c);
  iVar4 = *(int *)(param_1 + 0x54);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_000521e4(0,DAT_0004905c /* "send_init" */,DAT_00049060 /* "smsudps.c" */,DAT_00049064,iVar5,pcVar6);
  }
  else {
    iVar2 = strncmp(param_2,DAT_00049068 /* "FMSG" */,4);
    if (iVar2 == 0) {
      *puVar1 = 1;
    }
    if (*DAT_0004906c != 0) {
      iVar5 = DAT_00049070 /* "sms_type:%d" */;
      FUN_000520dc(0,DAT_0004905c /* "send_init" */,DAT_00049060 /* "smsudps.c" */,DAT_00049074,DAT_00049070 /* "sms_type:%d" */,*puVar1,uVar7);
    }
    sVar3 = strlen(param_4);
    puVar1[4] = sVar3;
    FUN_00048d24(param_1,puVar1,param_4);
    puVar1[2] = param_3;
    iVar2 = FUN_000551cc(DAT_00049078,puVar1,DAT_0004907c,DAT_00049080 /* "sends_timeout_callback" */);
    puVar1[1] = iVar2;
    if (iVar2 == 0) {
      FUN_000521e4(0,DAT_0004905c /* "send_init" */,DAT_00049060 /* "smsudps.c" */,DAT_00049084);
    }
    FUN_00055218(puVar1[1],1);
    if (iVar4 == 0) {
      *(undefined4 **)(param_1 + 0x54) = puVar1;
    }
    else {
      do {
        iVar2 = iVar4;
        iVar4 = *(int *)(iVar2 + 0x68);
      } while (iVar4 != 0);
      *(undefined4 **)(iVar2 + 0x68) = puVar1;
    }
  }
  return CONCAT44(iVar5,puVar1);
}


