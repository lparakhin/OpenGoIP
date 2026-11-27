/* 00009b50 FUN_00009b50 */

undefined4 * FUN_00009b50(char *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  FILE *__stream;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char acStack_42d [1025];
  char *apcStack_2c [3];
  
  puVar2 = (undefined4 *)FUN_00010144();
  if (puVar2 != (undefined4 *)0x0) {
    return puVar2;
  }
  pcVar3 = strrchr(param_1,0x2f);
  if (pcVar3 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar8 = acStack_42d + 1;
  iVar10 = 0;
  apcStack_2c[0] = pcVar3 + 1;
  *pcVar3 = '\0';
  snprintf(pcVar8,DAT_000100a4,DAT_000100a8 /* "%s.hta" */,param_1);
  pcVar3 = apcStack_2c[0];
  sVar4 = strlen(apcStack_2c[0]);
  __stream = fopen(pcVar8,DAT_000100ac);
  if (__stream == (FILE *)0x0) {
    return (undefined4 *)0x0;
  }
  fgets(pcVar8,0x400,__stream);
  if (((acStack_42d[1] == '.') && (acStack_42d[2] == ':')) &&
     (uVar5 = strtoul(acStack_42d + 3,apcStack_2c,0), *apcStack_2c[0] == ':')) {
    iVar6 = atoi(apcStack_2c[0] + 1);
    do {
      pcVar9 = fgets(pcVar8,0x400,__stream);
      if (pcVar9 == (char *)0x0) {
        iVar10 = 0;
        goto LAB_0000ff94;
      }
      if (acStack_42d[1] == '%') {
        iVar10 = 0;
        goto LAB_0000ff94;
      }
    } while ((acStack_42d[sVar4 + 1] != ':') || (iVar10 = strncmp(pcVar8,pcVar3,sVar4), iVar10 != 0)
            );
    uVar7 = strtoul(pcVar8 + sVar4 + 1,apcStack_2c,0);
    if (*apcStack_2c[0] == ':') {
      iVar10 = atoi(apcStack_2c[0] + 1);
      iVar10 = iVar10 + iVar6;
      iVar6 = fseek(__stream,uVar7 + uVar5,0);
      if ((-1 < iVar6) && (pcVar8 = fgets(pcVar8,0x400,__stream), pcVar8 != (char *)0x0)) {
        if (((acStack_42d[1] == '%') && (iVar6 = strncmp(acStack_42d + 2,pcVar3,sVar4), iVar6 == 0))
           && (((*(ushort *)(*DAT_000100b0 + (uint)(byte)acStack_42d[sVar4 + 2] * 2) & 0x20) != 0 ||
               ((byte)acStack_42d[sVar4 + 2] == 0)))) {
          puVar2 = (undefined4 *)malloc(0x14);
          goto joined_r0x0001002c;
        }
        fputs(DAT_000100b8 /* "bad index!\n" */,(FILE *)*DAT_000100b4);
      }
    }
    else {
      iVar10 = 0;
    }
  }
LAB_0000ff94:
  pcVar8 = acStack_42d + 1;
  fseek(__stream,0,0);
  do {
    do {
      pcVar9 = fgets(pcVar8,0x400,__stream);
      if (pcVar9 == (char *)0x0) {
        fprintf((FILE *)*DAT_000100b4,DAT_000100c0 /* "%s not found in archive" */,pcVar3);
        return (undefined4 *)0x0;
      }
      iVar10 = iVar10 + 1;
    } while (acStack_42d[1] != '%');
    pcVar9 = strrchr(pcVar8,0xd);
    if ((pcVar9 == (char *)0x0) && (pcVar9 = strrchr(pcVar8,10), pcVar9 == (char *)0x0)) {
      sVar4 = strlen(pcVar8);
      acStack_42d[sVar4] = '\0';
    }
    else {
      *pcVar9 = '\0';
    }
    iVar6 = strcmp(acStack_42d + 2,pcVar3);
  } while (iVar6 != 0);
  puVar2 = (undefined4 *)malloc(0x14);
joined_r0x0001002c:
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[4] = __stream;
    pcVar3 = strdup(pcVar3);
    puVar2[1] = pcVar3;
    pcVar3 = strdup(param_1);
    uVar1 = DAT_000100bc;
    puVar2[2] = pcVar3;
    puVar2[3] = iVar10;
    *puVar2 = uVar1;
  }
  return puVar2;
}


