/* 0002911c FUN_0002911c */

void FUN_0002911c(int param_1)

{
  char *pcVar1;
  char acStack_74 [32];
  char acStack_54 [64];
  
  pcVar1 = (char *)FUN_0002540c(DAT_000291c8 /* "L%d_GSM_OPERATOR" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x17c));
  if (*(char *)(param_1 + 0x262) != '\0' && pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      sprintf(acStack_54,DAT_000291cc /* "AT+COPS=1,2,\"%s\"" */,pcVar1);
      FUN_00009db4(param_1,acStack_54,0xffffffff,DAT_000291d0 /* "AT+COPS" */,0);
      sprintf(acStack_74,DAT_000291d4 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_000291d8 /* "GSM_CUR_OPER" */);
      FUN_00040f18(acStack_74,DAT_000291dc);
    }
  }
  return;
}


