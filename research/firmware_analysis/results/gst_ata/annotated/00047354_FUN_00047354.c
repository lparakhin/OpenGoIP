/* 00047354 FUN_00047354 */

void FUN_00047354(int param_1)

{
  int iVar1;
  size_t sVar2;
  char acStack_410 [1028];
  
  if (0 < *DAT_000473ec) {
    iVar1 = FUN_00031ff0(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(char *)(param_1 + 0x194) == '\0') && (iVar1 = *(int *)(param_1 + 0x1ac), iVar1 != 0)) {
        if (*(int *)(param_1 + 0x240) == 1) {
          iVar1 = 1;
        }
        else {
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = 0;
    }
    sprintf(acStack_410,DAT_000473f0 /* "LINESTATUS%d %d" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,iVar1);
    sVar2 = strlen(acStack_410);
    FUN_000472e4(sVar2,acStack_410);
  }
  return;
}


