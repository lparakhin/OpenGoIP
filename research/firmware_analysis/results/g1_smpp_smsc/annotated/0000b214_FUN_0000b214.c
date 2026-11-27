/* 0000b214 FUN_0000b214 */

void * FUN_0000b214(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  size_t sVar6;
  char *__s;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  pcVar2 = (char *)FUN_0000faf8(DAT_0000b35c /* "SMPP_ENABLE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_0000b360), iVar3 != 0)) {
    pcVar2 = (char *)FUN_0000faf8(DAT_0000b364 /* "TELPORT" */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_0000b368 = iVar3;
    }
    pcVar2 = (char *)FUN_0000faf8(DAT_0000b36c /* "SMPP_GNUM_EN" */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_0000b370 = iVar3;
    }
    pcVar2 = (char *)FUN_0000faf8(DAT_0000b374 /* "SMPP_ID" */);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pvVar4 = calloc(0x2c,1);
      pcVar2 = strdup(pcVar2);
      uVar7 = DAT_0000b378 /* "SMPP_KEY" */;
      *(char **)((int)pvVar4 + 0x18) = pcVar2;
      pcVar2 = (char *)FUN_0000faf8(uVar7);
      if ((pcVar2 != (char *)0x0) || (cRam00000000 != '\0')) {
        pcVar2 = strdup(pcVar2);
        *(char **)((int)pvVar4 + 0x1c) = pcVar2;
      }
      piVar1 = DAT_0000b368;
      iVar3 = 1;
      if (0 < *DAT_0000b368) {
        do {
          piVar5 = (int *)calloc(0x2c,1);
          *piVar5 = iVar3;
          sVar6 = strlen(*(char **)((int)pvVar4 + 0x18));
          __s = (char *)malloc(sVar6 + 3);
          pcVar2 = DAT_0000b37c /* "%s%02d" */;
          uVar7 = *(undefined4 *)((int)pvVar4 + 0x18);
          piVar5[6] = (int)__s;
          iVar9 = iVar3 + 1;
          sprintf(__s,pcVar2,uVar7,iVar3);
          pcVar2 = strdup(*(char **)((int)pvVar4 + 0x1c));
          iVar8 = *piVar1;
          piVar5[10] = *(int *)((int)pvVar4 + 0x28);
          piVar5[7] = (int)pcVar2;
          *(int **)((int)pvVar4 + 0x28) = piVar5;
          iVar3 = iVar9;
        } while (iVar9 <= iVar8);
      }
      return pvVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


