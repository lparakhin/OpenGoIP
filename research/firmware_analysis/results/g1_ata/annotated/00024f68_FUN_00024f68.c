/* 00024f68 FUN_00024f68 */

int FUN_00024f68(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_00024ff0;
  if (*DAT_00024ff0 != -1) goto LAB_00024fe4;
  pcVar2 = (char *)FUN_00040e80(DAT_00024ff4 /* "ENDPOINT_TYPE" */);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00024ff8 /* "SIP" */), iVar3 != 0)) {
    pcVar2 = (char *)FUN_00040e80(DAT_00025004 /* "H323_INBAND_DTMF" */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = strcmp(pcVar2,DAT_00025000);
      goto LAB_00024fd0;
    }
LAB_00024fdc:
    iVar3 = 0;
  }
  else {
    pcVar2 = (char *)FUN_00040e80(DAT_00024ffc /* "INBAND_DTMF" */);
    if (pcVar2 == (char *)0x0) goto LAB_00024fdc;
    iVar3 = strcmp(pcVar2,DAT_00025000);
LAB_00024fd0:
    if (iVar3 != 0) goto LAB_00024fdc;
    iVar3 = 1;
  }
  *piVar1 = iVar3;
LAB_00024fe4:
  return *DAT_00024ff0;
}


