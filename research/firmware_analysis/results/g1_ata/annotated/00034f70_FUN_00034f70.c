/* 00034f70 FUN_00034f70 */

void FUN_00034f70(int param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char acStack_410 [1024];
  
  iVar3 = 0;
  if (0 < *DAT_00034ff8) {
    iVar1 = FUN_00025c08(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4));
    if (((iVar1 == 0) && (*(char *)(param_1 + 0x18c) == '\0')) &&
       (iVar3 = *(int *)(param_1 + 0x1a4), iVar3 != 0)) {
      iVar3 = 1;
    }
    sprintf(acStack_410,DAT_00034ffc /* "LINESTATUS%d %d" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,iVar3);
    sVar2 = strlen(acStack_410);
    FUN_00034ef0(sVar2,acStack_410);
  }
  return;
}


