/* 0003ee2c FUN_0003ee2c */

void FUN_0003ee2c(void)

{
  int iVar1;
  char *__nptr;
  int iVar2;
  undefined4 uVar3;
  
  __nptr = (char *)FUN_00054aa0(DAT_0003eebc /* "ASR_RST" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    iVar2 = atoi(__nptr);
    iVar1 = DAT_0003eec4;
    iVar2 = DAT_0003eec0 * iVar2;
    if (0 < iVar2) {
      if (*(int **)(DAT_0003eec4 + 8) == (int *)0x0) {
        uVar3 = FUN_000551cc(iVar2,0,DAT_0003eec8,DAT_0003eecc /* "reset_asr" */);
        *(undefined4 *)(iVar1 + 8) = uVar3;
      }
      else {
        **(int **)(DAT_0003eec4 + 8) = iVar2;
      }
      FUN_00055218(*(undefined4 *)(DAT_0003eec4 + 8),0xffffffff);
      return;
    }
  }
  if (*(int *)(DAT_0003eec4 + 8) != 0) {
    FUN_00055200();
  }
  *(undefined4 *)(DAT_0003eec4 + 8) = 0;
  return;
}


