/* 0002e9e0 FUN_0002e9e0 */

void FUN_0002e9e0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  FILE *__stream;
  int iVar6;
  int iVar7;
  char acStack_218 [512];
  
  piVar1 = DAT_0002ec8c;
  if (*DAT_0002ec8c == 0) {
    iVar2 = FUN_00023334();
    *piVar1 = iVar2;
    FUN_000232cc();
  }
  if (*DAT_0002ec8c != 0) {
    puVar3 = (undefined4 *)malloc(8);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_000521e4(0,DAT_0002ec90 /* "imei_info_buffering" */,DAT_0002ec94 /* "fxo_state.c" */,0x354);
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      pcVar4 = *(char **)(param_1 + 0x6dc);
      if (*(char **)(param_1 + 0x6dc) == (char *)0x0) {
        pcVar4 = DAT_0002ec98;
      }
      pcVar4 = strdup(pcVar4);
      *puVar3 = pcVar4;
      pcVar4 = (char *)FUN_00031390(DAT_0002ec9c /* "LINE%d_LAC_T" */,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        pcVar4 = DAT_0002ec98;
      }
      pcVar4 = strdup(pcVar4);
      piVar1 = DAT_0002ec8c;
      puVar3[1] = pcVar4;
      FUN_000234fc(*piVar1,puVar3);
      iVar2 = FUN_00023384(*piVar1);
      if ((4 < iVar2) && (iVar2 = FUN_00023848(*piVar1), iVar2 != 0)) {
        puVar3 = (undefined4 *)FUN_00023860();
        FUN_00023630(*piVar1,puVar3);
        if ((void *)*puVar3 != (void *)0x0) {
          free((void *)*puVar3);
        }
        if ((void *)puVar3[1] != (void *)0x0) {
          free((void *)puVar3[1]);
        }
        free(puVar3);
      }
      memset(acStack_218,0,0x200);
      iVar7 = 0;
      iVar2 = FUN_00023848(*DAT_0002ec8c);
      iVar6 = 0;
      do {
        if ((iVar2 == 0) ||
           (puVar3 = (undefined4 *)FUN_00023860(iVar2), puVar3 == (undefined4 *)0x0)) {
          if (iVar7 == 3) {
            strcpy(acStack_218 + iVar6,DAT_0002ec98);
            iVar6 = iVar6 + 1;
          }
          else {
            strcpy(acStack_218 + iVar6,DAT_0002eca8);
            iVar6 = iVar6 + 2;
          }
        }
        else {
          iVar2 = FUN_00023858(iVar2);
          pcVar4 = DAT_0002eca0;
          if (iVar7 != 3) {
            pcVar4 = DAT_0002eca4 /* "%s:" */;
          }
          iVar5 = sprintf(acStack_218 + iVar6,pcVar4,*puVar3);
          iVar6 = iVar6 + iVar5;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 4);
      strcpy(acStack_218 + iVar6,DAT_0002ecac);
      iVar6 = iVar6 + 1;
      iVar2 = FUN_00023848(*DAT_0002ec8c);
      iVar7 = 0;
      do {
        if ((iVar2 == 0) || (iVar5 = FUN_00023860(iVar2), iVar5 == 0)) {
          if (iVar7 == 3) {
            strcpy(acStack_218 + iVar6,DAT_0002ec98);
            iVar6 = iVar6 + 1;
          }
          else {
            strcpy(acStack_218 + iVar6,DAT_0002eca8);
            iVar6 = iVar6 + 2;
          }
        }
        else {
          iVar2 = FUN_00023858(iVar2);
          pcVar4 = DAT_0002eca0;
          if (iVar7 != 3) {
            pcVar4 = DAT_0002eca4 /* "%s:" */;
          }
          iVar5 = sprintf(acStack_218 + iVar6,pcVar4,*(undefined4 *)(iVar5 + 4));
          iVar6 = iVar6 + iVar5;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 4);
      strcpy(acStack_218 + iVar6,DAT_0002ecac);
      __stream = fopen(DAT_0002ecb0 /* "/tmp/imei" */,DAT_0002ecb4);
      if (__stream != (FILE *)0x0) {
        fprintf(__stream,DAT_0002ecb8 /* "%s\n" */,acStack_218);
        fclose(__stream);
      }
    }
  }
  return;
}


