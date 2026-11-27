/* 00028ac0 FUN_00028ac0 */

void FUN_00028ac0(int param_1)

{
  char *__s1;
  undefined4 uVar1;
  int iVar2;
  char acStack_4c [64];
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x124));
  __s1 = (char *)FUN_0002540c(DAT_00028b68 /* "LINE%d_GSM_MODULE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if (__s1 != (char *)0x0) {
    if (*__s1 == '\0') {
      uVar1 = *(undefined4 *)(param_1 + 0x124);
    }
    else {
      iVar2 = strncmp(__s1,DAT_00028b6c /* "SIMCOM" */,6);
      if (iVar2 != 0) {
        return;
      }
      iVar2 = FUN_00040e80(DAT_00028b70 /* "GSM_BAND" */);
      if (iVar2 == 0) {
        iVar2 = DAT_00028b74 /* "EGSM_DCS_MODE" */;
      }
      sprintf(acStack_4c,DAT_00028b78 /* "AT+CBAND=\"%s\"" */,iVar2);
      FUN_00009d30(param_1,acStack_4c,2000);
      uVar1 = *(undefined4 *)(param_1 + 0x124);
    }
    FUN_00041600(uVar1,0xffffffff);
  }
  return;
}


