/* 0001e0f0 FUN_0001e0f0 */

void FUN_0001e0f0(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_b0 [128];
  char acStack_30 [32];
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x840));
  *(undefined1 *)(param_1 + 0x844) = 1;
  if (*(int *)(param_1 + 0x674) == 0) {
    iVar4 = *(int *)(param_1 + 0x5c4);
    FUN_0001df90(iVar4,*(undefined4 *)(param_1 + 0x2a4));
    *(undefined1 *)(iVar4 + 0x263) = 0;
    *(undefined1 *)(iVar4 + 0x261) = 0;
    *(undefined1 *)(iVar4 + 0x18c) = 0;
    if (*(int *)(iVar4 + 600) != 0) {
      FUN_00009d30(iVar4,DAT_0001e280 /* "AT+GTSET=\"SMSNUM\",2" */,1000);
      uVar2 = DAT_0001e288 /* "AT+QCFG=\"SIM/Type\",1" */;
      if ((*DAT_0001e284 == 0) &&
         (uVar2 = DAT_0001e290 /* "AT+GTSET=\"SIMPIPE\",2" */, DAT_0001e28c != (*(uint *)(iVar4 + 0x194) & 0xffff))) {
        uVar2 = DAT_0001e294 /* "AT+GTSET=\"SIMPIPE\",1" */;
      }
      FUN_00009d30(iVar4,uVar2,2000);
    }
    if (*DAT_0001e298 == 0) {
      uVar3 = DAT_0001e2a4;
      uVar2 = DAT_0001e2a0 /* "AT+CFUN=1,1" */;
      if (*DAT_0001e284 == 0) {
        uVar3 = 0xffffffff;
        uVar2 = DAT_0001e2a8 /* "AT+CFUN=15" */;
      }
      FUN_00009d30(iVar4,uVar2,uVar3);
    }
    else {
      FUN_0003b0d4(iVar4,DAT_0001e29c /* "GSMDLReboot" */,0);
    }
    if (*(char *)(iVar4 + 0x262) != '\0') {
      FUN_00041600(*(undefined4 *)(iVar4 + 0x17c),0xffffffff);
    }
    FUN_0000f050(iVar4);
    if (*(int *)(*(int *)(iVar4 + 0x10c) + 0x690) != 0) {
      snprintf(acStack_b0,0x80,DAT_0001e2ac /* "IMEI%s" */);
      sVar1 = strlen(acStack_b0);
      FUN_000252f8(*(undefined4 *)(iVar4 + 0x10c),acStack_b0,sVar1);
    }
    sprintf(acStack_30,DAT_0001e2b0 /* "LINE%d_GSM_SIM" */,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_30,DAT_0001e2b4);
    FUN_00041600(*(undefined4 *)(iVar4 + 300),0xffffffff);
    *(undefined1 *)(param_1 + 0x844) = 0;
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x840),0xffffffff);
  return;
}


