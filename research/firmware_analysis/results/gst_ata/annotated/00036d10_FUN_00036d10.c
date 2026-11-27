/* 00036d10 FUN_00036d10 */

void FUN_00036d10(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_30 [32];
  
  pcVar1 = (char *)FUN_00031390(DAT_00037144 /* "LINE%d_GSM_MODULE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sprintf(acStack_30,DAT_00037148 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003714c /* "GSM_MODULE" */);
    FUN_00054b2c(acStack_30,param_3);
    strncpy((char *)(param_1 + 0x218),param_3,0x14);
    if ((*DAT_00037150 == 0) && (*DAT_00037154 == 0)) {
      FUN_00009d44(param_1,DAT_00037158 /* "AT+CREG=2" */,0xffffffff);
    }
    if (*DAT_00037154 == 0) {
      FUN_00009d44(param_1,DAT_0003715c /* "AT+CMEE=1" */,0xffffffff);
    }
    if (*DAT_00037160 != 0) {
      FUN_00009d44(param_1,DAT_00037164 /* "AT+QOEM=\"dbltek\",1" */,0xffffffff);
      FUN_00009d44(param_1,DAT_00037168 /* "AT+QCFG=\"cdmasms/cmtformat\",0" */,0xffffffff);
      FUN_00009d44(param_1,DAT_0003716c /* "AT+QURCCFG=\"URCPORT\",\"UART1\"" */,0xffffffff);
      FUN_00009d44(param_1,DAT_00037170 /* "AT+QNVW=3532,0,\"00\"" */,0xffffffff);
      FUN_00009d44(param_1,DAT_00037174 /* "AT+CGREG=2" */,0xffffffff);
      FUN_00009d44(param_1,DAT_00037178 /* "AT+QDAI=1,1,0,4,0" */,0xffffffff);
    }
    if ((*DAT_0003717c != 0) && (*DAT_00037154 == 0)) {
      FUN_00009d44(param_1,DAT_00037180 /* "AT+QSTK=0" */,0xffffffff);
    }
    if (*(int *)(param_1 + 0x268) == 0) {
      uVar2 = DAT_00037184 /* "AT+GTSET=\"SIMPIPE\",0" */;
      if (((*DAT_0003717c != 0) && (uVar2 = DAT_0003718c /* "AT+QCFG=\"SIM/Type\",0" */, *DAT_00037160 == 0)) &&
         (*DAT_00037154 == 0)) {
        FUN_00009d44(param_1,DAT_00037188 /* "AT+QCFG=\"SIM/Reset\",0" */,0xffffffff);
        uVar2 = DAT_0003718c /* "AT+QCFG=\"SIM/Type\",0" */;
      }
      FUN_00009d44(param_1,uVar2,0xffffffff);
      uVar2 = DAT_00037190 /* "ATE1" */;
    }
    else if (*DAT_0003717c == 0) {
      iVar3 = *DAT_0003719c;
      *(char *)(param_1 + 0x19c) = (char)iVar3;
      uVar2 = DAT_000371a0 /* "AT+GTSET=\"SIMPIPE\",2" */;
      if (iVar3 != 2) {
        uVar2 = DAT_000371a4 /* "AT+GTSET=\"SIMPIPE\",1" */;
      }
      FUN_00009da8(param_1,uVar2,0xffffffff,DAT_000371a8 /* "SIMPIPE" */,0,0xffffffff);
      uVar2 = DAT_000371ac /* "ATE0" */;
    }
    else {
      if ((*DAT_00037160 == 0) && (*DAT_00037154 == 0)) {
        FUN_00009d44(param_1,DAT_00037194 /* "AT+QCFG=\"SIM/Reset\",1" */,0xffffffff);
      }
      FUN_00009d44(param_1,DAT_00037198 /* "AT+QCFG=\"SIM/Type\",1" */,0xffffffff);
      uVar2 = DAT_000371ac /* "ATE0" */;
    }
    FUN_00009d44(param_1,uVar2,0xffffffff);
    if (*DAT_00037150 != 0) {
      FUN_00009d44(param_1,DAT_000371b0 /* "AT+ZMEID" */,0xffffffff);
    }
    FUN_0000b398(param_1);
    pcVar1 = (char *)FUN_00031390(DAT_000371b4 /* "LINE%d_SIM_ICCID" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\0')) {
      FUN_0000b338(param_1);
    }
    if ((*DAT_000371b8 == 0) && (*DAT_0003717c == 0)) {
      if (*DAT_00037150 == 0) {
        FUN_00009d44(param_1,DAT_000371bc /* "ATS94=0" */,0xffffffff);
        FUN_00009d44(param_1,DAT_000371c0 /* "ATS96=0" */,0xffffffff);
        FUN_00009d44(param_1,DAT_000371c4 /* "AT+VTA=0" */,0xffffffff);
      }
      uVar2 = DAT_000371c8 /* "AT+VTD=0" */;
      if (*DAT_00037150 != 0) {
        uVar2 = DAT_000371cc /* "AT+VTD=0,1" */;
      }
      FUN_00009d44(param_1,uVar2,0xffffffff);
    }
    if (*DAT_0003717c != 0) {
      FUN_00009d44(param_1,DAT_000371d0 /* "AT+QTONEDET=1" */,0xffffffff);
    }
    if (*DAT_00037150 != 0) {
      FUN_00009d44(param_1,DAT_000371d4 /* "AT+ZCVF=2" */,0xffffffff);
      FUN_00009d44(param_1,DAT_000371d8 /* "AT+DDET=1" */,0xffffffff);
    }
    uVar2 = DAT_000371dc /* "ATI" */;
    if ((*DAT_00037154 == 0) && (uVar2 = DAT_000371e0 /* "ATI8" */, *DAT_00037150 != 0)) {
      uVar2 = DAT_000371e4 /* "AT+CGMR" */;
    }
    FUN_00009d44(param_1,uVar2,0xffffffff);
    FUN_00036b78(param_1,0);
    FUN_00013f8c(*(undefined4 *)(param_1 + 0x10c));
    FUN_00055218(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    FUN_00031608(*(undefined4 *)(param_1 + 0x10c));
    FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
    FUN_00035ee4(param_1,DAT_000371e8 /* "GSM IDLE STATE" */,DAT_000371ec,0xffffffff);
  }
  return;
}


