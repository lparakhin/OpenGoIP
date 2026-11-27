/* 0001f434 FUN_0001f434 */

int FUN_0001f434(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_0001f4d4;
  if (*DAT_0001f4d4 != -1) goto LAB_0001f4c8;
  pcVar2 = (char *)FUN_00040e80(DAT_0001f4d8 /* "ENDPOINT_TYPE" */);
  if (pcVar2 == (char *)0x0) {
LAB_0001f4c0:
    iVar3 = 0;
  }
  else {
    iVar3 = strcmp(pcVar2,DAT_0001f4dc /* "SIP" */);
    if (iVar3 == 0) {
      pcVar2 = (char *)FUN_00040e80(DAT_0001f4e0 /* "SIP_183" */);
      if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (iVar3 = atoi(pcVar2), 0 < iVar3)) {
        *piVar1 = 0;
        goto LAB_0001f4c8;
      }
    }
    else {
      iVar3 = strcmp(pcVar2,DAT_0001f4e4 /* "H323" */);
      if (iVar3 != 0) goto LAB_0001f4c0;
    }
    iVar3 = 1;
  }
  *piVar1 = iVar3;
LAB_0001f4c8:
  return *DAT_0001f4d4;
}


