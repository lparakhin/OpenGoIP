/* 0002aab0 FUN_0002aab0 */

void FUN_0002aab0(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar8 = 0x1d;
  pcVar1 = (char *)FUN_00040e80(DAT_0002ac48 /* "LIC_CLI_ENABLE" */);
  pcVar5 = DAT_0002ac54 /* "192.168.2.1" */;
  iVar6 = DAT_0002ac50;
  pcVar4 = DAT_0002ac4c /* "test" */;
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0002ac58), iVar2 == 0)) {
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac5c /* "LIC_SERVER_KEY" */);
    pcVar1 = DAT_0002ac60 /* "root#admin" */;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      pcVar1 = strdup(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac64);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar4 = strdup(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac68 /* "LIC_SERVER" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar5 = strdup(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac6c /* "LIC_PORT" */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar6 = atoi(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac70 /* "LIC_INTERVAL" */);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (iVar8 = atoi(pcVar3), iVar8 < 1)) {
      iVar8 = 1;
    }
    if ((pcVar5 == (char *)0x0 || iVar6 < 1) || (pcVar4 == (char *)0x0)) {
      uVar7 = 0xc4;
      uVar9 = DAT_0002ac7c /* "ERROR\n" */;
    }
    else {
      FUN_0003e1e4(0,DAT_0002ac74 /* "create_lic" */,DAT_0002ac78 /* "lic.c" */,200,DAT_0002ac80 /* "licensee server: %s:%d\n" */,pcVar5,iVar6);
      iVar6 = FUN_0002adb0(pcVar5,iVar6,pcVar1,pcVar4,iVar8);
      if (iVar6 != 0) {
        return;
      }
      uVar7 = 0xcb;
      uVar9 = DAT_0002ac84 /* "cannot create lic\n" */;
    }
    FUN_0003e1e4(0,DAT_0002ac74 /* "create_lic" */,DAT_0002ac78 /* "lic.c" */,uVar7,uVar9);
  }
  return;
}


