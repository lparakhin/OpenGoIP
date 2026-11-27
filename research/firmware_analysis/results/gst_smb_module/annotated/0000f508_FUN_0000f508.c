/* 0000f508 FUN_0000f508 */

undefined4 FUN_0000f508(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  int iVar7;
  undefined4 uVar8;
  size_t sVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  char acStack_a8 [132];
  
  puVar1 = DAT_0000f8f0;
  if (param_3 != (int *)0x0) {
    iVar7 = 0;
LAB_0000f748:
    do {
      while( true ) {
        iVar13 = iVar7 + 1;
        piVar12 = param_3;
        if (param_1 <= iVar13) goto LAB_0000f780;
        pbVar11 = *(byte **)(param_2 + iVar13 * 4);
        if (*pbVar11 == 0x2d) break;
LAB_0000f718:
        iVar7 = FUN_0000ea28(param_3,0,0);
        if (*(int *)(iVar7 + 0xc) == 0) {
          fputs(DAT_0000f8f4 /* "Warning: no argument needed!\n" */,(FILE *)*puVar1);
        }
        uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
LAB_0000f744:
        FUN_0000ec04(iVar7,uVar8);
        iVar7 = iVar13;
      }
      if (pbVar11[1] == 0x2d) {
        pbVar14 = pbVar11 + 2;
        if (pbVar11[2] == 0) {
          iVar13 = iVar7 + 2;
          iVar7 = iVar13;
          if (iVar13 < param_1) {
            iVar7 = FUN_0000ea28(param_3,0,0);
            if (*(int *)(iVar7 + 0xc) == 0) {
              fputs(DAT_0000f8f4 /* "Warning: no argument needed!\n" */,(FILE *)*puVar1);
            }
            uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
            goto LAB_0000f744;
          }
        }
        else {
          pcVar5 = strchr((char *)pbVar14,0x3d);
          if (pcVar5 == (char *)0x0) {
            sVar9 = strlen((char *)pbVar14);
          }
          else {
            sVar9 = (int)pcVar5 - (int)pbVar14;
          }
          puVar2 = (undefined4 *)FUN_0000ea28(param_3,pbVar14,sVar9);
          if (puVar2 == (undefined4 *)0x0) {
LAB_0000f758:
            if (-1 < iVar13) goto LAB_0000f780;
            goto LAB_0000f768;
          }
          if ((puVar2[3] & 0xffffff7f) == 0) {
            if (pcVar5 != (char *)0x0) {
              fprintf((FILE *)*puVar1,DAT_0000f8fc /* "Warning: option \"--%s\" should not have an argument\n" */,*puVar2);
            }
            pcVar5 = (char *)0x0;
          }
          else if (pcVar5 == (char *)0x0) {
            iVar13 = iVar7 + 2;
            if ((iVar13 == param_1) ||
               ((pcVar5 = *(char **)(param_2 + iVar13 * 4), *pcVar5 == '-' && (pcVar5[1] != '\0'))))
            {
              pFVar6 = (FILE *)*DAT_0000f8f0;
              uVar10 = *(uint *)(param_2 + iVar13 * 4);
              pcVar5 = DAT_0000f8f8 /* "option \"%s\" require an argument\n" */;
LAB_0000f6e0:
              fprintf(pFVar6,pcVar5,uVar10);
              goto LAB_0000f768;
            }
          }
          else {
            pcVar5 = pcVar5 + 1;
          }
          iVar3 = FUN_0000ec04(puVar2,pcVar5);
          iVar7 = iVar13;
          if (iVar3 < 0) {
LAB_0000f768:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
        goto LAB_0000f748;
      }
      if (pbVar11[1] == 0) goto LAB_0000f718;
      while( true ) {
        pbVar14 = pbVar11 + 1;
        uVar10 = (uint)*pbVar14;
        piVar4 = param_3;
        iVar7 = iVar13;
        if (uVar10 == 0) break;
        while( true ) {
          if (*piVar4 == 0) goto LAB_0000f758;
          if (*(byte *)(piVar4 + 1) == uVar10) break;
          piVar4 = piVar4 + 5;
        }
        if (piVar4 == (int *)0x0) goto LAB_0000f758;
        if ((piVar4[3] & 0xffffff7fU) == 0) {
          iVar7 = FUN_0000ec04(piVar4,DAT_0000f904);
          pbVar11 = pbVar14;
          if (iVar7 < 0) goto LAB_0000f768;
        }
        else {
          if ((pbVar11[2] != 0) || (iVar13 = iVar13 + 1, param_1 <= iVar13)) {
            pFVar6 = (FILE *)*DAT_0000f8f0;
            pcVar5 = DAT_0000f900 /* "option \"-%c\" require an argument\n" */;
            goto LAB_0000f6e0;
          }
          FUN_0000ec04(piVar4,*(undefined4 *)(param_2 + iVar13 * 4));
          pbVar11 = pbVar14;
        }
      }
    } while( true );
  }
  goto LAB_0000f8c8;
LAB_0000f780:
  if (*piVar12 != 0) {
    if (piVar12[3] != 0x7f) goto code_r0x0000f77c;
    if ((piVar12 != (int *)0x0) && (iVar7 = FUN_0000f460(*piVar12,1,0), iVar7 != 0)) {
      iVar7 = 0;
      while( true ) {
        iVar13 = iVar7 + 1;
        pcVar5 = (char *)FUN_0000f460(*piVar12,1,iVar7);
        if (pcVar5 == (char *)0x0) break;
        pFVar6 = fopen(pcVar5,DAT_0000f908);
        iVar7 = iVar13;
        if (pFVar6 != (FILE *)0x0) {
          FUN_0000ef1c(param_3,pFVar6);
          fclose(pFVar6);
        }
      }
      goto LAB_0000f8bc;
    }
  }
  goto LAB_0000f7f8;
code_r0x0000f77c:
  piVar12 = piVar12 + 5;
  goto LAB_0000f780;
LAB_0000f7f8:
  pcVar5 = getenv(DAT_0000f90c /* "HOME" */);
  sprintf(acStack_a8,DAT_0000f910 /* "%s/.%src" */,pcVar5,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000f908);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000ef1c(param_3,pFVar6);
    fclose(pFVar6);
  }
  sprintf(acStack_a8,DAT_0000f914 /* "/etc/%s.conf" */,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000f908);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000ef1c(param_3,pFVar6);
    fclose(pFVar6);
  }
LAB_0000f8bc:
  for (; *param_3 != 0; param_3 = param_3 + 5) {
    if ((((char *)param_3[2] != (char *)0x0) &&
        (pcVar5 = getenv((char *)param_3[2]), pcVar5 != (char *)0x0)) &&
       ((iVar7 = FUN_0000e894(*param_3), iVar7 == 0 || (*(int *)(iVar7 + 0xc) == 0)))) {
      FUN_0000ec04(param_3,pcVar5);
    }
  }
LAB_0000f8c8:
  FUN_00013564(DAT_0000f918);
  signal(0xd,DAT_0000f91c);
  atexit(DAT_0000f920);
  return 0;
}


