/* 00026250 FUN_00026250 */

uint FUN_00026250(char *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  pcVar1 = (char *)FUN_00040e80(DAT_000265ac);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*param_1 != '\0')) {
    pcVar1 = strcasestr(param_1,DAT_000265b0);
    if ((((pcVar1 == (char *)0x0) && (iVar2 = strcmp(param_1,DAT_000265bc /* "T Star" */), iVar2 != 0)) &&
        ((iVar2 = strcmp(param_1,DAT_000265c0 /* "Far EasTone" */), iVar2 != 0 &&
         ((iVar2 = strcmp(param_1,DAT_000265c4 /* "Chunghwa Telecom" */), iVar2 != 0 &&
          (iVar2 = strcmp(param_1,DAT_000265c8 /* "GT 4G" */), iVar2 != 0)))))) &&
       ((iVar2 = strcmp(param_1,DAT_000265cc /* "TW Mobile" */), iVar2 != 0 &&
        (iVar2 = strcmp(param_1,DAT_000265d0 /* "UNICOM HK" */), iVar2 != 0)))) {
      iVar2 = strcmp(param_1,DAT_000265d4 /* "CSL" */);
      uVar3 = 0;
      if (((((iVar2 == 0) || (iVar2 = strcmp(param_1,DAT_000265d8 /* "Globe Telecom-PH CMCC" */), iVar2 == 0)) ||
           (iVar2 = strcmp(param_1,DAT_000265dc /* "Globe Telecom-PH" */), iVar2 == 0)) ||
          ((uVar3 = strcmp(param_1,DAT_000265e0 /* "SMART" */), uVar3 == 0 ||
           (uVar3 = strcmp(param_1,DAT_000265e4 /* "China Mobile HK" */), uVar3 == 0)))) ||
         ((uVar3 = strcmp(param_1,DAT_000265e8), uVar3 == 0 ||
          (uVar3 = strcmp(param_1,DAT_000265ec /* "cjmobile" */), uVar3 == 0)))) {
        FUN_00040f18(DAT_000265b4 /* "AREA_LOCK" */,DAT_000265b8);
        return uVar3;
      }
      iVar2 = strncmp(param_1,DAT_000265f0 /* "460" */,3);
      uVar3 = (uint)(iVar2 == 0);
      pcVar1 = strcasestr(param_1,DAT_000265f4 /* "CHN" */);
      if (pcVar1 != (char *)0x0) {
        uVar3 = 1;
      }
      pcVar1 = strcasestr(param_1,DAT_000265f8 /* "CHINA" */);
      if (pcVar1 != (char *)0x0) {
        uVar3 = 1;
      }
      pcVar1 = strcasestr(param_1,DAT_000265fc /* "CMCC" */);
      if (pcVar1 != (char *)0x0) {
        uVar3 = 1;
      }
      pcVar1 = strcasestr(param_1,DAT_00026600 /* "UNICOM" */);
      if (pcVar1 != (char *)0x0) {
        uVar3 = 1;
      }
      pcVar1 = strcasestr(param_1,DAT_00026604 /* "HOdo" */);
      if (pcVar1 != (char *)0x0) {
        uVar3 = 1;
      }
      pcVar1 = strcasestr(param_1,DAT_00026608 /* "T.WORLD" */);
      if (pcVar1 != (char *)0x0) {
        uVar3 = 1;
      }
      pcVar1 = strcasestr(param_1,DAT_0002660c /* "Uyou" */);
      iVar2 = strcmp(param_1,DAT_000265d4 /* "CSL" */);
      if (pcVar1 != (char *)0x0) {
        uVar3 = 1;
      }
      if ((iVar2 == 0) || (iVar2 = strcmp(param_1,DAT_00026610 /* "Sharing" */), iVar2 == 0)) {
        uVar3 = 1;
      }
      else {
        iVar2 = strcmp(param_1,DAT_000265e8);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
      }
      pcVar1 = (char *)FUN_00040e80(DAT_00026614 /* "AREA" */);
      if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
        if (uVar3 != 0) {
          FUN_00040f18(DAT_0002661c /* "AREA_CODE" */,DAT_00026618);
          FUN_00041110();
        }
        return 0;
      }
      iVar2 = strcmp(pcVar1,DAT_000265f4 /* "CHN" */);
      if (iVar2 == 0) {
        *DAT_00026620 = 1;
      }
      else {
        iVar2 = strcmp(pcVar1,DAT_00026624 /* "OVS2" */);
        if (iVar2 == 0) {
          iVar2 = 2;
        }
        else {
          iVar2 = 0;
        }
        *DAT_00026620 = iVar2;
      }
      iVar2 = *DAT_00026620;
      if (iVar2 == 1 && uVar3 == 1) {
        FUN_00040f18(DAT_000265b4 /* "AREA_LOCK" */,DAT_000265b8);
        return 0;
      }
      if ((iVar2 != 2 && iVar2 != 0) || (uVar3 != 0)) {
        FUN_00040f18(DAT_000265b4 /* "AREA_LOCK" */,DAT_00026618);
        return 1;
      }
    }
    FUN_00040f18(DAT_000265b4 /* "AREA_LOCK" */,DAT_000265b8);
  }
  return uVar3;
}


