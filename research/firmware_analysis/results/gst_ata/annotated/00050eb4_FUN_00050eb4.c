/* 00050eb4 FUN_00050eb4 */

undefined4 FUN_00050eb4(int param_1,int param_2,int *param_3,undefined4 param_4)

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
  
  puVar1 = DAT_00051398;
  if (param_3 != (int *)0x0) {
    iVar7 = 0;
LAB_000510f4:
    do {
      while( true ) {
        iVar8 = iVar7 + 1;
        piVar10 = param_3;
        if (param_1 <= iVar8) goto LAB_0005112c;
        pbVar14 = *(byte **)(param_2 + iVar8 * 4);
        if (*pbVar14 == 0x2d) break;
LAB_000510c4:
        iVar7 = FUN_0005014c(param_3,0,0);
        if (*(int *)(iVar7 + 0xc) == 0) {
          fputs(DAT_0005139c /* "Warning: no argument needed!\n" */,(FILE *)*puVar1);
        }
        uVar11 = *(undefined4 *)(param_2 + iVar8 * 4);
LAB_000510f0:
        FUN_00050324(iVar7,uVar11);
        iVar7 = iVar8;
      }
      if (pbVar14[1] != 0x2d) {
        if (pbVar14[1] == 0) goto LAB_000510c4;
        while( true ) {
          pbVar15 = pbVar14 + 1;
          uVar13 = (uint)*pbVar15;
          piVar4 = param_3;
          iVar7 = iVar8;
          if (uVar13 == 0) break;
          while( true ) {
            if (*piVar4 == 0) goto LAB_00051104;
            if (*(byte *)(piVar4 + 1) == uVar13) break;
            piVar4 = piVar4 + 5;
          }
          if (piVar4 == (int *)0x0) goto LAB_00051104;
          if ((piVar4[3] & 0xffffff7fU) == 0) {
            iVar7 = FUN_00050324(piVar4,DAT_000513ac);
            pbVar14 = pbVar15;
            if (iVar7 < 0) goto LAB_00051380;
          }
          else {
            if ((pbVar14[2] != 0) || (iVar8 = iVar8 + 1, param_1 <= iVar8)) {
              pFVar5 = (FILE *)*DAT_00051398;
              pcVar6 = DAT_000513a8 /* "option \"-%c\" require an argument\n" */;
              goto LAB_0005108c;
            }
            FUN_00050324(piVar4,*(undefined4 *)(param_2 + iVar8 * 4));
            pbVar14 = pbVar15;
          }
        }
        goto LAB_000510f4;
      }
      pbVar15 = pbVar14 + 2;
      if (pbVar14[2] == 0) {
        iVar8 = iVar7 + 2;
        iVar7 = iVar8;
        if (iVar8 < param_1) {
          iVar7 = FUN_0005014c(param_3,0,0);
          if (*(int *)(iVar7 + 0xc) == 0) {
            fputs(DAT_0005139c /* "Warning: no argument needed!\n" */,(FILE *)*puVar1);
          }
          uVar11 = *(undefined4 *)(param_2 + iVar8 * 4);
          goto LAB_000510f0;
        }
        goto LAB_000510f4;
      }
      pcVar6 = strchr((char *)pbVar15,0x3d);
      if (pcVar6 == (char *)0x0) {
        sVar12 = strlen((char *)pbVar15);
      }
      else {
        sVar12 = (int)pcVar6 - (int)pbVar15;
      }
      puVar2 = (undefined4 *)FUN_0005014c(param_3,pbVar15,sVar12);
      if (puVar2 == (undefined4 *)0x0) {
LAB_00051104:
        if (-1 < iVar8) goto LAB_0005112c;
        break;
      }
      if ((puVar2[3] & 0xffffff7f) == 0) {
        if (pcVar6 != (char *)0x0) {
          fprintf((FILE *)*puVar1,DAT_000513a4 /* "Warning: option \"--%s\" should not have an argument\n" */,*puVar2);
        }
        pcVar6 = (char *)0x0;
      }
      else if (pcVar6 == (char *)0x0) {
        iVar8 = iVar7 + 2;
        if ((iVar8 == param_1) ||
           ((pcVar6 = *(char **)(param_2 + iVar8 * 4), *pcVar6 == '-' && (pcVar6[1] != '\0')))) {
          pFVar5 = (FILE *)*DAT_00051398;
          uVar13 = *(uint *)(param_2 + iVar8 * 4);
          pcVar6 = DAT_000513a0 /* "option \"%s\" require an argument\n" */;
LAB_0005108c:
          fprintf(pFVar5,pcVar6,uVar13);
          break;
        }
      }
      else {
        pcVar6 = pcVar6 + 1;
      }
      iVar3 = FUN_00050324(puVar2,pcVar6);
      iVar7 = iVar8;
    } while (-1 < iVar3);
    goto LAB_00051380;
  }
  goto LAB_0005127c;
