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
  pcVar1 = (char *)FUN_00054aa0(DAT_0000bfd0);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0000bfd4), iVar2 != 0)) {
    if (*DAT_0000bfdc == 0) {
      return;
    }
    iVar2 = strcmp(param_2,DAT_0000bfd8);
    pcVar1 = DAT_0000bfe4;
    if ((((iVar2 != 0) && (iVar2 = strcmp(param_2,DAT_0000bfec), pcVar1 = DAT_0000bfe4, iVar2 != 0))
        && (iVar2 = strcmp(param_2,DAT_0000bff4), pcVar1 = DAT_0000bfe4, iVar2 != 0)) &&
       (((iVar2 = strcmp(param_2,DAT_0000bffc), pcVar1 = DAT_0000bfe4, iVar2 != 0 &&
         (iVar2 = strcmp(param_2,DAT_0000c004), pcVar1 = DAT_0000bfe4, iVar2 != 0)) &&
        ((iVar2 = strcmp(param_2,DAT_0000c00c), pcVar1 = DAT_0000bfe4, iVar2 != 0 &&
         (iVar2 = strcmp(param_2,DAT_0000c014), pcVar1 = DAT_0000bfe4, iVar2 != 0))))))
    goto LAB_0000bfb4;
  }
  else {
    iVar2 = strcmp(param_2,DAT_0000bfd8);
    if (iVar2 == 0) {
      pcVar1 = DAT_0000bfe0;
      if (*DAT_0000bfdc != 0) {
        pcVar1 = DAT_0000bfe4;
      }
    }
    else {
      iVar2 = strcmp(param_2,DAT_0000bfec);
      if (iVar2 == 0) {
        pcVar1 = DAT_0000bfe0;
        if (*DAT_0000bfdc != 0) {
          pcVar1 = DAT_0000bfe4;
        }
      }
      else {
        iVar2 = strcmp(param_2,DAT_0000bff4);
        if (iVar2 == 0) {
          pcVar1 = DAT_0000bfe0;
          if (*DAT_0000bfdc != 0) {
            pcVar1 = DAT_0000bfe4;
          }
        }
        else {
          iVar2 = strcmp(param_2,DAT_0000bffc);
          if (iVar2 == 0) {
            pcVar1 = DAT_0000bfe0;
            if (*DAT_0000bfdc != 0) {
              pcVar1 = DAT_0000bfe4;
            }
          }
          else {
            iVar2 = strcmp(param_2,DAT_0000c004);
            if (iVar2 == 0) {
              pcVar1 = DAT_0000bfe0;
              if (*DAT_0000bfdc != 0) {
                pcVar1 = DAT_0000bfe4;
              }
            }
            else {
              iVar2 = strcmp(param_2,DAT_0000c00c);
              if (iVar2 == 0) {
                pcVar1 = DAT_0000bfe0;
                if (*DAT_0000bfdc != 0) {
                  pcVar1 = DAT_0000bfe4;
                }
              }
              else {
                iVar2 = strcmp(param_2,DAT_0000c014);
                if (iVar2 != 0) goto LAB_0000bfb4;
                pcVar1 = DAT_0000bfe0;
                if (*DAT_0000bfdc != 0) {
                  pcVar1 = DAT_0000bfe4;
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


