/* 0004068c send_init */

undefined4 * send_init(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  
  puVar3 = (undefined4 *)calloc(1,0x68);
  iVar6 = *(int *)(param_1 + 0x54);
  if (puVar3 == (undefined4 *)0x0) {
    __debug_log(1,DAT_000407d0 /* send_init */,DAT_000407d4 /* smsudps.c */,DAT_000407d8,DAT_000407cc /* SYS ERROR: %m */);
  }
  else {
    iVar4 = strncmp(param_2,DAT_000407dc /* FMSG */,4);
    if (iVar4 == 0) {
      *puVar3 = 1;
    }
    if (*DAT_000407e0 != 0) {
      __debug_log(4,DAT_000407d0 /* send_init */,DAT_000407d4 /* smsudps.c */,DAT_000407e8,DAT_000407e4 /* sms_type:%d */,*puVar3);
    }
    sVar5 = strlen(param_4);
    puVar3[4] = sVar5;
    msg_init(param_1,puVar3,param_4);
    uVar2 = DAT_000407f0;
    uVar1 = DAT_000407ec;
    puVar3[2] = param_3;
    iVar4 = create_timer(uVar1,puVar3,uVar2);
    puVar3[1] = iVar4;
    if (iVar4 == 0) {
      __debug_log(1,DAT_000407d0 /* send_init */,DAT_000407d4 /* smsudps.c */,DAT_000407f4,DAT_000407cc /* SYS ERROR: %m */);
    }
    start_timer(puVar3[1],1);
    if (iVar6 == 0) {
      *(undefined4 **)(param_1 + 0x54) = puVar3;
    }
    else {
      iVar4 = *(int *)(iVar6 + 100);
      while (iVar4 != 0) {
        iVar6 = *(int *)(iVar6 + 100);
        iVar4 = *(int *)(iVar6 + 100);
      }
      *(undefined4 **)(iVar6 + 100) = puVar3;
    }
  }
  return puVar3;
}


