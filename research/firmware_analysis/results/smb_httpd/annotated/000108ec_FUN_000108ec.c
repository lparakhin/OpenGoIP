/* 000108ec FUN_000108ec */

undefined4 * FUN_000108ec(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  FILE *__stream;
  ulong uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int local_430;
  undefined4 local_428;
  char local_424 [1024];
  
  puVar9 = (undefined4 *)0x0;
  pcVar2 = strrchr(param_1,0x2f);
  local_430 = 0;
  if (pcVar2 != (char *)0x0) {
    local_428 = pcVar2 + 1;
    *pcVar2 = '\0';
    snprintf(local_424,DAT_00010c64,DAT_00010c68 /* "%s.hta" */,param_1);
    pcVar2 = local_428;
    sVar3 = strlen(local_428);
    __stream = fopen(local_424,DAT_00010c6c);
    if (__stream != (FILE *)0x0) {
      fgets(local_424,0x400,__stream);
      if (((local_424[0] == '.') && (local_424[1] == ':')) &&
         (uVar4 = strtoul(local_424 + 2,(char **)&local_428,0), *local_428 == ':')) {
        iVar5 = atoi(local_428 + 1);
        do {
          pcVar8 = fgets(local_424,0x400,__stream);
          if ((pcVar8 == (char *)0x0) || (local_424[0] == '%')) goto LAB_00010b40;
        } while ((local_424[sVar3] != ':') || (iVar6 = strncmp(local_424,pcVar2,sVar3), iVar6 != 0))
        ;
        uVar7 = strtoul(local_424 + sVar3 + 1,(char **)&local_428,0);
        if (*local_428 == ':') {
          local_430 = atoi(local_428 + 1);
          local_430 = local_430 + iVar5;
          iVar5 = fseek(__stream,uVar4 + uVar7,0);
          if ((-1 < iVar5) && (pcVar8 = fgets(local_424,0x400,__stream), pcVar8 != (char *)0x0)) {
            if (((local_424[0] == '%') && (iVar5 = strncmp(local_424 + 1,pcVar2,sVar3), iVar5 == 0))
               && (((*(byte *)(*DAT_00010c70 + (uint)(byte)local_424[sVar3 + 1] * 2) & 0x20) != 0 ||
                   ((byte)local_424[sVar3 + 1] == 0)))) {
              puVar9 = (undefined4 *)malloc(0x14);
              if (puVar9 == (undefined4 *)0x0) {
                return (undefined4 *)0x0;
              }
              puVar9[4] = __stream;
              pcVar2 = strdup(pcVar2);
              puVar9[1] = pcVar2;
              pcVar2 = strdup(param_1);
              uVar1 = DAT_00010c7c;
              puVar9[2] = pcVar2;
              puVar9[3] = local_430;
              *puVar9 = uVar1;
              return puVar9;
            }
            fputs(DAT_00010c78 /* "bad index!\n" */,(FILE *)*DAT_00010c74);
          }
        }
      }
LAB_00010b40:
      fseek(__stream,0,0);
      do {
        do {
          pcVar8 = fgets(local_424,0x400,__stream);
          if (pcVar8 == (char *)0x0) goto LAB_00010c38;
          local_430 = local_430 + 1;
        } while (local_424[0] != '%');
        pcVar8 = strrchr(local_424,0xd);
        if ((pcVar8 == (char *)0x0) && (pcVar8 = strrchr(local_424,10), pcVar8 == (char *)0x0)) {
          sVar3 = strlen(local_424);
          local_424[sVar3 - 1] = '\0';
        }
        else {
          *pcVar8 = '\0';
        }
        iVar5 = strcmp(local_424 + 1,pcVar2);
      } while (iVar5 != 0);
      puVar9 = (undefined4 *)malloc(0x14);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[4] = __stream;
        pcVar8 = strdup(pcVar2);
        puVar9[1] = pcVar8;
        pcVar8 = strdup(param_1);
        puVar9[3] = local_430;
        puVar9[2] = pcVar8;
        *puVar9 = DAT_00010c7c;
LAB_00010c38:
        if (puVar9 == (undefined4 *)0x0) {
          fprintf((FILE *)*DAT_00010c74,DAT_00010c80 /* "%s not found in archive" */,pcVar2);
        }
      }
    }
  }
  return puVar9;
}


