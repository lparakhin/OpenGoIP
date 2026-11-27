/* 00024cb0 FUN_00024cb0 */

uint FUN_00024cb0(int *param_1,uint *param_2,byte *param_3)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  long *plVar13;
  int iVar14;
  uint *__ptr;
  uint uVar15;
  byte abStack_40 [20];
  byte *local_2c [2];
  
  piVar3 = (int *)FUN_00024ac0(*param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)malloc(0x18);
    *piVar3 = 0;
    piVar3[1] = 0;
    iVar14 = *param_1;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    iVar8 = DAT_000250d4;
    if (iVar14 != 0) {
      *piVar3 = iVar14;
    }
    iVar14 = *(int *)(iVar8 + 0x10);
    piVar3[1] = *param_2;
    piVar3[5] = iVar14;
    *(int **)(iVar8 + 0x10) = piVar3;
  }
  uVar10 = *param_2;
  if ((uVar10 & 0x80) == 0) {
    if (uVar10 == 0) {
      if ((void *)piVar3[3] != (void *)0x0) {
        free((void *)piVar3[3]);
      }
      pcVar5 = strdup(DAT_000250cc);
      uVar10 = 0;
      piVar3[3] = (int)pcVar5;
    }
    else if (uVar10 == 2) {
      lVar6 = strtol((char *)param_3,(char **)local_2c,0);
      if ((local_2c[0] == param_3) || (*local_2c[0] != 0)) {
LAB_00024dec:
        uVar10 = 0xffffffff;
      }
      else {
        if ((void *)piVar3[3] != (void *)0x0) {
          free((void *)piVar3[3]);
        }
        pcVar5 = strdup((char *)param_3);
        plVar13 = (long *)piVar3[4];
        piVar3[3] = (int)pcVar5;
        if (plVar13 == (long *)0x0) {
          plVar13 = (long *)malloc(4);
          piVar3[4] = (int)plVar13;
        }
        *plVar13 = lVar6;
        uVar10 = 0;
      }
    }
    else {
      if ((void *)piVar3[3] != (void *)0x0) {
        free((void *)piVar3[3]);
      }
      pcVar5 = strdup((char *)param_3);
      uVar10 = 0;
      piVar3[3] = (int)pcVar5;
    }
  }
  else if ((uVar10 & 0xffffff7f) == 0) {
    piVar4 = (int *)piVar3[4];
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)malloc(4);
      piVar3[4] = (int)piVar4;
    }
    uVar10 = 0;
    *piVar4 = *piVar4 + 1;
  }
  else if ((uVar10 & 0xffffff7f) == 2) {
    uVar10 = (uint)*param_3;
    if (uVar10 != 0) {
      do {
        if (uVar10 == 0x2c) {
          uVar10 = 0;
          pbVar11 = param_3 + 1;
        }
        else {
          uVar10 = 0;
          pbVar11 = param_3;
          do {
            uVar15 = uVar10;
            pbVar11 = pbVar11 + 1;
            uVar10 = uVar15 + 1;
            if (*pbVar11 == 0) goto LAB_00024e44;
          } while (*pbVar11 != 0x2c);
          pbVar11 = param_3 + uVar15 + 2;
        }
LAB_00024e44:
        iVar8 = FUN_00024bb8(piVar3 + 3,param_3,uVar10);
        if (iVar8 < 0) goto LAB_00024dec;
        __ptr = (uint *)piVar3[4];
        if (__ptr == (uint *)0x0) {
          __ptr = (uint *)malloc(0x10);
          uVar15 = 0;
          if (__ptr == (uint *)0x0) {
            return 0xffffffff;
          }
LAB_00024fc0:
          piVar3[4] = (int)__ptr;
        }
        else {
          uVar15 = *__ptr;
          if ((uVar15 & 3) == 0) {
            __ptr = (uint *)realloc(__ptr,(uVar15 + 4) * 4);
            if (__ptr != (uint *)0x0) goto LAB_00024fc0;
            goto LAB_00024dec;
          }
        }
        iVar8 = *DAT_000250d0;
        uVar1 = *(ushort *)(iVar8 + (uint)*param_3 * 2);
        while ((uVar1 & 0x20) != 0) {
          param_3 = param_3 + 1;
          uVar1 = *(ushort *)(iVar8 + (uint)*param_3 * 2);
        }
        if (uVar10 == 0) {
          uVar10 = strlen((char *)param_3);
        }
        uVar12 = uVar10 - 1;
        pbVar7 = param_3 + uVar12;
        uVar1 = *(ushort *)(iVar8 + (uint)param_3[uVar12] * 2);
        while (uVar2 = uVar12, (uVar1 & 0x20) != 0) {
          pbVar7 = pbVar7 + -1;
          uVar12 = uVar2 - 1;
          uVar10 = uVar2;
          uVar1 = *(ushort *)(iVar8 + (uint)*pbVar7 * 2);
        }
        uVar12 = 1 - uVar10;
        if (1 < uVar10) {
          uVar12 = 0;
        }
        if (0x13 < (int)uVar10) {
          uVar12 = uVar12 | 1;
        }
        if (uVar12 != 0) goto LAB_00024dec;
        memcpy(abStack_40,param_3,uVar10);
        abStack_40[uVar10] = 0;
        uVar10 = strtol((char *)abStack_40,(char **)local_2c,0);
        __ptr[uVar15 + 1] = uVar10;
        if ((local_2c[0] == abStack_40) || (*local_2c[0] != 0)) goto LAB_00024dec;
        *__ptr = uVar15 + 1;
        uVar10 = (uint)*pbVar11;
        param_3 = pbVar11;
      } while (uVar10 != 0);
    }
  }
  else {
    bVar9 = *param_3;
    if (bVar9 != 0) {
      do {
        if (bVar9 == 0x2c) {
          iVar14 = 1;
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pbVar11 = param_3;
          do {
            iVar14 = iVar8;
            pbVar11 = pbVar11 + 1;
            iVar8 = iVar14 + 1;
            if (*pbVar11 == 0) {
              FUN_00024bb8(piVar3 + 3);
              bVar9 = *pbVar11;
              param_3 = pbVar11;
              goto joined_r0x00024dc4;
            }
          } while (*pbVar11 != 0x2c);
          iVar14 = iVar14 + 2;
        }
        FUN_00024bb8(piVar3 + 3,param_3,iVar8);
        bVar9 = param_3[iVar14];
        param_3 = param_3 + iVar14;
joined_r0x00024dc4:
      } while (bVar9 != 0);
    }
    uVar10 = 0;
    piVar3[4] = piVar3[3];
  }
  return uVar10;
}


