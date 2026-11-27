/* 00026edc FUN_00026edc */

void FUN_00026edc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_00031390(DAT_00027010 /* "LINE%d_WARN" */,*(int *)(param_1 + 0x2ac) + 1,param_3,param_4,param_4);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 != '\0') {
    pcVar2 = strstr(pcVar1,DAT_00027014 /* "ACD" */);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr(pcVar1,DAT_0002701c /* "connect" */);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = strstr(pcVar1,DAT_00027020 /* "alter" */);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = strstr(pcVar1,DAT_00027024 /* "short" */);
          if (pcVar2 == (char *)0x0) {
            pcVar2 = strstr(pcVar1,DAT_00027028 /* "rssi h" */);
            if (pcVar2 == (char *)0x0) {
              pcVar2 = strstr(pcVar1,DAT_0002702c /* "rssi l" */);
              if (pcVar2 == (char *)0x0) {
                pcVar2 = strstr(pcVar1,DAT_00027030 /* "Fast" */);
                if (pcVar2 == (char *)0x0) {
                  pcVar1 = strstr(pcVar1,DAT_00027034 /* "calls" */);
                  if (pcVar1 == (char *)0x0) {
                    uVar3 = 1;
                  }
                  else {
                    uVar3 = *(uint *)(param_1 + DAT_00027018) | 9;
                  }
                }
                else {
                  uVar3 = *(uint *)(param_1 + DAT_00027018) | 8;
                }
              }
              else {
                uVar3 = *(uint *)(param_1 + DAT_00027018) | 6;
              }
            }
            else {
              uVar3 = *(uint *)(param_1 + DAT_00027018) | 7;
            }
          }
          else {
            uVar3 = *(uint *)(param_1 + DAT_00027018) | 5;
          }
        }
        else {
          uVar3 = *(uint *)(param_1 + DAT_00027018) | 4;
        }
      }
      else {
        uVar3 = *(uint *)(param_1 + DAT_00027018) | 3;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + DAT_00027018) | 1;
    }
    *(uint *)(param_1 + DAT_00027018) = uVar3;
    return;
  }
  return;
}


