/* 00014828 FUN_00014828 */

void FUN_00014828(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_258 [32];
  char acStack_238 [32];
  char acStack_218 [256];
  char acStack_118 [256];
  
  *(undefined4 *)(*(int *)(param_1 + 0x5d4) + 0xdc8) = 0;
  pcVar1 = (char *)FUN_00040e80(DAT_00014b64);
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) || (iVar2 = atoi(pcVar1), iVar2 == 0)) &&
     (iVar2 = strcasecmp((char *)(param_2 + 0x6e),DAT_00014b68), iVar2 == 0)) {
    memset(acStack_118,0,0x100);
    uVar3 = FUN_00040e80(DAT_00014b6c);
    iVar2 = snprintf(acStack_118,0x100,DAT_00014b70,uVar3);
    pcVar1 = (char *)FUN_00040e80(DAT_00014b74);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      pcVar1 = (char *)FUN_00040e80(DAT_00014b7c);
    }
    iVar4 = snprintf(acStack_118 + iVar2,0x100,DAT_00014b78,pcVar1);
    uVar3 = FUN_00040e80(DAT_00014b80);
    pcVar1 = acStack_118;
    snprintf(pcVar1 + iVar2 + iVar4,0x100,DAT_00014b84,uVar3);
    iVar2 = *(int *)(param_1 + 0x5c4);
  }
  else {
    pcVar1 = (char *)(param_2 + 0x6e);
    iVar2 = strcasecmp(pcVar1,DAT_00014b88);
    if (iVar2 != 0) {
      iVar2 = strncasecmp(pcVar1,DAT_00014b94,5);
      if (iVar2 == 0) {
        pcVar1 = (char *)FUN_00040e80(DAT_00014b98);
        if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp((char *)(param_2 + 0x74),pcVar1), iVar2 != 0)
           ) goto LAB_00014b30;
        FUN_0003e1e4(0,DAT_00014ba0,DAT_00014ba4,DAT_00014ba8,DAT_00014b9c);
        FUN_0004118c();
        sleep(2);
      }
      else {
        iVar2 = strncasecmp(pcVar1,DAT_00014bac,6);
        if (iVar2 != 0) {
          iVar2 = strncasecmp(pcVar1,DAT_00014bb8,0xc);
          if (iVar2 == 0) {
            pcVar1 = (char *)FUN_00040e80(DAT_00014b98);
            if ((pcVar1 != (char *)0x0) &&
               (iVar2 = strcmp((char *)(param_2 + 0x7b),pcVar1), iVar2 == 0)) {
              FUN_00033ef8(*(undefined4 *)(param_1 + 0x294),1);
            }
          }
          else {
            iVar2 = strncasecmp(pcVar1,DAT_00014bbc,6);
            if (iVar2 == 0) {
              sprintf(acStack_258,DAT_00014bc0,*(int *)(param_1 + 0x2a4) + 1);
              FUN_00040f18(acStack_258,param_2 + 0x75);
              FUN_00041110();
            }
            else {
              iVar2 = FUN_00013dc0();
              if (iVar2 == 1) {
                FUN_00013edc(param_1,param_2);
              }
              else {
                *(undefined4 *)(*(int *)(param_1 + 0x5d4) + 0xdc8) = 1;
              }
            }
          }
          goto LAB_00014b30;
        }
        pcVar1 = (char *)FUN_00040e80(DAT_00014b98);
        if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp((char *)(param_2 + 0x75),pcVar1), iVar2 != 0)
           ) goto LAB_00014b30;
        FUN_0003e1e4(0,DAT_00014ba0,DAT_00014ba4,DAT_00014bb4,DAT_00014bb0);
      }
      FUN_000255a4();
      goto LAB_00014b30;
    }
    pcVar1 = acStack_218;
    memset(pcVar1,0,0x100);
    sprintf(acStack_238,DAT_00014b8c,*(int *)(param_1 + 0x2a4) + 1);
    uVar3 = FUN_00040e80(acStack_238);
    snprintf(pcVar1,0x100,DAT_00014b90,uVar3);
    iVar2 = *(int *)(param_1 + 0x5c4);
  }
  (**(code **)(iVar2 + 0x95c))(iVar2,param_2 + 0x10,pcVar1,0,0);
LAB_00014b30:
  FUN_00014730(param_1,param_2 + 0x10,param_2 + 0x6e,0);
  FUN_0000be04(param_1,param_2 + 0x10,param_2 + 0x6e);
  return;
}


