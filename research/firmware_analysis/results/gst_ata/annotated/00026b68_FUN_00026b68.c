/* 00026b68 FUN_00026b68 */

void FUN_00026b68(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = (char *)FUN_00054aa0(DAT_00026c40 /* "IMEI_AUTO_ENABLE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00026c44), iVar3 == 0)) {
    pcVar2 = (char *)FUN_00054aa0(DAT_00026c4c /* "IMEI_AUTO_T" */);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      iVar3 = 0x1e;
    }
    else {
      iVar3 = atoi(pcVar2);
      if (iVar3 < 10) {
        iVar3 = 10;
      }
    }
    iVar1 = DAT_00026c48;
    if (*(int **)(param_1 + DAT_00026c48) == (int *)0x0) {
      uVar4 = FUN_000551cc(iVar3 * DAT_00026c50 + *(int *)(param_1 + 0x2ac) * 1000,param_1,
                           DAT_00026c54,DAT_00026c58 /* "imei_auto_setting" */);
      *(undefined4 *)(param_1 + iVar1) = uVar4;
    }
    else {
      **(int **)(param_1 + DAT_00026c48) = DAT_00026c50 * iVar3;
    }
    FUN_00055218(*(undefined4 *)(param_1 + DAT_00026c48),0xffffffff);
    return;
  }
  iVar3 = DAT_00026c48;
  if (*(int *)(param_1 + DAT_00026c48) == 0) {
    return;
  }
  FUN_00055200();
  *(undefined4 *)(param_1 + iVar3) = 0;
  return;
}


