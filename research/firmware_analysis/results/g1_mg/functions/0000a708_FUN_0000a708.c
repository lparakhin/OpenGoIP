/* 0000a708 FUN_0000a708 */

undefined4 FUN_0000a708(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  long lVar5;
  void *__ptr;
  size_t __n;
  FILE *__s;
  undefined4 *puVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  code *pcVar10;
  code *pcVar11;
  int local_240;
  char *local_23c [6];
  char acStack_224 [256];
  undefined4 local_124;
  undefined4 uStack_120;
  undefined1 local_11c;
  undefined1 local_11b;
  
  iVar9 = 0;
  pcVar10 = (code *)0x0;
  pcVar11 = (code *)0x0;
  iVar1 = FUN_000190b0(DAT_0000ab0c,0);
  local_240 = 0;
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_000190b0(DAT_0000ab0c,0);
    iVar1 = atoi(pcVar2);
    if (iVar1 != 0) {
      *DAT_0000ab68 = iVar1;
    }
  }
  pcVar2 = (char *)FUN_000190b0(DAT_0000ab10,0);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = (char *)*DAT_0000ab14;
    puVar6 = DAT_0000ab14;
    while (pcVar3 != (char *)0x0) {
      iVar1 = strcmp(pcVar3,pcVar2);
      if (iVar1 == 0) {
        pcVar10 = (code *)puVar6[1];
        break;
      }
      puVar6 = puVar6 + 2;
      pcVar3 = (char *)*puVar6;
    }
  }
  pcVar2 = (char *)FUN_000190b0(DAT_0000ab18,0);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = (char *)*DAT_0000ab1c;
    puVar6 = DAT_0000ab1c;
    while (pcVar3 != (char *)0x0) {
      iVar1 = strcmp(pcVar3,pcVar2);
      if (iVar1 == 0) {
        pcVar11 = (code *)puVar6[1];
        break;
      }
      puVar6 = puVar6 + 2;
      pcVar3 = (char *)*puVar6;
    }
  }
  iVar1 = FUN_000190b0(DAT_0000ab20,0);
  if (iVar1 == 0) {
    iVar1 = FUN_000190b0(DAT_0000ab5c,0);
    if (iVar1 == 0) {
      local_124 = *DAT_0000ab60;
      uStack_120 = DAT_0000ab60[1];
      local_11b = (undefined1)((uint)DAT_0000ab60[2] >> 8);
      local_11c = (undefined1)DAT_0000ab60[2];
    }
    else {
      uVar4 = FUN_000190b0(DAT_0000ab5c,0);
      sprintf((char *)&local_124,DAT_0000ab64,uVar4);
    }
  }
  else {
    pcVar2 = (char *)FUN_000190b0(DAT_0000ab20,0);
    strcpy((char *)&local_124,pcVar2);
  }
  do {
    iVar7 = 0;
    iVar1 = 0;
    if (pcVar10 == (code *)0x0) {
      pcVar10 = (code *)DAT_0000ab14[1];
      puVar6 = DAT_0000ab14;
      if (pcVar10 != (code *)0x0) {
        do {
          iVar1 = (*pcVar10)(iVar9);
          if (iVar1 != 0) {
            fprintf((FILE *)*DAT_0000ab3c,DAT_0000ab58,*puVar6);
            pcVar10 = (code *)puVar6[1];
            goto LAB_0000aa28;
          }
          pcVar10 = (code *)puVar6[3];
          puVar6 = puVar6 + 2;
        } while (pcVar10 != (code *)0x0);
        pcVar10 = (code *)0x0;
      }
LAB_0000aa28:
      if (pcVar10 == (code *)0x0) {
        __s = (FILE *)*DAT_0000ab3c;
        __n = 0x20;
        __ptr = DAT_0000ab54;
        goto LAB_0000a9e0;
      }
    }
    else {
      iVar1 = (*pcVar10)(iVar9);
      if (iVar1 == 0) break;
    }
    if (pcVar11 != (code *)0x0) {
      iVar7 = (*pcVar11)(iVar9);
    }
    uVar4 = FUN_000191dc();
    FUN_00019528(uVar4,iVar1);
    if (iVar7 != 0) {
      FUN_00019528(uVar4,iVar7);
    }
    sprintf(acStack_224,(char *)&local_124,iVar9);
    iVar1 = FUN_0000aed0(acStack_224,uVar4,0);
    if (iVar1 == 0) {
      fprintf((FILE *)*DAT_0000ab3c,DAT_0000ab50,iVar9);
      return 0xffffffff;
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x10);
  if (iVar9 == 0) {
    __s = (FILE *)*DAT_0000ab3c;
    __n = 0x18;
    __ptr = DAT_0000ab4c;
LAB_0000a9e0:
    fwrite(__ptr,1,__n,__s);
  }
  else {
    lVar8 = 0;
    pcVar2 = (char *)FUN_000190b0(DAT_0000ab24,0);
    lVar5 = lVar8;
    if (pcVar2 != (char *)0x0) {
      iVar1 = strcasecmp(pcVar2,DAT_0000ab28);
      if (iVar1 == 0) {
        lVar8 = 2;
      }
      iVar1 = strcasecmp(pcVar2,DAT_0000ab2c);
      if (iVar1 == 0) {
        iVar1 = FUN_0000f9c8();
        lVar5 = 2;
        if (iVar1 < 0) {
          __s = (FILE *)*DAT_0000ab3c;
          __n = 0x21;
          __ptr = DAT_0000ab48;
          goto LAB_0000a9e0;
        }
      }
      else {
        iVar1 = strcasecmp(pcVar2,DAT_0000ab30);
        if (iVar1 == 0) {
          lVar5 = 1;
        }
        else {
          iVar1 = strcasecmp(pcVar2,DAT_0000ab34);
          if (iVar1 == 0) {
            lVar5 = 3;
          }
          else {
            lVar5 = strtol(pcVar2,local_23c,0);
            puVar6 = DAT_0000ab3c;
            if (*local_23c[0] != '\0') {
              fprintf((FILE *)*DAT_0000ab3c,DAT_0000ab40,pcVar2);
              fprintf((FILE *)*puVar6,DAT_0000ab44,lVar8);
              lVar5 = lVar8;
            }
          }
        }
      }
    }
    iVar1 = FUN_000190b0(DAT_0000ab38,0);
    if (iVar1 != 0) {
      pcVar2 = (char *)FUN_000190b0(DAT_0000ab38,0);
      local_240 = atoi(pcVar2);
    }
    if (local_240 == 0) {
      local_240 = iVar9 << 1;
    }
    iVar1 = FUN_0001704c(lVar5,local_240);
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0xffffffff;
}


