/* 0002f8bc FUN_0002f8bc */

undefined4 FUN_0002f8bc(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_0002f958;
  if (*(int *)(DAT_0002f958 + 0x710) != -1) goto LAB_0002f94c;
  pcVar2 = (char *)FUN_00054aa0(DAT_0002f95c /* "ENDPOINT_TYPE" */);
  if (pcVar2 == (char *)0x0) {
LAB_0002f940:
    uVar4 = 0;
  }
  else {
    iVar3 = strcmp(pcVar2,DAT_0002f960 /* "SIP" */);
    if (iVar3 != 0) {
      iVar3 = strcmp(pcVar2,DAT_0002f968 /* "H323" */);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x710) = 1;
        goto LAB_0002f94c;
      }
      goto LAB_0002f940;
    }
    pcVar2 = (char *)FUN_00054aa0(DAT_0002f964 /* "SIP_183" */);
    if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (iVar3 = atoi(pcVar2), 0 < iVar3)) {
      *(undefined4 *)(iVar1 + 0x710) = 0;
      goto LAB_0002f94c;
    }
    uVar4 = 1;
  }
  *(undefined4 *)(DAT_0002f958 + 0x710) = uVar4;
LAB_0002f94c:
  return *(undefined4 *)(DAT_0002f958 + 0x710);
}


