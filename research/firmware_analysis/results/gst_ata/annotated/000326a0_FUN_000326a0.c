/* 000326a0 FUN_000326a0 */

int FUN_000326a0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar3 = DAT_00032b04;
  if (*(int *)(DAT_00032b04 + 0x40) == 0) {
    if (param_1 == (char *)0x0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    pcVar1 = strchr(param_1,0x3f);
    if (pcVar1 != (char *)0x0) {
      FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b08);
      return 0;
    }
    pcVar1 = strstr(param_1,DAT_00032b10 /* "????" */);
    if (pcVar1 != (char *)0x0) {
      FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b08);
      return 0;
    }
    iVar2 = strcmp(param_1,DAT_00032b14 /* "UNICOM HK" */);
    if ((((iVar2 == 0) || (iVar2 = strcmp(param_1,DAT_00032b18 /* "T Star" */), iVar2 == 0)) ||
        (iVar2 = strcmp(param_1,DAT_00032b1c /* "Far EasTone" */), iVar2 == 0)) ||
       (iVar2 = strcmp(param_1,DAT_00032b20 /* "Chunghwa Telecom" */), iVar2 == 0)) {
      FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b08);
      *(undefined4 *)(iVar3 + 0x40) = 1;
      return iVar2;
    }
    iVar3 = strcmp(param_1,DAT_00032b24 /* "GT 4G" */);
    if (iVar3 != 0) {
      iVar3 = strcmp(param_1,DAT_00032b28 /* "TW Mobile" */);
      if ((((iVar3 == 0) || (iVar3 = strcmp(param_1,DAT_00032b2c /* "CSL" */), iVar3 == 0)) ||
          ((iVar3 = strcmp(param_1,DAT_00032b30 /* "Globe Telecom-PH CMCC" */), iVar3 == 0 ||
           ((iVar3 = strcmp(param_1,DAT_00032b34 /* "Globe Telecom-PH" */), iVar3 == 0 ||
            (iVar3 = strcmp(param_1,DAT_00032b38 /* "SMART" */), iVar3 == 0)))))) ||
         ((iVar3 = strcmp(param_1,DAT_00032b3c /* "China Mobile HK" */), iVar3 == 0 ||
          (((iVar3 = strcmp(param_1,DAT_00032b40), iVar3 == 0 ||
            (iVar3 = strcmp(param_1,DAT_00032b44 /* "cjmobile" */), iVar3 == 0)) ||
           (iVar3 = strcmp(param_1,DAT_00032b48 /* "abc Mobile abc Mobile" */), iVar3 == 0)))))) {
LAB_000328c0:
        FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b08);
        *(undefined4 *)(DAT_00032b04 + 0x40) = 1;
        return iVar3;
      }
      iVar3 = strcmp(param_1,DAT_00032b4c /* "PCCW-HKT Your Mobile" */);
      if (iVar3 != 0) {
        iVar3 = strcmp(param_1,DAT_00032b50 /* "3 UNICOM HK" */);
        if (((iVar3 != 0) && (iVar3 = strcmp(param_1,DAT_00032b54 /* "UNICOM(3HK) UNICOM HK" */), iVar3 != 0)) &&
           ((iVar3 = strcmp(param_1,DAT_00032b58 /* "Lucky HK Lucky HK" */), iVar3 != 0 &&
            (iVar3 = strcmp(param_1,DAT_00032b5c /* "Your Mobile Your Mobile" */), iVar3 != 0)))) {
          iVar3 = strncmp(param_1,DAT_00032b60 /* "460" */,3);
          if ((((iVar3 == 0) || (pcVar1 = strcasestr(param_1,DAT_00032b64 /* "CHN" */), pcVar1 != (char *)0x0))
              || (pcVar1 = strcasestr(param_1,DAT_00032b68 /* "CHINA" */), pcVar1 != (char *)0x0)) ||
             ((((((pcVar1 = strcasestr(param_1,DAT_00032b6c /* "CMCC" */), pcVar1 != (char *)0x0 ||
                  (pcVar1 = strcasestr(param_1,DAT_00032b70 /* "UNICOM" */), pcVar1 != (char *)0x0)) ||
                 (iVar3 = strcmp(param_1,DAT_00032b2c /* "CSL" */), iVar3 == 0)) ||
                ((iVar3 = strcmp(param_1,DAT_00032b74 /* "Sharing" */), iVar3 == 0 ||
                 (iVar3 = strcmp(param_1,DAT_00032b40), iVar3 == 0)))) ||
               (((iVar3 = strcmp(param_1,DAT_00032b78 /* "T.WORLD" */), iVar3 == 0 ||
                 ((iVar3 = strcmp(param_1,DAT_00032b7c /* "Uyou" */), iVar3 == 0 ||
                  (iVar3 = strcmp(param_1,DAT_00032b80 /* "Snail Mobile" */), iVar3 == 0)))) ||
                (iVar3 = strcmp(param_1,DAT_00032b84 /* "Hna Mobile" */), iVar3 == 0)))) ||
              (iVar3 = strcmp(param_1,DAT_00032b88 /* "Mi Mobile" */), iVar3 == 0)))) {
            uVar6 = 1;
          }
          else {
            uVar4 = strcmp(param_1,DAT_00032b8c /* "HOdo" */);
            uVar6 = 1 - uVar4;
            if (1 < uVar4) {
              uVar6 = 0;
            }
          }
          pcVar1 = (char *)FUN_00054aa0(DAT_00032b90 /* "AREA" */);
          if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
            uVar5 = DAT_00032b08;
            if (uVar6 != 0) {
              uVar5 = DAT_00032b94;
            }
            FUN_00054b2c(DAT_00032b98 /* "AREA_CODE" */,uVar5);
            FUN_00054d08();
            return 0;
          }
          iVar3 = strcmp(pcVar1,DAT_00032b64 /* "CHN" */);
          if (iVar3 == 0) {
            uVar5 = 1;
          }
          else {
            iVar3 = strcmp(pcVar1,DAT_00032b9c /* "OVS2" */);
            if (iVar3 == 0) {
              uVar5 = 2;
            }
            else {
              uVar5 = 0;
            }
          }
          iVar3 = DAT_00032b04;
          *(undefined4 *)(DAT_00032b04 + 0x44) = uVar5;
          iVar2 = *(int *)(iVar3 + 0x44);
          if (iVar2 == 1) {
            uVar4 = uVar6 & 1;
          }
          else {
            uVar4 = 0;
          }
          if (uVar4 != 0) {
            FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b08);
            *(undefined4 *)(iVar3 + 0x40) = 1;
            return 0;
          }
          if ((iVar2 == 0 || iVar2 == 2) && (uVar6 == 0)) {
            FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b08);
            *(undefined4 *)(iVar3 + 0x40) = 1;
            return 0;
          }
          FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b94);
          return 1;
        }
        goto LAB_000328c0;
      }
    }
    FUN_00054b2c(DAT_00032b0c /* "AREA_LOCK" */,DAT_00032b08);
    *(undefined4 *)(DAT_00032b04 + 0x40) = 1;
  }
  return 0;
}


