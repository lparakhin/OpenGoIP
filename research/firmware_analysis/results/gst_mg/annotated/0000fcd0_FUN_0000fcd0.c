/* 0000fcd0 FUN_0000fcd0 */

int FUN_0000fcd0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_2,DAT_0000fe44 /* "crypt" */);
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,DAT_0000fe48 /* "X-ACrypt" */);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x420) = 2;
    }
    else {
      iVar1 = strcmp(param_3,DAT_0000fe4c /* "ET263" */);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x420) = 3;
      }
      else {
        iVar1 = strcmp(param_3,DAT_0000fe50 /* "VOS2000" */);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x420) = 4;
        }
        else {
          iVar1 = strcmp(param_3,DAT_0000fe54 /* "AVS" */);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x420) = 5;
          }
          else {
            iVar1 = strcmp(param_3,DAT_0000fe58 /* "N2C" */);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x420) = 6;
            }
            else {
              iVar1 = strcmp(param_3,DAT_0000fe5c /* "ECM" */);
              if (iVar1 == 0) {
                *(undefined4 *)(param_1 + 0x420) = 7;
              }
              else {
                if (*param_3 != '\0') goto LAB_0000fe3c;
                *(undefined4 *)(param_1 + 0x420) = 0;
              }
            }
          }
        }
      }
    }
    for (iVar1 = FUN_00026778(*(undefined4 *)(param_1 + 0x10)); iVar1 != 0;
        iVar1 = FUN_00026788(iVar1)) {
      uVar2 = FUN_00026794(iVar1);
      FUN_0000f1dc(param_1,uVar2);
    }
  }
  else {
    iVar1 = strcmp(param_2,DAT_0000fe60 /* "callReferenceValue" */);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(short *)(param_1 + DAT_0000fe64) = (short)iVar1;
      return 0;
    }
    iVar1 = strcmp(param_2,DAT_0000fe68 /* "dtmfstart" */);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(int *)(param_1 + 0x428) = iVar1;
      return 0;
    }
LAB_0000fe3c:
    iVar1 = -1;
  }
  return iVar1;
}