LAB_0005112c:
  if (*piVar10 == 0) goto LAB_000511a4;
  if (piVar10[3] == 0x7f) {
    if ((piVar10 != (int *)0x0) && (iVar7 = FUN_00050e0c(*piVar10,1,0), iVar7 != 0)) {
      iVar7 = 0;
      while( true ) {
        iVar8 = iVar7 + 1;
        pcVar6 = (char *)FUN_00050e0c(*piVar10,1,iVar7);
        if (pcVar6 == (char *)0x0) break;
        pFVar5 = fopen(pcVar6,DAT_000513b0);
        iVar7 = iVar8;
        if (pFVar5 != (FILE *)0x0) {
          FUN_0005063c(param_3,pFVar5);
          fclose(pFVar5);
        }
      }
      goto LAB_00051270;
    }
    goto LAB_000511a4;
  }
  piVar10 = piVar10 + 5;
  goto LAB_0005112c;
LAB_000511a4:
  pcVar6 = getenv(DAT_000513b4 /* "HOME" */);
  sprintf(acStack_b0,DAT_000513b8 /* "%s/.%src" */,pcVar6,param_4);
  pFVar5 = fopen(acStack_b0,DAT_000513b0);
  if (pFVar5 != (FILE *)0x0) {
    FUN_0005063c(param_3,pFVar5);
    fclose(pFVar5);
  }
  sprintf(acStack_b0,DAT_000513bc /* "/etc/%s.conf" */,param_4);
  pFVar5 = fopen(acStack_b0,DAT_000513b0);
  if (pFVar5 != (FILE *)0x0) {
    FUN_0005063c(param_3,pFVar5);
    fclose(pFVar5);
  }
LAB_00051270:
  for (; *param_3 != 0; param_3 = param_3 + 5) {
    if ((((char *)param_3[2] != (char *)0x0) &&
        (pcVar6 = getenv((char *)param_3[2]), pcVar6 != (char *)0x0)) &&
       ((iVar7 = FUN_0004ffac(*param_3), iVar7 == 0 || (*(int *)(iVar7 + 0xc) == 0)))) {
      FUN_00050324(param_3,pcVar6);
    }
  }
LAB_0005127c:
  FUN_00051664();
  pcVar6 = getenv(DAT_000513c0 /* "DEBUG_SERVER" */);
  if (pcVar6 != (char *)0x0) {
    local_2c[0] = 0x80;
    pcVar6 = getenv(DAT_000513c0 /* "DEBUG_SERVER" */);
    iVar7 = FUN_00054614(pcVar6,acStack_b0,local_2c);
    sVar12 = local_2c[0];
    if (iVar7 == 0) {
      local_30 = 1;
      __dest = (ushort *)malloc(local_2c[0]);
      iVar7 = DAT_000513c4;
      *(ushort **)(DAT_000513c4 + 0x18) = __dest;
      memcpy(__dest,acStack_b0,sVar12);
      *(size_t *)(iVar7 + 0x20) = sVar12;
      iVar8 = socket((uint)*__dest,2,0);
      *(int *)(iVar7 + 0x1c) = iVar8;
      setsockopt(iVar8,1,6,&local_30,4);
    }
  }
  FUN_000541bc(DAT_000513c8);
  signal(0xd,DAT_000513cc);
  signal(0xb,DAT_000513d0);
  signal(4,DAT_000513d0);
  signal(6,DAT_000513d0);
  p_Var9 = signal(0xe,DAT_000513d4);
  if (p_Var9 != (__sighandler_t)0xffffffff) {
    atexit(DAT_000513dc);
    return 0;
  }
  piVar10 = __errno_location();
  pcVar6 = strerror(*piVar10);
  printf(DAT_000513d8 /* "signal error: %s!!!!!!!!!!!!!!\n" */,pcVar6);
LAB_00051380:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


