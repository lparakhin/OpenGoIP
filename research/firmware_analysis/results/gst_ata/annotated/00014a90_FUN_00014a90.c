/* 00014a90 FUN_00014a90 */

void FUN_00014a90(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char *__s2;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char acStack_48 [36];
  
  piVar4 = DAT_00014cd8;
  piVar3 = DAT_00014cd4;
  piVar2 = DAT_00014cd0;
  piVar1 = DAT_00014ccc;
  iVar9 = 0;
  do {
    if (*piVar1 <= iVar9) {
      return;
    }
    iVar5 = FUN_00022d38(iVar9);
    if (iVar5 != 0) {
      iVar8 = *(int *)(iVar5 + 0x60c);
      __s2 = (char *)FUN_00031390(DAT_00014cdc /* "LINE%d_GSM_IMEI" */,*(int *)(iVar5 + 0x2ac) + 1);
      if ((*(char **)(iVar5 + 0x6dc) == (char *)0x0) ||
         (iVar6 = strcmp(*(char **)(iVar5 + 0x6dc),__s2), iVar6 != 0)) {
        FUN_00036b78(iVar8,1);
        *(undefined1 *)(iVar8 + 0x271) = 0;
        if (*(char *)(iVar8 + 0x270) == '\0') {
          if (*(int *)(iVar8 + 0x268) != 0) {
            FUN_00009d44(iVar8,DAT_00014ce0 /* "AT+GTSET=\"SMSNUM\",2" */,1000);
            if ((*piVar1 < *(int *)(DAT_00014ce4 + 0xa0)) ||
               (*(int *)(DAT_00014ce4 + 0xa0) == *(int *)(iVar5 + 0x2ac) + 1)) {
              FUN_000520dc(0,DAT_00014cec /* "handle_imei_setting" */,DAT_00014cf0 /* "callback.c" */,DAT_00014cf4,DAT_00014ce8 /* "gsm%d cli_type==%d" */,
                           *(int *)(*(int *)(iVar8 + 0x10c) + 0x2ac) + 1,
                           *(undefined1 *)(iVar8 + 0x19d));
            }
            if (*piVar3 == 0) {
              uVar7 = DAT_00014d08 /* "AT+GTSET=\"SIMPIPE\",2" */;
              if (*(ushort *)(iVar8 + 0x19c) != DAT_00014d04) goto LAB_00014bf0;
            }
            else {
              uVar7 = DAT_00014d00 /* "AT+QCFG=\"SIM/Type\",1" */;
              if ((*piVar4 == 0) && (*DAT_00014cf8 == 0)) {
                FUN_00009d44(iVar8,DAT_00014cfc /* "AT+QCFG=\"SIM/Reset\",1" */,0xffffffff);
                uVar7 = DAT_00014d00 /* "AT+QCFG=\"SIM/Type\",1" */;
              }
            }
            FUN_00009d44(iVar8,uVar7,2000);
          }
LAB_00014bf0:
          if (*piVar2 == 0) {
            uVar7 = DAT_00014d14 /* "AT+CFUN=1,1" */;
            if (*piVar3 == 0) {
              uVar7 = DAT_00014d18 /* "AT+CFUN=15" */;
            }
            FUN_00009d44(iVar8,uVar7,DAT_00014d10);
          }
          else {
            FUN_0004de34(iVar8,DAT_00014d0c /* "GSMDLReboot" */,0);
          }
          FUN_00010634(iVar8);
          sprintf(acStack_48,DAT_00014d1c /* "LINE%d_GSM_SIM" */,*(int *)(*(int *)(iVar8 + 0x10c) + 0x2ac) + 1);
          FUN_00054b2c(acStack_48,DAT_00014d20);
          FUN_00055218(*(undefined4 *)(iVar8 + 300),0xffffffff);
          if (*(char *)(iVar8 + 0x270) == '\0') {
            FUN_00055218(*(undefined4 *)(iVar8 + 0x144),0xffffffff);
          }
          *(undefined1 *)(iVar8 + 0x273) = 0;
          *(undefined1 *)(iVar8 + 0x194) = 0;
          FUN_0003129c(*(undefined4 *)(iVar8 + 0x10c),DAT_00014d24 /* "MLOGOUT" */,7);
          FUN_0003202c(*(undefined4 *)(iVar8 + 0x10c),DAT_00014d28 /* "operator " */);
          FUN_0003202c(*(undefined4 *)(iVar8 + 0x10c),DAT_00014d2c /* "CSQ " */);
        }
      }
    }
    iVar9 = iVar9 + 1;
  } while( true );
}


