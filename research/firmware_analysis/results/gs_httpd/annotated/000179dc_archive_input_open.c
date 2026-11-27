/* 000179dc archive_input_open */

undefined4 * archive_input_open(char *param_1)

{
  size_t sVar1;
  FILE *pFVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  FILE *__stream;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int local_438;
  undefined4 local_430;
  char local_42c [1024];
  
  puVar9 = (undefined4 *)0x0;
  local_438 = 0;
  local_430 = strrchr(param_1,0x2f);
  if (local_430 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  *local_430 = '\0';
  local_430 = local_430 + 1;
  snprintf(local_42c,DAT_00017cf0,DAT_00017cf4 /* %s.hta */,param_1);
  pcVar7 = local_430;
  sVar1 = strlen(local_430);
  pFVar2 = fopen(local_42c,DAT_00017cf8);
  if (pFVar2 != (FILE *)0x0) {
    fgets(local_42c,0x400,pFVar2);
    if ((local_42c[0] == '.') && (local_42c[1] == ':')) {
      uVar3 = strtoul((char *)((uint)local_42c | 2),(char **)&local_430,0);
      if (*local_430 == ':') {
        iVar4 = atoi(local_430 + 1);
        do {
          pcVar8 = fgets(local_42c,0x400,pFVar2);
          if ((pcVar8 == (char *)0x0) || (local_42c[0] == '%')) goto LAB_00017c20;
        } while ((local_42c[sVar1] != ':') || (iVar5 = strncmp(local_42c,pcVar7,sVar1), iVar5 != 0))
        ;
        uVar6 = strtoul(local_42c + sVar1 + 1,(char **)&local_430,0);
        if (*local_430 == ':') {
          local_438 = atoi(local_430 + 1);
          local_438 = local_438 + iVar4;
          iVar4 = fseek(pFVar2,uVar3 + uVar6,0);
          if ((-1 < iVar4) && (pcVar8 = fgets(local_42c,0x400,pFVar2), pcVar8 != (char *)0x0)) {
            if ((local_42c[0] == '%') && (iVar4 = strncmp(local_42c + 1,pcVar7,sVar1), iVar4 == 0))
            {
              iVar4 = isspace((uint)(byte)local_42c[sVar1 + 1]);
              if ((iVar4 != 0) || (local_42c[sVar1 + 1] == '\0')) {
                puVar9 = (undefined4 *)malloc(0x14);
                if (puVar9 == (undefined4 *)0x0) {
                  return (undefined4 *)0x0;
                }
                puVar9[4] = pFVar2;
                pcVar7 = strdup(pcVar7);
                puVar9[1] = pcVar7;
                pcVar7 = strdup(param_1);
                puVar9[2] = pcVar7;
                puVar9[3] = local_438;
                *puVar9 = DAT_00017d00;
                return puVar9;
              }
            }
            __stream = (FILE *)_reent_stderr();
            fprintf(__stream,DAT_00017cfc /* bad index!\n */);
          }
        }
      }
    }
LAB_00017c20:
    fseek(pFVar2,0,0);
    do {
      do {
        pcVar8 = fgets(local_42c,0x400,pFVar2);
        if (pcVar8 == (char *)0x0) goto LAB_00017d24;
        local_438 = local_438 + 1;
      } while (local_42c[0] != '%');
      strrchr(local_42c,0xd);
      pcVar8 = strrchr(local_42c,0xd);
      if ((pcVar8 == (char *)0x0) && (pcVar8 = strrchr(local_42c,10), pcVar8 == (char *)0x0)) {
        sVar1 = strlen(local_42c);
        local_42c[sVar1 - 1] = '\0';
      }
      else {
        *pcVar8 = '\0';
      }
      iVar4 = strcmp(local_42c + 1,pcVar7);
    } while (iVar4 != 0);
    puVar9 = (undefined4 *)malloc(0x14);
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[4] = pFVar2;
      pcVar8 = strdup(pcVar7);
      puVar9[1] = pcVar8;
      pcVar8 = strdup(param_1);
      puVar9[2] = pcVar8;
      puVar9[3] = local_438;
      *puVar9 = DAT_00017d00;
LAB_00017d24:
      if (puVar9 == (undefined4 *)0x0) {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00017d44 /* %s not found in archive */,pcVar7);
        return (undefined4 *)0x0;
      }
      return puVar9;
    }
  }
  return (undefined4 *)0x0;
}


