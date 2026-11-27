/* 00025f40 FUN_00025f40 */

bool FUN_00025f40(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)FUN_0002540c(DAT_00025fac /* "L%d_GSM_CF_BUSY_ENABLE" */,param_1 + 1);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00025fb0), iVar2 == 0)) {
    pcVar1 = (char *)FUN_0002540c(DAT_00025fb4 /* "L%d_GSM_CF_BUSY_NUM" */,param_1 + 1);
    if (pcVar1 == (char *)0x0) {
      return false;
    }
    return *pcVar1 != '\0';
  }
  return false;
}


