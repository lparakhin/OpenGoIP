/* 00012f58 FUN_00012f58 */

void FUN_00012f58(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char acStack_38 [32];
  
  uVar7 = 4;
  pcVar1 = (char *)FUN_00040e80(DAT_00013188 /* "TELPORT" */);
  if (pcVar1 != (char *)0x0) {
    uVar7 = strtoul(pcVar1,(char **)0x0,0);
  }
  iVar6 = 0;
  if (0 < (int)uVar7) {
    do {
      iVar2 = FUN_0001ac10(iVar6);
      if (iVar2 != 0) {
        iVar5 = *(int *)(iVar2 + 0x5c4);
        pcVar1 = (char *)FUN_0002540c(DAT_0001318c /* "LINE%d_GSM_IMEI" */,*(int *)(iVar2 + 0x2a4) + 1);
        if ((*(char **)(iVar2 + 0x690) == (char *)0x0) ||
           (iVar3 = strcmp(*(char **)(iVar2 + 0x690),pcVar1), iVar3 != 0)) {
          FUN_00027180(iVar5,1);
          *(undefined1 *)(iVar5 + 0x261) = 0;
          if (*(int *)(iVar5 + 600) != 0) {
            FUN_00009d30(iVar5,DAT_00013190 /* "AT+GTSET=\"SMSNUM\",2" */,1000);
            if (((int)uVar7 < *DAT_00013194) || (*DAT_00013194 == *(int *)(iVar2 + 0x2a4) + 1)) {
              FUN_0003e1e4(0,DAT_0001319c /* "handle_imei_setting" */,DAT_000131a0 /* "callback.c" */,DAT_000131a4,DAT_00013198 /* "gsm%d cli_type==%d" */,
                           *(int *)(*(int *)(iVar5 + 0x10c) + 0x2a4) + 1,
                           *(undefined1 *)(iVar5 + 0x195));
            }
            uVar4 = DAT_000131ac /* "AT+QCFG=\"SIM/Type\",1" */;
            if ((*DAT_000131a8 != 0) ||
               (uVar4 = DAT_000131b4 /* "AT+GTSET=\"SIMPIPE\",2" */, DAT_000131b0 == (*(uint *)(iVar5 + 0x194) & 0xffff))) {
              FUN_00009d30(iVar5,uVar4,2000);
            }
          }
          if (*(char *)(iVar5 + 0x262) != '\0') {
            FUN_00041600(*(undefined4 *)(iVar5 + 0x17c),0xffffffff);
          }
          if (*DAT_000131b8 == 0) {
            uVar4 = DAT_000131c0 /* "AT+CFUN=1,1" */;
            if (*DAT_000131a8 == 0) {
              uVar4 = DAT_000131c4 /* "AT+CFUN=15" */;
            }
            FUN_00009d30(iVar5,uVar4,DAT_000131c8);
          }
          else {
            FUN_0003b0d4(iVar5,DAT_000131bc /* "GSMDLReboot" */,0);
          }
          FUN_0000f050(iVar5);
          sprintf(acStack_38,DAT_000131cc /* "LINE%d_GSM_SIM" */,*(int *)(*(int *)(iVar5 + 0x10c) + 0x2a4) + 1);
          FUN_00040f18(acStack_38,DAT_000131d0);
          FUN_00041600(*(undefined4 *)(iVar5 + 300),0xffffffff);
          if (*(char *)(iVar5 + 0x260) == '\0') {
            FUN_00041600(*(undefined4 *)(iVar5 + 0x144),0xffffffff);
          }
          *(undefined1 *)(iVar5 + 0x18c) = 0;
          *(undefined1 *)(iVar5 + 0x263) = 0;
          FUN_000252f8(*(undefined4 *)(iVar5 + 0x10c),DAT_000131d4 /* "MLOGOUT" */,7);
          FUN_00025d08(*(undefined4 *)(iVar5 + 0x10c),DAT_000131d8 /* "operator " */);
          FUN_00025d08(*(undefined4 *)(iVar5 + 0x10c),DAT_000131dc /* "CSQ " */);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar7);
  }
  return;
}


