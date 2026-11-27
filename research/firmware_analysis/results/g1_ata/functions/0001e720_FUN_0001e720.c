/* 0001e720 FUN_0001e720 */

void FUN_0001e720(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_0002540c(DAT_0001e838,*(int *)(param_1 + 0x2a4) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  pcVar2 = strstr(pcVar1,DAT_0001e83c);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strstr(pcVar1,DAT_0001e83c);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr(pcVar1,DAT_0001e840);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = strstr(pcVar1,DAT_0001e844);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = strstr(pcVar1,DAT_0001e848);
          if (pcVar2 == (char *)0x0) {
            pcVar2 = strstr(pcVar1,DAT_0001e84c);
            if (pcVar2 == (char *)0x0) {
              pcVar2 = strstr(pcVar1,DAT_0001e850);
              if (pcVar2 == (char *)0x0) {
                pcVar1 = strstr(pcVar1,DAT_0001e854);
                if (pcVar1 == (char *)0x0) {
                  uVar3 = 1;
                }
                else {
                  uVar3 = *(uint *)(param_1 + 0x838) | 8;
                }
              }
              else {
                uVar3 = *(uint *)(param_1 + 0x838) | 6;
              }
            }
            else {
              uVar3 = *(uint *)(param_1 + 0x838) | 7;
            }
          }
          else {
            uVar3 = *(uint *)(param_1 + 0x838) | 5;
          }
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x838) | 4;
        }
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x838) | 3;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x838) | 2;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x838) | 1;
  }
  *(uint *)(param_1 + 0x838) = uVar3;
  return;
}


