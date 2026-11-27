/* 0000b8b8 FUN_0000b8b8 */

undefined4 FUN_0000b8b8(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  FILE *pFVar5;
  char *pcVar6;
  int iVar7;
  ushort *__dest;
  int iVar8;
  __sighandler_t p_Var9;
  int *piVar10;
  undefined4 uVar11;
  size_t sVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  char acStack_b0 [128];
  undefined4 local_30;
  size_t local_2c [2];
  
  puVar1 = DAT_0000bd9c;
  if (param_3 != (int *)0x0) {
    iVar7 = 0;
LAB_0000baf8:
    do {
      while( true ) {
        iVar8 = iVar7 + 1;
        piVar10 = param_3;
        if (param_1 <= iVar8) goto LAB_0000bb30;
        pbVar14 = *(byte **)(param_2 + iVar8 * 4);
        if (*pbVar14 == 0x2d) break;
LAB_0000bac8:
        iVar7 = FUN_0000ab50(param_3,0,0);
        if (*(int *)(iVar7 + 0xc) == 0) {
          fputs(DAT_0000bda0 /* "Warning: no argument needed!\n" */,(FILE *)*puVar1);
        }
        uVar11 = *(undefined4 *)(param_2 + iVar8 * 4);
LAB_0000baf4:
        FUN_0000ad28(iVar7,uVar11);
        iVar7 = iVar8;
      }
      if (pbVar14[1] != 0x2d) {
        if (pbVar14[1] == 0) goto LAB_0000bac8;
        while( true ) {
          pbVar15 = pbVar14 + 1;
          uVar13 = (uint)*pbVar15;
          piVar4 = param_3;
          iVar7 = iVar8;
          if (uVar13 == 0) break;
          while( true ) {
            if (*piVar4 == 0) goto LAB_0000bb08;
            if (*(byte *)(piVar4 + 1) == uVar13) break;
            piVar4 = piVar4 + 5;
          }
          if (piVar4 == (int *)0x0) goto LAB_0000bb08;
          if ((piVar4[3] & 0xffffff7fU) == 0) {
            iVar7 = FUN_0000ad28(piVar4,DAT_0000bdb0);
            pbVar14 = pbVar15;
            if (iVar7 < 0) goto LAB_0000bd84;
          }
          else {
            if ((pbVar14[2] != 0) || (iVar8 = iVar8 + 1, param_1 <= iVar8)) {
              pFVar5 = (FILE *)*DAT_0000bd9c;
              pcVar6 = DAT_0000bdac /* "option \"-%c\" require an argument\n" */;
              goto LAB_0000ba90;
            }
            FUN_0000ad28(piVar4,*(undefined4 *)(param_2 + iVar8 * 4));
            pbVar14 = pbVar15;
          }
        }
        goto LAB_0000baf8;
      }
      pbVar15 = pbVar14 + 2;
      if (pbVar14[2] == 0) {
        iVar8 = iVar7 + 2;
        iVar7 = iVar8;
        if (iVar8 < param_1) {
          iVar7 = FUN_0000ab50(param_3,0,0);
          if (*(int *)(iVar7 + 0xc) == 0) {
            fputs(DAT_0000bda0 /* "Warning: no argument needed!\n" */,(FILE *)*puVar1);
          }
          uVar11 = *(undefined4 *)(param_2 + iVar8 * 4);
          goto LAB_0000baf4;
        }
        goto LAB_0000baf8;
      }
      pcVar6 = strchr((char *)pbVar15,0x3d);
      if (pcVar6 == (char *)0x0) {
        sVar12 = strlen((char *)pbVar15);
      }
      else {
        sVar12 = (int)pcVar6 - (int)pbVar15;
      }
      puVar2 = (undefined4 *)FUN_0000ab50(param_3,pbVar15,sVar12);
      if (puVar2 == (undefined4 *)0x0) {
LAB_0000bb08:
        if (-1 < iVar8) goto LAB_0000bb30;
        break;
      }
      if ((puVar2[3] & 0xffffff7f) == 0) {
        if (pcVar6 != (char *)0x0) {
          fprintf((FILE *)*puVar1,DAT_0000bda8 /* "Warning: option \"--%s\" should not have an argument\n" */,*puVar2);
        }
        pcVar6 = (char *)0x0;
      }
      else if (pcVar6 == (char *)0x0) {
        iVar8 = iVar7 + 2;
        if ((iVar8 == param_1) ||
           ((pcVar6 = *(char **)(param_2 + iVar8 * 4), *pcVar6 == '-' && (pcVar6[1] != '\0')))) {
          pFVar5 = (FILE *)*DAT_0000bd9c;
          uVar13 = *(uint *)(param_2 + iVar8 * 4);
          pcVar6 = DAT_0000bda4 /* "option \"%s\" require an argument\n" */;
LAB_0000ba90:
          fprintf(pFVar5,pcVar6,uVar13);
          break;
        }
      }
      else {
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = FUN_0000ad28(puVar2,pcVar6);
      iVar7 = iVar8;
    } while (-1 < iVar3);
    goto LAB_0000bd84;
  }
  goto LAB_0000bc80;
LAB_0000bb30:
  if (*piVar10 == 0) goto LAB_0000bba8;
  if (piVar10[3] == 0x7f) {
    if ((piVar10 != (int *)0x0) && (iVar7 = FUN_0000b810(*piVar10,1,0), iVar7 != 0)) {
      iVar7 = 0;
      while( true ) {
        iVar8 = iVar7 + 1;
        pcVar6 = (char *)FUN_0000b810(*piVar10,1,iVar7);
        if (pcVar6 == (char *)0x0) break;
        pFVar5 = fopen(pcVar6,DAT_0000bdb4);
        iVar7 = iVar8;
        if (pFVar5 != (FILE *)0x0) {
          FUN_0000b040(param_3,pFVar5);
          fclose(pFVar5);
        }
      }
      goto LAB_0000bc74;
    }
    goto LAB_0000bba8;
  }
  piVar10 = piVar10 + 5;
  goto LAB_0000bb30;
LAB_0000bba8:
  pcVar6 = getenv(DAT_0000bdb8 /* "HOME" */);
  sprintf(acStack_b0,DAT_0000bdbc /* "%s/.%src" */,pcVar6,param_4);
  pFVar5 = fopen(acStack_b0,DAT_0000bdb4);
  if (pFVar5 != (FILE *)0x0) {
    FUN_0000b040(param_3,pFVar5);
    fclose(pFVar5);
  }
  sprintf(acStack_b0,DAT_0000bdc0 /* "/etc/%s.conf" */,param_4);
  pFVar5 = fopen(acStack_b0,DAT_0000bdb4);
  if (pFVar5 != (FILE *)0x0) {
    FUN_0000b040(param_3,pFVar5);
    fclose(pFVar5);
  }
LAB_0000bc74:
  for (; *param_3 != 0; param_3 = param_3 + 5) {
    if ((((char *)param_3[2] != (char *)0x0) &&
        (pcVar6 = getenv((char *)param_3[2]), pcVar6 != (char *)0x0)) &&
       ((iVar7 = FUN_0000a9b0(*param_3), iVar7 == 0 || (*(int *)(iVar7 + 0xc) == 0)))) {
      FUN_0000ad28(param_3,pcVar6);
    }
  }
LAB_0000bc80:
  FUN_0000c068();
  pcVar6 = getenv(DAT_0000bdc4 /* "DEBUG_SERVER" */);
  if (pcVar6 != (char *)0x0) {
    local_2c[0] = 0x80;
    pcVar6 = getenv(DAT_0000bdc4 /* "DEBUG_SERVER" */);
    iVar7 = FUN_0000f818(pcVar6,acStack_b0,local_2c);
    sVar12 = local_2c[0];
    if (iVar7 == 0) {
      local_30 = 1;
      __dest = (ushort *)malloc(local_2c[0]);
      iVar7 = DAT_0000bdc8;
      *(ushort **)(DAT_0000bdc8 + 0x18) = __dest;
      memcpy(__dest,acStack_b0,sVar12);
      *(size_t *)(iVar7 + 0x20) = sVar12;
      iVar8 = socket((uint)*__dest,2,0);
      *(int *)(iVar7 + 0x1c) = iVar8;
      setsockopt(iVar8,1,6,&local_30,4);
    }
  }
  FUN_0000f3c0(DAT_0000bdcc);
  signal(0xd,DAT_0000bdd0);
  signal(0xb,DAT_0000bdd4);
  signal(4,DAT_0000bdd4);
  signal(6,DAT_0000bdd4);
  p_Var9 = signal(0xe,DAT_0000bdd8);
  if (p_Var9 != (__sighandler_t)0xffffffff) {
    atexit(DAT_0000bde0);
    return 0;
  }
  piVar10 = __errno_location();
  pcVar6 = strerror(*piVar10);
  printf(DAT_0000bddc /* "signal error: %s!!!!!!!!!!!!!!\n" */,pcVar6);
LAB_0000bd84:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


