/* 00011b14 smsc_init */

void * smsc_init(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  int *piVar6;
  char *__s;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  pcVar2 = (char *)getsyscfg(DAT_00011c60 /* SMPP_ENABLE */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00011c64), iVar3 != 0)) {
    pcVar2 = (char *)getsyscfg(DAT_00011c68 /* TELPORT */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_00011c6c = iVar3;
    }
    pcVar2 = (char *)getsyscfg(DAT_00011c70 /* SMPP_GNUM_EN */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_00011c74 = iVar3;
    }
    pcVar2 = (char *)getsyscfg(DAT_00011c78 /* SMPP_ID */);
    if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
      pvVar5 = calloc(0x2c,1);
      pcVar2 = strdup(pcVar2);
      uVar7 = DAT_00011c7c /* SMPP_KEY */;
      *(char **)((int)pvVar5 + 0x18) = pcVar2;
      pcVar2 = (char *)getsyscfg(uVar7);
      if ((pcVar2 != (char *)0x0) || (sVar4 = strlen((char *)0x0), sVar4 != 0)) {
        pcVar2 = strdup(pcVar2);
        *(char **)((int)pvVar5 + 0x1c) = pcVar2;
      }
      piVar1 = DAT_00011c6c;
      iVar3 = 1;
      if (0 < *DAT_00011c6c) {
        do {
          piVar6 = (int *)calloc(0x2c,1);
          *piVar6 = iVar3;
          sVar4 = strlen(*(char **)((int)pvVar5 + 0x18));
          __s = (char *)malloc(sVar4 + 3);
          pcVar2 = DAT_00011c80 /* %s%02d */;
          uVar7 = *(undefined4 *)((int)pvVar5 + 0x18);
          piVar6[6] = (int)__s;
          iVar9 = iVar3 + 1;
          sprintf(__s,pcVar2,uVar7,iVar3);
          pcVar2 = strdup(*(char **)((int)pvVar5 + 0x1c));
          iVar8 = *piVar1;
          piVar6[10] = *(int *)((int)pvVar5 + 0x28);
          piVar6[7] = (int)pcVar2;
          *(int **)((int)pvVar5 + 0x28) = piVar6;
          iVar3 = iVar9;
        } while (iVar9 <= iVar8);
      }
      return pvVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


