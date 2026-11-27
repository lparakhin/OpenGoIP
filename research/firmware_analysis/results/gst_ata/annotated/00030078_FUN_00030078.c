/* 00030078 FUN_00030078 */

void FUN_00030078(int param_1)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *__s;
  int iVar6;
  char acStack_338 [512];
  char acStack_138 [128];
  char acStack_b8 [128];
  char acStack_38 [32];
  
  *(undefined4 *)(param_1 + 0x508) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined4 *)(param_1 + 0x558) = 3;
  pcVar2 = (char *)FUN_00031390(DAT_000307c4 /* "L%d_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) &&
      (pcVar2 = strstr(pcVar2,DAT_000307c8 /* "M1:" */), pcVar2 != (char *)0x0)) &&
     (*(char *)(param_1 + 0x474) != '\0')) {
    if (*(void **)(param_1 + 0x5ec) != (void *)0x0) {
      free(*(void **)(param_1 + 0x5ec));
    }
    pcVar2 = strdup((char *)(param_1 + 0x474));
    *(char **)(param_1 + 0x5ec) = pcVar2;
  }
  if (*(char *)(param_1 + 0x5dd) != '\0') {
    FUN_000520dc(0,DAT_000307d0 /* "voip_to_pstn" */,DAT_000307d4 /* "fxo_state.c" */,DAT_000307d8,DAT_000307cc /* "channel%d gwfw=%s" */,*(int *)(param_1 + 0x2ac) + 1
                 ,param_1 + 0x474);
  }
  if ((*(int *)(param_1 + 0x5ec) == 0) && (*(char *)(param_1 + 0x474) != '\0')) {
    __s = (char *)(param_1 + 0x474);
    pcVar2 = strchr(__s,0x2c);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      if (*(void **)(param_1 + 0x5ec) != (void *)0x0) {
        free(*(void **)(param_1 + 0x5ec));
      }
      pcVar2 = strdup(pcVar2 + 1);
      *(char **)(param_1 + 0x5ec) = pcVar2;
    }
    if (((*(char *)(param_1 + 0x474) != '#') &&
        (pcVar2 = strstr(__s,DAT_000307dc /* "#31#" */), pcVar2 == (char *)0x0)) &&
       (pcVar2 = strchr(__s,0x23), pcVar2 != (char *)0x0)) {
      *pcVar2 = '\0';
      if (*(void **)(param_1 + 0x5ec) != (void *)0x0) {
        free(*(void **)(param_1 + 0x5ec));
      }
      pcVar2 = strdup(pcVar2 + 1);
      *(char **)(param_1 + 0x5ec) = pcVar2;
    }
    FUN_000257b4(param_1,0);
    FUN_000283ec(param_1);
    memset(acStack_338,0,0x200);
    FUN_00024ae4(*(undefined4 *)(param_1 + 0x2ac),acStack_338);
    iVar3 = FUN_00024770(__s,acStack_338,(void *)(param_1 + 0x3f4));
    memset((void *)(param_1 + 0x3f4),0,0x80);
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    if ((iVar3 < 0) && (iVar3 = FUN_0003209c(param_1), iVar3 != 0)) {
      FUN_000520dc(0,DAT_000307d0 /* "voip_to_pstn" */,DAT_000307d4 /* "fxo_state.c" */,DAT_000307e4,DAT_000307e0 /* "channel%d restricted dial plan limited" */,
                   *(int *)(param_1 + 0x2ac) + 1);
      uVar4 = DAT_000307ec;
      if (*DAT_000307e8 != 0) {
        uVar4 = 1;
      }
      FUN_000267ec(param_1,uVar4);
      FUN_000397fc(param_1,DAT_000307f0 /* "GSMOutCall" */,0);
      FUN_00027578(param_1,DAT_000307f4 /* "FXO IDLE STATE" */,DAT_000307f8,0xffffffff,1);
    }
    else {
      iVar3 = FUN_0002f9d8(param_1,__s);
      if (iVar3 == 1) {
        if (*(char *)(param_1 + 0x5dd) != '\0') {
          FUN_000520dc(0,DAT_000307d0 /* "voip_to_pstn" */,DAT_000307d4 /* "fxo_state.c" */,DAT_00030800,DAT_000307fc /* "channel%d GSMDIAL %s" */,
                       *(int *)(param_1 + 0x2ac) + 1,__s);
        }
        uVar4 = FUN_0003262c(param_1,__s);
        *(undefined4 *)(param_1 + DAT_00030804) = uVar4;
        FUN_000397fc(param_1,DAT_00030808 /* "GSMDial" */,__s);
        FUN_00016c70(param_1,__s);
        sprintf(acStack_38,DAT_0003080c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
        snprintf(acStack_b8,0x80,DAT_00030814 /* "%s:%s" */,DAT_00030810 /* "DIALING" */,__s);
        FUN_00054b2c(acStack_38,acStack_b8);
        FUN_00044b2c(param_1,DAT_00030810 /* "DIALING" */,__s);
        FUN_0003202c(param_1,DAT_00030818 /* "call %s:%s" */,DAT_00030810 /* "DIALING" */,__s);
        FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
        *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
        *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x534) + 1;
        *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
        *(int *)(param_1 + 0x52c) = *(int *)(param_1 + 0x52c) + 1;
        iVar3 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + 1;
        }
        iVar3 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xb0) = *(int *)(iVar3 + 0xb0) + 1;
        }
        FUN_00032370(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x528));
        sprintf((char *)(param_1 + 0x2b4),__s);
        FUN_00027578(param_1,DAT_0003081c /* "FXO CALLING STATE" */,DAT_00030820,10,1);
        if (*(char *)(*(int *)(param_1 + 0x60c) + 0x25c) != '\0') {
          FUN_000520dc(0,DAT_000307d0 /* "voip_to_pstn" */,DAT_000307d4 /* "fxo_state.c" */,DAT_00030828,DAT_00030824 /* "channel%d ussd_dial=1, drop the ATD" */,
                       *(int *)(param_1 + 0x2ac) + 1);
          FUN_0004de34(param_1,DAT_0003082c /* "GSMDropCall" */,0);
          FUN_000397fc(param_1,DAT_000307f0 /* "GSMOutCall" */,0);
        }
        *(undefined1 *)(*(int *)(param_1 + 0x60c) + 0x25c) = 0;
      }
    }
    memset((void *)(param_1 + 0x474),0,0x80);
  }
  else {
    pbVar5 = (byte *)FUN_00031390(DAT_00030830 /* "L%d_T_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2ac) + 1);
    if ((((pbVar5 == (byte *)0x0) || (*pbVar5 == 0)) &&
        (pbVar5 = (byte *)FUN_00031390(DAT_000307c4 /* "L%d_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2ac) + 1),
        pbVar5 == (byte *)0x0)) || (*pbVar5 == 0)) {
      iVar3 = FUN_0002f8bc();
      iVar6 = param_1 + 0x114;
      FUN_000257b4(param_1,iVar3);
      FUN_00027f5c(iVar6);
      FUN_00027f64(iVar6);
      *(undefined4 *)(param_1 + 0x500) = 1;
      FUN_0000bad0(iVar6,1);
      uVar4 = DAT_0003084c;
      if (iVar3 == 0) {
        uVar4 = DAT_00030850;
      }
      FUN_00027578(param_1,DAT_00030848 /* "FXO USER DIALING STATE" */,uVar4,0,1);
    }
    else {
      if (*(int *)(param_1 + 0x5ec) != 0) {
        pbVar1 = pbVar5 + 3;
        do {
          pbVar5 = pbVar1;
          pbVar1 = pbVar5 + 1;
        } while ((*(ushort *)(*DAT_00030834 + (uint)*pbVar5 * 2) & 0x20) != 0);
      }
      snprintf(acStack_138,0x80,DAT_00030838,pbVar5);
      FUN_000257b4(param_1,0);
      sprintf(acStack_38,DAT_00030830 /* "L%d_T_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2ac) + 1);
      FUN_00054b2c(acStack_38,DAT_0003083c);
      FUN_000520dc(0,DAT_000307d0 /* "voip_to_pstn" */,DAT_000307d4 /* "fxo_state.c" */,0x1b0,DAT_00030840 /* "GSMDIAL %s" */,acStack_138);
      uVar4 = FUN_0003262c(param_1,acStack_138);
      *(undefined4 *)(param_1 + DAT_00030804) = uVar4;
      FUN_000397fc(param_1,DAT_00030808 /* "GSMDial" */,acStack_138);
      FUN_00016c70(param_1,acStack_138);
      sprintf(acStack_b8,DAT_0003080c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
      snprintf(acStack_338,0x80,DAT_00030814 /* "%s:%s" */,DAT_00030810 /* "DIALING" */,acStack_138);
      FUN_00054b2c(acStack_b8,acStack_338);
      FUN_00044b2c(param_1,DAT_00030810 /* "DIALING" */,acStack_138);
      FUN_0003202c(param_1,DAT_00030818 /* "call %s:%s" */,DAT_00030810 /* "DIALING" */,acStack_138);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
      *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x534) + 1;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      *(int *)(param_1 + 0x52c) = *(int *)(param_1 + 0x52c) + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + 1;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xb0) = *(int *)(iVar3 + 0xb0) + 1;
      }
      FUN_00032370(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x528));
      sprintf((char *)(param_1 + 0x2b4),acStack_138);
      FUN_00027578(param_1,DAT_0003081c /* "FXO CALLING STATE" */,DAT_00030820,10,1);
      if (*(char *)(*(int *)(param_1 + 0x60c) + 0x25c) != '\0') {
        FUN_000520dc(0,DAT_000307d0 /* "voip_to_pstn" */,DAT_000307d4 /* "fxo_state.c" */,DAT_00030844,DAT_00030824 /* "channel%d ussd_dial=1, drop the ATD" */,
                     *(int *)(param_1 + 0x2ac) + 1);
        FUN_0004de34(param_1,DAT_0003082c /* "GSMDropCall" */,0);
        FUN_000397fc(param_1,DAT_000307f0 /* "GSMOutCall" */,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x60c) + 0x25c) = 0;
    }
  }
  return;
}


