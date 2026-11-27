/* 0000bcd8 FUN_0000bcd8 */

void FUN_0000bcd8(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char acStack_110 [256];
  
  if (*DAT_0000bfcc == 0) {
    return;
  }
  memset(acStack_110,0,0x100);
  pcVar1 = (char *)FUN_00054aa0(DAT_0000bfd0 /* "LANG" */);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0000bfd4 /* "zh_CN" */), iVar2 != 0)) {
    if (*DAT_0000bfdc == 0) {
      return;
    }
    iVar2 = strcmp(param_2,DAT_0000bfd8 /* "/au/enter" */);
    pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
    if ((((iVar2 != 0) && (iVar2 = strcmp(param_2,DAT_0000bfec /* "/au/login_fail" */), pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */, iVar2 != 0))
        && (iVar2 = strcmp(param_2,DAT_0000bff4 /* "/au/passwd" */), pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */, iVar2 != 0)) &&
       (((iVar2 = strcmp(param_2,DAT_0000bffc /* "/au/wrong_pw" */), pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */, iVar2 != 0 &&
         (iVar2 = strcmp(param_2,DAT_0000c004 /* "/au/busy" */), pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */, iVar2 != 0)) &&
        ((iVar2 = strcmp(param_2,DAT_0000c00c /* "/au/not_found" */), pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */, iVar2 != 0 &&
         (iVar2 = strcmp(param_2,DAT_0000c014 /* "/au/music" */), pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */, iVar2 != 0))))))
    goto LAB_0000bfb4;
  }
  else {
    iVar2 = strcmp(param_2,DAT_0000bfd8 /* "/au/enter" */);
    if (iVar2 == 0) {
      pcVar1 = DAT_0000bfe0 /* "AT+QWTTS=6,6,2,\"%s\"" */;
      if (*DAT_0000bfdc != 0) {
        pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
      }
    }
    else {
      iVar2 = strcmp(param_2,DAT_0000bfec /* "/au/login_fail" */);
      if (iVar2 == 0) {
        pcVar1 = DAT_0000bfe0 /* "AT+QWTTS=6,6,2,\"%s\"" */;
        if (*DAT_0000bfdc != 0) {
          pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
        }
      }
      else {
        iVar2 = strcmp(param_2,DAT_0000bff4 /* "/au/passwd" */);
        if (iVar2 == 0) {
          pcVar1 = DAT_0000bfe0 /* "AT+QWTTS=6,6,2,\"%s\"" */;
          if (*DAT_0000bfdc != 0) {
            pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
          }
        }
        else {
          iVar2 = strcmp(param_2,DAT_0000bffc /* "/au/wrong_pw" */);
          if (iVar2 == 0) {
            pcVar1 = DAT_0000bfe0 /* "AT+QWTTS=6,6,2,\"%s\"" */;
            if (*DAT_0000bfdc != 0) {
              pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
            }
          }
          else {
            iVar2 = strcmp(param_2,DAT_0000c004 /* "/au/busy" */);
            if (iVar2 == 0) {
              pcVar1 = DAT_0000bfe0 /* "AT+QWTTS=6,6,2,\"%s\"" */;
              if (*DAT_0000bfdc != 0) {
                pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
              }
            }
            else {
              iVar2 = strcmp(param_2,DAT_0000c00c /* "/au/not_found" */);
              if (iVar2 == 0) {
                pcVar1 = DAT_0000bfe0 /* "AT+QWTTS=6,6,2,\"%s\"" */;
                if (*DAT_0000bfdc != 0) {
                  pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
                }
              }
              else {
                iVar2 = strcmp(param_2,DAT_0000c014 /* "/au/music" */);
                if (iVar2 != 0) goto LAB_0000bfb4;
                pcVar1 = DAT_0000bfe0 /* "AT+QWTTS=6,6,2,\"%s\"" */;
                if (*DAT_0000bfdc != 0) {
                  pcVar1 = DAT_0000bfe4 /* "AT+QWTTS=1,1,2,\"%s\"" */;
                }
              }
            }
          }
        }
      }
    }
  }
  sprintf(acStack_110,pcVar1);
LAB_0000bfb4:
  FUN_00009d44(*param_1,acStack_110,0xffffffff);
  return;
}


