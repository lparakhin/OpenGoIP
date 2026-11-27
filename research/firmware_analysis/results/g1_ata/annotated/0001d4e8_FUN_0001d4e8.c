/* 0001d4e8 FUN_0001d4e8 */

int FUN_0001d4e8(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_0001d58c;
  if (*DAT_0001d58c != -1) {
    return *DAT_0001d58c;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0001d590 /* "ENDPOINT_TYPE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0001d594 /* "H323" */), iVar3 == 0)) {
    pcVar2 = (char *)FUN_00040e80(DAT_0001d598 /* "H323_CID_FW" */);
    if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0001d59c), iVar3 != 0)) {
      *piVar1 = 1;
    }
    else {
      *piVar1 = 0;
    }
    return *DAT_0001d58c;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_0001d5a0 /* "SIP_CID_FW_MODE" */);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0001d5a4), iVar3 != 0)) {
    *piVar1 = 1;
  }
  else {
    *piVar1 = 0;
  }
  return *DAT_0001d58c;
}


