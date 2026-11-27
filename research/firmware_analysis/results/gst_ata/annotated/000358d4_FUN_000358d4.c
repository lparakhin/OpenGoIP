/* 000358d4 FUN_000358d4 */

void FUN_000358d4(int param_1)

{
  char *pcVar1;
  char acStack_78 [64];
  char acStack_38 [36];
  
  pcVar1 = (char *)FUN_00031390(DAT_00035990 /* "L%d_GSM_OPERATOR" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x170));
  if (((*DAT_00035994 == 0) && (pcVar1 != (char *)0x0 && *(char *)(param_1 + 0x272) != '\0')) &&
     (*pcVar1 != '\0')) {
    sprintf(acStack_78,DAT_00035998 /* "AT+COPS=1,2,\"%s\"" */,pcVar1);
    FUN_00009da8(param_1,acStack_78,0xffffffff,DAT_0003599c /* "AT+COPS" */,0,0xffffffff);
    sprintf(acStack_38,DAT_000359a0 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000359a4 /* "GSM_CUR_OPER" */);
    FUN_00054b2c(acStack_38,DAT_000359a8);
  }
  return;
}


