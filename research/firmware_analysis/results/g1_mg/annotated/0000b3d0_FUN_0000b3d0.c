/* 0000b3d0 FUN_0000b3d0 */

undefined4 FUN_0000b3d0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_2,DAT_0000b534 /* "crypt" */);
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,DAT_0000b550 /* "callReferenceValue" */);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(char *)(param_1 + 0x44d) = (char)((uint)iVar1 >> 8);
      *(char *)(param_1 + 0x44c) = (char)iVar1;
      return 0;
    }
    iVar1 = strcmp(param_2,DAT_0000b554 /* "dtmfstart" */);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(int *)(param_1 + 0x450) = iVar1;
      return 0;
    }
    return 0xffffffff;
  }
  iVar1 = strcmp(param_3,DAT_0000b538 /* "X-ACrypt" */);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = strcmp(param_3,DAT_0000b53c /* "ET263" */);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      iVar1 = strcmp(param_3,DAT_0000b540 /* "VOS2000" */);
      if (iVar1 == 0) {
        uVar2 = 4;
      }
      else {
        iVar1 = strcmp(param_3,DAT_0000b544 /* "AVS" */);
        if (iVar1 == 0) {
          uVar2 = 5;
        }
        else {
          iVar1 = strcmp(param_3,DAT_0000b548 /* "N2C" */);
          if (iVar1 == 0) {
            uVar2 = 6;
          }
          else {
            iVar1 = strcmp(param_3,DAT_0000b54c /* "ECM" */);
            if (iVar1 != 0) {
              if (*param_3 != '\0') {
                return 0xffffffff;
              }
              *(undefined4 *)(param_1 + 0x448) = 0;
              goto LAB_0000b488;
            }
            uVar2 = 7;
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x448) = uVar2;
LAB_0000b488:
  for (iVar1 = FUN_000198e8(param_1 + 0x24); iVar1 != 0; iVar1 = FUN_000198f8(iVar1)) {
    uVar2 = FUN_00019904(iVar1);
    FUN_0000bed4(param_1,uVar2);
  }
  return 0;
}


