/* 000259d0 FUN_000259d0 */

undefined4 FUN_000259d0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  FILE *pFVar5;
  char cVar6;
  size_t sVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  timeval atStack_ac [16];
  uint local_2c [2];
  
  *(undefined4 *)(DAT_00025ee0 + 0x24) = param_4;
  if (param_3 != (int *)0x0) {
    iVar10 = 0;
LAB_000259f8:
    do {
      iVar8 = iVar10 + 1;
      if (param_1 <= iVar8) {
LAB_00025a78:
        iVar10 = *param_3;
        if (iVar10 == 0) goto LAB_00025ab0;
        piVar2 = param_3;
        piVar9 = param_3;
        if (param_3[3] == 0x7f) goto LAB_00025dd0;
        goto LAB_00025aa4;
      }
      pcVar12 = *(char **)(param_2 + iVar8 * 4);
      if (*pcVar12 != '-') {
LAB_00025c54:
        iVar10 = FUN_00024b20(param_3,0,0);
        if (*(int *)(iVar10 + 0xc) == 0) {
          fwrite(DAT_00025f04 /* "Warning: no argument needed!\n" */,1,0x1d,(FILE *)*DAT_00025f00);
          pcVar12 = *(char **)(param_2 + iVar8 * 4);
        }
        FUN_00024cb0(iVar10,iVar10 + 0xc,pcVar12);
        iVar10 = iVar8;
        goto LAB_000259f8;
      }
      cVar6 = pcVar12[1];
      pcVar11 = pcVar12 + 1;
      if (cVar6 == '-') {
        pcVar11 = pcVar12 + 2;
        if (pcVar12[2] == '\0') {
          iVar10 = iVar10 + 2;
          if (iVar10 < param_1) {
            iVar8 = FUN_00024b20(param_3,0,0);
            if (*(int *)(iVar8 + 0xc) == 0) {
              fwrite(DAT_00025f04 /* "Warning: no argument needed!\n" */,1,0x1d,(FILE *)*DAT_00025f00);
            }
            FUN_00024cb0(iVar8,iVar8 + 0xc,*(undefined4 *)(param_2 + iVar10 * 4));
          }
        }
        else {
          pcVar12 = strchr(pcVar11,0x3d);
          if (pcVar12 == (char *)0x0) {
            sVar7 = strlen(pcVar11);
          }
          else {
            sVar7 = (int)pcVar12 - (int)pcVar11;
          }
          puVar3 = (undefined4 *)FUN_00024b20(param_3,pcVar11,sVar7);
          if (puVar3 == (undefined4 *)0x0) {
LAB_00025a70:
            if (-1 < iVar8) goto LAB_00025a78;
            goto LAB_00025d6c;
          }
          if ((puVar3[3] & 0xffffff7f) == 0) {
            if (pcVar12 != (char *)0x0) {
              fprintf((FILE *)*DAT_00025f00,DAT_00025f10 /* "Warning: option \"--%s\" should not have an argument\n" */,*puVar3);
            }
            iVar4 = FUN_00024cb0(puVar3,puVar3 + 3,0);
            iVar10 = iVar8;
          }
          else if (pcVar12 == (char *)0x0) {
            iVar10 = iVar10 + 2;
            if ((param_1 == iVar10) ||
               ((pcVar12 = *(char **)(param_2 + iVar10 * 4), *pcVar12 == '-' && (pcVar12[1] != '\0')
                ))) {
              fprintf((FILE *)*DAT_00025f00,DAT_00025f14 /* "option \"%s\" require an argument\n" */,*(undefined4 *)(param_2 + iVar10 * 4));
              goto LAB_00025d6c;
            }
            iVar4 = FUN_00024cb0(puVar3,puVar3 + 3);
          }
          else {
            iVar4 = FUN_00024cb0(puVar3,puVar3 + 3,pcVar12 + 1);
            iVar10 = iVar8;
          }
          if (iVar4 < 0) {
LAB_00025d6c:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
      }
      else {
        iVar10 = iVar8;
        if (cVar6 == '\0') goto LAB_00025c54;
        do {
          iVar8 = iVar10;
          if (*param_3 == 0) goto LAB_00025a70;
          piVar2 = param_3;
          if ((char)param_3[1] == cVar6) {
            if ((param_3[3] & 0xffffff7fU) == 0) goto LAB_00025cb4;
LAB_00025c20:
            if ((pcVar11[1] != '\0') || (iVar10 = iVar10 + 1, param_1 <= iVar10)) {
              fprintf((FILE *)*DAT_00025f00,DAT_00025f0c /* "option \"-%c\" require an argument\n" */);
              goto LAB_00025d6c;
            }
            FUN_00024cb0(piVar2,piVar2 + 3,*(undefined4 *)(param_2 + iVar10 * 4));
          }
          else {
            do {
              piVar9 = piVar2;
              piVar2 = piVar9 + 5;
              if (*piVar2 == 0) goto LAB_00025a70;
            } while ((char)piVar9[6] != cVar6);
            if (piVar2 == (int *)0x0) goto LAB_00025a70;
            if ((piVar9[8] & 0xffffff7fU) != 0) goto LAB_00025c20;
LAB_00025cb4:
            iVar8 = FUN_00024cb0(piVar2,piVar2 + 3,DAT_00025f08);
            if (iVar8 < 0) goto LAB_00025d6c;
          }
          pcVar11 = pcVar11 + 1;
          cVar6 = *pcVar11;
        } while (cVar6 != '\0');
      }
    } while( true );
  }
  goto LAB_00025bb4;
  while (piVar1 = piVar9 + 8, piVar9 = piVar2, *piVar1 != 0x7f) {
LAB_00025aa4:
    piVar2 = piVar9 + 5;
    iVar10 = *piVar2;
    if (iVar10 == 0) goto LAB_00025ab0;
  }
  if (piVar2 == (int *)0x0) {
LAB_00025ab0:
    pcVar12 = getenv(DAT_00025ee4 /* "HOME" */);
    sprintf((char *)atStack_ac,DAT_00025ee8 /* "%s/.%src" */,pcVar12,param_4);
    pFVar5 = fopen((char *)atStack_ac,DAT_00025eec);
    if (pFVar5 != (FILE *)0x0) {
      FUN_000250d8(param_3,pFVar5);
      fclose(pFVar5);
    }
    sprintf((char *)atStack_ac,DAT_00025ef0 /* "/etc/%s.conf" */,param_4);
    pFVar5 = fopen((char *)atStack_ac,DAT_00025eec);
    if (pFVar5 != (FILE *)0x0) {
      FUN_000250d8(param_3,pFVar5);
      fclose(pFVar5);
    }
  }
  else {
LAB_00025dd0:
    iVar10 = FUN_000258d4(iVar10,1,0);
    if (iVar10 == 0) goto LAB_00025ab0;
    iVar10 = 0;
    while (pcVar12 = (char *)FUN_000258d4(*piVar2,1,iVar10), pcVar12 != (char *)0x0) {
      while( true ) {
        iVar10 = iVar10 + 1;
        pFVar5 = fopen(pcVar12,DAT_00025eec);
        if (pFVar5 == (FILE *)0x0) break;
        FUN_000250d8(param_3,pFVar5);
        fclose(pFVar5);
        pcVar12 = (char *)FUN_000258d4(*piVar2,1,iVar10);
        if (pcVar12 == (char *)0x0) goto LAB_00025b30;
      }
    }
  }
LAB_00025b30:
  iVar10 = *param_3;
  while (iVar10 != 0) {
    while ((((param_3[2] != 0 && (pcVar12 = (char *)FUN_0002c0d8(), pcVar12 != (char *)0x0)) &&
            (*pcVar12 != '\0')) &&
           ((iVar10 = FUN_00024ac0(*param_3), iVar10 == 0 || (*(int *)(iVar10 + 0xc) == 0))))) {
      FUN_00024cb0(param_3,param_3 + 3,pcVar12);
      piVar2 = param_3 + 5;
      param_3 = param_3 + 5;
      if (*piVar2 == 0) goto LAB_00025bb4;
    }
    piVar2 = param_3 + 5;
    param_3 = param_3 + 5;
    iVar10 = *piVar2;
  }
LAB_00025bb4:
  iVar10 = open(DAT_00025ef4 /* "/dev/urandom" */,0x800);
  if (iVar10 < 0) {
    gettimeofday(atStack_ac,(__timezone_ptr_t)0x0);
    local_2c[0] = atStack_ac[0].tv_usec;
  }
  else {
    read(iVar10,local_2c,4);
    close(iVar10);
  }
  srand(local_2c[0]);
  srandom(local_2c[0]);
  FUN_00029b54(DAT_00025ef8);
  FUN_000255c0();
  atexit(DAT_00025efc);
  return 0;
}


