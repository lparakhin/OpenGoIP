/* 0001e2b8 FUN_0001e2b8 */

void FUN_0001e2b8(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0x1e;
  pcVar1 = (char *)FUN_00040e80(DAT_0001e354 /* "IMEI_AUTO_ENABLE" */);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0001e358);
  if (iVar2 != 0) {
    return;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001e35c /* "IMEI_AUTO_T" */);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (iVar4 = atoi(pcVar1), iVar4 < 10)) {
    iVar4 = 10;
  }
  uVar3 = FUN_000415a8(*(int *)(param_1 + 0x2a4) * 1000 + iVar4 * 60000,param_1,DAT_0001e360,
                       DAT_0001e364 /* "imei_auto_setting" */);
  *(undefined4 *)(param_1 + 0x840) = uVar3;
  FUN_00041600(uVar3,0xffffffff);
  return;
}


