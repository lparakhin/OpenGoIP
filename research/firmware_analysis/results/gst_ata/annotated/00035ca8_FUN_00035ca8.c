/* 00035ca8 FUN_00035ca8 */

void FUN_00035ca8(int param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  char acStack_50 [68];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x124));
  __s1 = (char *)FUN_00031390(DAT_00035d40 /* "LINE%d_GSM_MODULE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s1 != (char *)0x0) {
    if (*__s1 != '\0') {
      iVar1 = strncmp(__s1,DAT_00035d44 /* "SIMCOM" */,6);
      if (iVar1 != 0) {
        return;
      }
      iVar2 = FUN_00054aa0(DAT_00035d48 /* "GSM_BAND" */);
      iVar1 = DAT_00035d4c /* "EGSM_DCS_MODE" */;
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
      sprintf(acStack_50,DAT_00035d50 /* "AT+CBAND=\"%s\"" */,iVar1);
      FUN_00009d44(param_1,acStack_50,2000);
    }
    FUN_00055218(*(undefined4 *)(param_1 + 0x124),0xffffffff);
  }
  return;
}


