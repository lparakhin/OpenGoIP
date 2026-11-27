/* 000091e0 _DT_INIT */

void _DT_INIT(void)

{
  return;
}


/* 0000969c _start */

void processEntry _start(undefined4 param_1,undefined4 param_2)

{
  __uClibc_main(DAT_000096d0,param_2,&stack0x00000004,DAT_000096d4,DAT_000096cc,param_1);
  return;
}


/* 000096d8 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_0000970c;
  if (*DAT_0000970c != '\0') {
    return;
  }
  if (DAT_00009710 != 0) {
    __deregister_frame_info(DAT_00009714);
  }
  *pcVar1 = '\x01';
  return;
}


/* 00009718 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00009758 != 0) {
    __register_frame_info(DAT_0000975c,DAT_00009760,param_3,DAT_00009758,param_4);
  }
  if (*DAT_00009764 == 0) {
    return;
  }
  if (DAT_00009768 == (code *)0x0) {
    return;
  }
  (*DAT_00009768)();
  return;
}


/* 0000976c FUN_0000976c */

undefined4 FUN_0000976c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*(int *)(iVar2 + 0x40) + 8))(*(int *)(iVar2 + 0x40),iVar2);
  *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  return uVar1;
}


/* 000097b0 FUN_000097b0 */

undefined4 FUN_000097b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 < *(int *)(param_1 + 0x24)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x24) != 0) {
      uVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 8))();
      return uVar1;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 000097fc FUN_000097fc */

undefined4 FUN_000097fc(int param_1,int param_2,byte param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  byte bVar2;
  
  if ((param_2 < *(int *)(param_1 + 0x24)) &&
     (puVar1 = *(uint **)(*(int *)(param_1 + 0x28) + param_2 * 4), puVar1 != (uint *)0x0)) {
    bVar2 = param_3 & 1;
    if ((bool)bVar2 != false) {
      if ((*puVar1 & 1) == 0) {
        return 0xffffffff;
      }
      bVar2 = param_5 != 0;
      puVar1[3] = param_4;
      puVar1[4] = param_5;
    }
    if ((param_3 & 4) != 0) {
      if ((*puVar1 & 2) == 0) {
        return 0xffffffff;
      }
      puVar1[5] = param_4;
      puVar1[6] = param_5;
      if (param_5 != 0) {
        bVar2 = bVar2 | 4;
      }
    }
    (**(code **)(param_1 + 0x40))(param_1,puVar1,bVar2);
    return 0;
  }
  return 0xffffffff;
}


/* 00009898 FUN_00009898 */

int FUN_00009898(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return -1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar2 == 0) {
    return -1;
  }
  iVar1 = (**(code **)(*(int *)(iVar2 + 0x40) + 8))(*(int *)(iVar2 + 0x40),iVar2);
  *(int *)(iVar2 + 0x34) = iVar1 / 2;
  return iVar1;
}


/* 000098e4 FUN_000098e4 */

int FUN_000098e4(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00026778();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = FUN_00026794(iVar1);
      iVar3 = strcmp(*(char **)(iVar2 + 4),param_2);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar1 = FUN_00026788(iVar1);
    } while (iVar1 != 0);
  }
  return iVar1;
}


/* 00009940 FUN_00009940 */

int FUN_00009940(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


/* 00009984 FUN_00009984 */

undefined4 FUN_00009984(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return 0xffffffff;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar10 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00026778(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    piVar2 = (int *)FUN_00026794(iVar1);
    if (*(char *)(param_3 + 1) == -1) {
      puVar7 = (undefined4 *)piVar2[2];
    }
    else {
      puVar7 = (undefined4 *)piVar2[2];
      if (*(char *)(puVar7 + 1) == *(char *)(param_3 + 1)) break;
    }
    iVar3 = strcmp((char *)*param_3,(char *)*puVar7);
    if (iVar3 == 0) break;
    iVar1 = FUN_00026788(iVar1);
  }
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar5 = *(int **)(param_1 + 0x30);
  iVar1 = *piVar5;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  while (*(int *)(piVar2[2] + 0xc) != iVar1) {
    piVar5 = piVar5 + 1;
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  *(int **)(iVar10 + 0x1c) = piVar2;
  iVar1 = piVar2[3];
  iVar3 = 0;
  do {
    iVar6 = *(int *)(iVar1 + iVar3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    piVar5 = *(int **)(param_1 + 0x2c);
    iVar8 = *piVar5;
    while (iVar8 != 0) {
      if (iVar6 == iVar8) {
        iVar1 = (**(code **)(param_1 + 0x48))(param_1,iVar10,iVar6,*(undefined4 *)(piVar2[2] + 0xc))
        ;
        if (iVar1 == 0) {
          iVar1 = *(int *)(piVar2[3] + iVar3);
          if (iVar1 != 0) {
            if (*(int *)(iVar10 + 0x2c) != 0) {
              (**(code **)(*(int *)(iVar10 + 0x2c) + 4))();
            }
            uVar4 = (**(code **)(*piVar2 + 8))(piVar2,param_3,iVar1);
            iVar3 = *(int *)(iVar10 + 0x40);
            *(undefined4 *)(iVar10 + 0x2c) = uVar4;
            if (iVar3 != 0) {
              (**(code **)(iVar3 + 4))(iVar3);
            }
            uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,param_3,iVar1);
            *(undefined4 *)(iVar10 + 0x40) = uVar4;
            uVar11 = (uint)*(ushort *)(param_3 + 5);
            if (uVar11 == 0) {
              uVar11 = (uint)*(ushort *)(piVar2[2] + 0x14);
              *(ushort *)(param_3 + 5) = *(ushort *)(piVar2[2] + 0x14);
            }
            if (*(void **)(iVar10 + 0x24) != (void *)0x0) {
              free(*(void **)(iVar10 + 0x24));
            }
            *(undefined4 *)(iVar10 + 0x24) = 0;
            uVar9 = (uint)(iVar1 != 3);
            if (iVar1 == 3) {
              uVar9 = 2;
            }
            *(uint *)(iVar10 + 0x28) = *(ushort *)(piVar2[2] + 0x12) * uVar11 * uVar9;
            if (*(void **)(iVar10 + 0x38) != (void *)0x0) {
              free(*(void **)(iVar10 + 0x38));
            }
            *(undefined4 *)(iVar10 + 0x38) = 0;
            *(undefined4 *)(iVar10 + 0x3c) = 0;
            return 0;
          }
          return 0xffffffff;
        }
        iVar1 = piVar2[3];
        break;
      }
      piVar5 = piVar5 + 1;
      iVar8 = *piVar5;
    }
    iVar3 = iVar3 + 4;
  } while( true );
}


/* 00009ba4 FUN_00009ba4 */

undefined4 FUN_00009ba4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x2c) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x2c) + 4))();
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2;
    }
    if (*(int *)(iVar1 + 0x40) != 0) {
      (**(code **)(*(int *)(iVar1 + 0x40) + 4))();
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2_00;
    }
    if (*(void **)(iVar1 + 0x24) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x24));
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2_01;
    }
    if (*(void **)(iVar1 + 0x38) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x38));
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
      param_3 = extraout_r2_02;
    }
    (**(code **)(param_1 + 0x3c))(param_1,iVar1,param_3,*(code **)(param_1 + 0x3c),param_4);
    free(*(void **)(*(int *)(param_1 + 0x28) + param_2 * 4));
    *(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4) = 0;
    return 0;
  }
  return 0xffffffff;
}


/* 00009c58 FUN_00009c58 */

void FUN_00009c58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 < 1) {
    __ptr = *(void **)(param_1 + 0x28);
  }
  else {
    __ptr = *(void **)(param_1 + 0x28);
    iVar3 = 0;
    do {
      iVar2 = *(int *)((int)__ptr + iVar3 * 4);
      iVar4 = iVar3 + 1;
      if (iVar2 != 0) {
        FUN_00009ba4(param_1,iVar3,iVar1,iVar2,param_4);
        iVar1 = *(int *)(param_1 + 0x24);
        __ptr = *(void **)(param_1 + 0x28);
      }
      iVar3 = iVar4;
    } while (iVar4 < iVar1);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    free(*(void **)(param_1 + 4));
  }
  FUN_00025fa8(param_1 + 0xc);
  (**(code **)(param_1 + 0x34))(param_1);
  return;
}


/* 00009cd8 FUN_00009cd8 */

int FUN_00009cd8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  if (0 < *(int *)(param_1 + 0x24)) {
    piVar5 = *(int **)(param_1 + 0x28);
    if (*piVar5 == 0) {
      iVar4 = 0;
      iVar3 = 0;
    }
    else {
      iVar4 = 0;
      do {
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x24) <= iVar4) {
          return -1;
        }
        iVar3 = iVar4 * 4;
      } while (*piVar5 != 0);
    }
    uVar7 = param_4;
    pvVar1 = malloc(0x48);
    *piVar5 = (int)pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(*(void **)(*(int *)(param_1 + 0x28) + iVar3),0,0x48);
      iVar6 = *(int *)(*(int *)(param_1 + 0x28) + iVar3);
      iVar2 = rand();
      *(int *)(iVar6 + 0x30) = iVar2;
      **(uint **)(*(int *)(param_1 + 0x28) + iVar3) = param_4 & 3;
      iVar2 = (**(code **)(param_1 + 0x38))
                        (param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3),
                         *(int *)(param_1 + 0x28),*(code **)(param_1 + 0x38),uVar7);
      if (iVar2 < 0) {
        free(*(void **)(*(int *)(param_1 + 0x28) + iVar3));
        return -1;
      }
      if (param_2 != 0) {
        iVar3 = FUN_00009984(param_1,iVar4,param_2);
        if (iVar3 < 0) {
          FUN_00009ba4(param_1,iVar4);
          return -1;
        }
        return iVar4;
      }
      return iVar4;
    }
  }
  return -1;
}


/* 00009dec FUN_00009dec */

undefined4 * FUN_00009dec(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x4c);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x4c);
    FUN_00025f7c(__s + 3);
    *__s = DAT_00009e24;
  }
  return __s;
}


/* 00009e28 FUN_00009e28 */

void FUN_00009e28(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  FUN_000262b4(param_1 + 0xc);
  return;
}


/* 00009e38 FUN_00009e38 */

undefined4 FUN_00009e38(undefined4 *param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  size_t __n;
  char *pcVar6;
  undefined4 uVar7;
  void *__s;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *__s_00;
  int iVar13;
  undefined1 auStack_40 [28];
  
  *param_1 = DAT_0000a140;
  if (param_1[10] == 0) {
    iVar3 = param_1[9];
    __s = malloc(iVar3 << 2);
    param_1[10] = __s;
    memset(__s,0,iVar3 << 2);
  }
  puVar11 = param_1 + 3;
  iVar3 = FUN_000260a8(puVar11);
  puVar4 = (undefined4 *)malloc((iVar3 + 4) * 4);
  uVar7 = DAT_0000a148;
  *puVar4 = DAT_0000a144;
  puVar4[1] = param_2;
  pbVar5 = (byte *)FUN_000258d4(uVar7,0);
  if (pbVar5 == (byte *)0x0) {
    uVar7 = FUN_000260a8(puVar11);
    puVar12 = puVar4 + 2;
    *puVar12 = uVar7;
    iVar13 = FUN_00026778(puVar11);
    iVar3 = 0;
    while (iVar13 != 0) {
      iVar9 = FUN_00026794();
      puVar12 = puVar12 + 1;
      *puVar12 = *(undefined4 *)(iVar9 + 8);
      iVar13 = FUN_00026788(iVar13);
      iVar3 = iVar3 + 1;
    }
    puVar4[iVar3 + 3] = 0;
  }
  else {
    FUN_00025f7c(auStack_40);
    iVar3 = DAT_0000a150;
    piVar2 = DAT_0000a14c;
    while( true ) {
      uVar10 = (uint)*pbVar5;
      iVar13 = *piVar2;
      uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      pbVar8 = pbVar5;
      while ((uVar1 & 0x20) != 0) {
        pbVar8 = pbVar8 + 1;
        uVar10 = (uint)*pbVar8;
        uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      }
      iVar9 = 0;
      while ((((uVar1 & 0x800) != 0 || (uVar10 == 0x5f)) || (uVar10 == 0x2d))) {
        *(char *)(iVar3 + iVar9) = (char)uVar10;
        pbVar8 = pbVar8 + 1;
        uVar10 = (uint)*pbVar8;
        iVar9 = iVar9 + 1;
        uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      }
      if (iVar9 == 0) break;
      *(undefined1 *)(iVar3 + iVar9) = 0;
      uVar10 = (uint)*pbVar8;
      uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      pbVar5 = pbVar8;
      while ((uVar1 & 0x20) != 0) {
        pbVar5 = pbVar5 + 1;
        uVar10 = (uint)*pbVar5;
        uVar1 = *(ushort *)(iVar13 + uVar10 * 2);
      }
      if (uVar10 == 0x2c || uVar10 == 0x3a) {
        pbVar5 = pbVar5 + 1;
      }
      iVar13 = FUN_000098e4(puVar11,DAT_0000a150);
      if (iVar13 != 0) {
        FUN_000262b4(auStack_40);
      }
    }
    for (iVar3 = FUN_00026778(puVar11); iVar3 != 0; iVar3 = FUN_00026788(iVar3)) {
      iVar13 = FUN_00026794(iVar3);
      iVar9 = FUN_000098e4(auStack_40,*(undefined4 *)(iVar13 + 4));
      if (iVar9 == 0) {
        __s_00 = *(char **)(iVar13 + 4);
        __n = strlen(__s_00);
        pbVar8 = pbVar5;
        do {
          pcVar6 = strchr((char *)pbVar8,0x21);
          pbVar8 = (byte *)(pcVar6 + 1);
          if (pcVar6 == (char *)0x0) {
            FUN_000262b4(auStack_40,iVar13);
            break;
          }
          iVar9 = strncmp((char *)pbVar8,__s_00,__n);
        } while (((iVar9 != 0) ||
                 (uVar10 = (uint)pbVar8[__n], (*(ushort *)(*piVar2 + uVar10 * 2) & 0x800) != 0)) ||
                ((uVar10 == 0x5f || (uVar10 == 0x2d))));
      }
    }
    uVar7 = FUN_000260a8(auStack_40);
    puVar4[2] = uVar7;
    iVar3 = FUN_00026778(auStack_40);
    if (iVar3 == 0) {
      iVar13 = 0;
    }
    else {
      puVar11 = puVar4 + 2;
      iVar13 = 0;
      do {
        iVar9 = FUN_00026794(iVar3);
        puVar11 = puVar11 + 1;
        *puVar11 = *(undefined4 *)(iVar9 + 8);
        iVar3 = FUN_00026788(iVar3);
        iVar13 = iVar13 + 1;
      } while (iVar3 != 0);
    }
    puVar4[iVar13 + 3] = 0;
    FUN_00025fa8(auStack_40);
  }
  param_1[1] = puVar4;
  return 0;
}


/* 0000a21c FUN_0000a21c */

undefined4 FUN_0000a21c(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if ((uVar1 & 1) != 0) {
    FUN_0002c9bc(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
    uVar1 = *param_2;
  }
  if ((uVar1 & 2) != 0) {
    FUN_0002c9bc(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return 0;
}


/* 0000a26c FUN_0000a26c */

void FUN_0000a26c(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 0x50)) {
    close(*(int *)((int)param_1 + 0x50));
  }
  if (-1 < *(int *)((int)param_1 + 100)) {
    close(*(int *)((int)param_1 + 100));
  }
  if (*(void **)((int)param_1 + 0x4c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x4c));
  }
  if (*(void **)((int)param_1 + 0x60) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x60));
  }
  if (*(int *)((int)param_1 + 0x68) != 0) {
    FUN_0002c9bc();
  }
  if (*(int *)((int)param_1 + 0x54) != 0) {
    FUN_0002c9bc();
  }
  free(param_1);
  return;
}


/* 0000a2e0 FUN_0000a2e0 */

undefined4 FUN_0000a2e0(uint param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if (((uVar2 & 1) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
    return 0xffffffff;
  }
  if (((uVar2 & 2) != 0) && (*(int *)(param_1 + 0x68) != 0)) {
    return 0xffffffff;
  }
  uVar2 = uVar2 & 3;
  if (uVar2 == 1) {
    uVar1 = FUN_0002c988(0,param_2,DAT_0000a3a0,DAT_0000a39c,param_4);
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    uVar2 = *param_2 & 3;
  }
  if (uVar2 == 2) {
    uVar1 = FUN_0002c988(0,param_2,DAT_0000a3a4,DAT_0000a3a8,param_4);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    param_2[1] = param_1;
    param_2[2] = 0;
    return 0;
  }
  param_2[1] = param_1;
  param_2[2] = 0;
  return 0;
}


/* 0000a3ac FUN_0000a3ac */

void FUN_0000a3ac(int param_1)

{
  ssize_t sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  timeval local_18;
  
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    (**(code **)(param_1 + 0x18))
              (*(undefined4 *)(param_1 + 0x14),iVar4,4,*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_1 + 0x3c) == 0) {
      **(undefined4 **)(iVar4 + 0x68) = 5;
      FUN_0002c9d4(*(undefined4 *)(iVar4 + 0x68),1);
      return;
    }
    gettimeofday((timeval *)(iVar4 + 0x6c),(__timezone_ptr_t)0x0);
    iVar5 = *(int *)(param_1 + 0x3c);
  }
  sVar1 = write(*(int *)(iVar4 + 100),(void *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34)),
                iVar5 - *(int *)(param_1 + 0x34));
  iVar5 = DAT_0000a518;
  if (-1 < sVar1) {
    iVar2 = *(int *)(iVar4 + 0x70) + (sVar1 >> 4) * 1000;
    *(int *)(iVar4 + 0x70) = iVar2;
    if (iVar5 < iVar2) {
      *(int *)(iVar4 + 0x6c) = *(int *)(iVar4 + 0x6c) + 1;
      *(int *)(iVar4 + 0x70) = iVar2 + -1000000;
    }
    iVar5 = sVar1 + *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x34) = iVar5;
    if (iVar5 == *(int *)(param_1 + 0x3c)) {
      (**(code **)(param_1 + 0x18))
                (*(undefined4 *)(param_1 + 0x14),iVar4,4,*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    gettimeofday(&local_18,(__timezone_ptr_t)0x0);
    iVar5 = *(int *)(iVar4 + 0x70) - local_18.tv_usec;
    uVar3 = ((int)((longlong)iVar5 * (longlong)DAT_0000a51c >> 0x26) - (iVar5 >> 0x1f)) +
            (*(int *)(iVar4 + 0x6c) - local_18.tv_sec) * 1000;
    **(uint **)(iVar4 + 0x68) = uVar3 & ~((int)uVar3 >> 0x1f);
    FUN_0002c9d4(*(undefined4 *)(iVar4 + 0x68),1);
  }
  return;
}


/* 0000a520 FUN_0000a520 */

void FUN_0000a520(int param_1)

{
  ssize_t sVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  timeval local_18;
  
  pvVar4 = *(void **)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 4);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = malloc(*(size_t *)(param_1 + 0x28));
    *(void **)(param_1 + 0x24) = pvVar4;
  }
  sVar1 = read(*(int *)(iVar7 + 0x50),(void *)((int)pvVar4 + *(int *)(param_1 + 0x20)),
               *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
  iVar2 = DAT_0000a68c;
  if (sVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0xb && *piVar3 != 4) {
      return;
    }
    **(undefined4 **)(iVar7 + 0x54) = 1;
    FUN_0002c9d4(*(undefined4 *)(iVar7 + 0x54));
    return;
  }
  iVar5 = *(int *)(iVar7 + 0x5c) + (sVar1 >> 4) * 1000;
  *(int *)(iVar7 + 0x5c) = iVar5;
  if (iVar2 < iVar5) {
    *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
    *(int *)(iVar7 + 0x5c) = iVar5 + -1000000;
    iVar2 = sVar1 + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 != *(int *)(param_1 + 0x28)) goto LAB_0000a598;
  }
  else {
    iVar2 = sVar1 + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 != *(int *)(param_1 + 0x28)) goto LAB_0000a598;
  }
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0xc),iVar7,1,*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x20) = 0;
LAB_0000a598:
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = *(int *)(iVar7 + 0x5c) - local_18.tv_usec;
  uVar6 = ((int)((longlong)iVar2 * (longlong)DAT_0000a690 >> 0x26) - (iVar2 >> 0x1f)) +
          (*(int *)(iVar7 + 0x58) - local_18.tv_sec) * 1000;
  **(uint **)(iVar7 + 0x54) = uVar6 & ~((int)uVar6 >> 0x1f);
  FUN_0002c9d4(*(undefined4 *)(iVar7 + 0x54),1);
  return;
}


/* 0000a694 FUN_0000a694 */

undefined4 FUN_0000a694(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  
  local_1c = param_3;
  iVar1 = ioctl(param_1,DAT_0000a738,&local_1c);
  if ((((iVar1 < 0) || (local_1c != param_3)) ||
      (local_1c = param_4, iVar1 = ioctl(param_1,DAT_0000a73c,&local_1c), iVar1 < 0)) ||
     ((local_1c != param_4 ||
      (local_1c = param_2, iVar1 = ioctl(param_1,DAT_0000a740,&local_1c), iVar1 < 0)))) {
    uVar2 = 0xffffffff;
  }
  else if (local_1c == param_2) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0000a744 FUN_0000a744 */

void * FUN_0000a744(void)

{
  char *pcVar1;
  char *__file;
  int __fd;
  int iVar2;
  int iVar3;
  void *__s;
  undefined4 uVar4;
  
  pcVar1 = getenv(DAT_0000a910);
  __file = getenv(DAT_0000a914);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = DAT_0000a918;
  }
  if (__file == (char *)0x0) {
    __fd = open(pcVar1,DAT_0000a91c);
    if ((__fd < 0) ||
       (iVar3 = FUN_0000a694(__fd,8000,0x10,1), __file = pcVar1, iVar2 = __fd, iVar3 < 0)) {
      return (void *)0x0;
    }
LAB_0000a7ec:
    __s = malloc(0x74);
    if (__s == (void *)0x0) {
      return (void *)0x0;
    }
    memset(__s,0,0x74);
    FUN_00025f7c((int)__s + 0xc);
    iVar3 = DAT_0000a924 + 8;
    *(int *)((int)__s + 0x2c) = DAT_0000a924;
    uVar4 = DAT_0000a928;
    *(int *)((int)__s + 0x30) = iVar3;
    *(undefined4 *)((int)__s + 0x34) = uVar4;
    uVar4 = DAT_0000a92c;
    *(undefined4 *)((int)__s + 0x24) = 2;
    *(undefined4 *)((int)__s + 0x38) = uVar4;
    *(undefined4 *)((int)__s + 0x3c) = DAT_0000a930;
    *(undefined4 *)((int)__s + 0x40) = DAT_0000a934;
    *(undefined4 *)((int)__s + 0x48) = DAT_0000a938;
    *(undefined4 *)((int)__s + 0x44) = DAT_0000a93c;
    uVar4 = FUN_0000dcd4();
    FUN_00009e28(__s,uVar4);
    uVar4 = FUN_0000d560();
    FUN_00009e28(__s,uVar4);
    uVar4 = FUN_0000d5a4();
    FUN_00009e28(__s,uVar4);
    iVar3 = FUN_00009e38(__s,DAT_0000a940);
    if (-1 < iVar3) {
      pcVar1 = strdup(pcVar1);
      *(char **)((int)__s + 0x4c) = pcVar1;
      pcVar1 = strdup(__file);
      *(int *)((int)__s + 0x50) = __fd;
      *(char **)((int)__s + 0x60) = pcVar1;
      *(int *)((int)__s + 100) = iVar2;
      return __s;
    }
    free(__s);
    return (void *)0x0;
  }
  __fd = open(pcVar1,0x800);
  if ((-1 < __fd) && (iVar2 = FUN_0000a694(__fd,8000,0x10,1), -1 < iVar2)) {
    iVar2 = open(__file,DAT_0000a920);
    if (iVar2 < 0) {
      close(__fd);
      return (void *)0x0;
    }
    iVar3 = FUN_0000a694(iVar2,8000,0x10,1);
    if (-1 < iVar3) goto LAB_0000a7ec;
  }
  return (void *)0x0;
}


/* 0000a978 FUN_0000a978 */

undefined4 FUN_0000a978(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  
  if (((*param_2 & 1) != 0) && (*(int *)(param_1 + 0x54) < 0)) {
    return 0xffffffff;
  }
  if (((*param_2 & 2) != 0) && (*(int *)(param_1 + 0x58) < 0)) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)malloc(4);
  *puVar1 = 0;
  param_2[2] = (uint)puVar1;
  param_2[1] = param_1;
  return 0;
}


/* 0000a9e0 FUN_0000a9e0 */

undefined4 FUN_0000a9e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == 8000) {
    if (param_3 == 1) {
      uVar2 = 1;
    }
    else {
      if (param_3 != 2) {
        return 0xffffffff;
      }
      uVar2 = 0;
    }
    **(undefined4 **)(param_2 + 8) = uVar2;
    if ((*(int *)(param_1 + 0x4c) != param_2) ||
       (iVar1 = ioctl(*(int *)(param_1 + 0x54),DAT_0000aa7c,uVar2), -1 < iVar1)) {
      if (*(int *)(param_1 + 0x50) == param_2) {
        iVar1 = ioctl(*(int *)(param_1 + 0x58),DAT_0000aa7c,uVar2);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0000aa80 FUN_0000aa80 */

undefined4 FUN_0000aa80(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + 8);
  if ((param_3 & 1) == 0) {
    if ((param_3 == 0) && (iVar1 = *(int *)(param_1 + 0x4c), iVar1 == param_2)) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      FUN_000253d4(*(undefined4 *)(param_1 + 0x54),param_2,DAT_0000abe4,iVar1,param_4);
      goto LAB_0000ab44;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x4c) != 0) && (param_2 != *(int *)(param_1 + 0x4c))) {
      return 0xffffffff;
    }
    FUN_00025414(*(undefined4 *)(param_1 + 0x54),1,param_2,DAT_0000abe4);
    *(int *)(param_1 + 0x4c) = param_2;
    ioctl(*(int *)(param_1 + 0x54),DAT_0000abdc,*puVar2);
    iVar1 = ioctl(*(int *)(param_1 + 0x54),DAT_0000abe8,*(undefined4 *)(param_2 + 0x28));
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  if ((param_3 & 4) != 0) {
    if ((*(int *)(param_1 + 0x50) == 0) || (param_2 == *(int *)(param_1 + 0x50))) {
      FUN_00025414(*(undefined4 *)(param_1 + 0x58),4,param_2,DAT_0000abd8);
      *(int *)(param_1 + 0x50) = param_2;
      iVar1 = ioctl(*(int *)(param_1 + 0x58),DAT_0000abdc,*puVar2);
      if ((-1 < iVar1) && (iVar1 = ioctl(*(int *)(param_1 + 0x58),DAT_0000abe0,0x50), -1 < iVar1)) {
        *(undefined4 *)(param_2 + 0x34) = 0;
        return 0;
      }
    }
    return 0xffffffff;
  }
  if (param_3 != 0) {
    return 0;
  }
LAB_0000ab44:
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == param_2) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_000253d4(*(undefined4 *)(param_1 + 0x58),param_2,DAT_0000abd8,iVar1,param_4);
    return 0;
  }
  return 0;
}


/* 0000abec FUN_0000abec */

undefined4 FUN_0000abec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x4c) == param_2) {
    FUN_000253d4(*(undefined4 *)(param_1 + 0x54),param_2,DAT_0000ac64,*(int *)(param_1 + 0x4c),
                 param_4);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x50) != param_2) {
    free(*(void **)(param_2 + 8));
    return 0;
  }
  FUN_000253d4(*(undefined4 *)(param_1 + 0x58),param_2,DAT_0000ac60,*(int *)(param_1 + 0x50),param_4
              );
  *(undefined4 *)(param_1 + 0x50) = 0;
  free(*(void **)(param_2 + 8));
  return 0;
}


/* 0000ac68 FUN_0000ac68 */

void FUN_0000ac68(int param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [44];
  
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x3c) == 0) {
    if (**(int **)(param_1 + 8) == 0) {
      iVar2 = 0x7f;
    }
    else {
      iVar2 = 0x55;
    }
    memset(auStack_40,iVar2,0x28);
    write(*(int *)(iVar3 + 0x58),auStack_40,0x28);
    (**(code **)(param_1 + 0x18))
              (*(undefined4 *)(param_1 + 0x14),iVar3,4,*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    sVar1 = write(*(int *)(iVar3 + 0x58),
                  (void *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34)),
                  *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34));
    if ((-1 < sVar1) &&
       (iVar2 = sVar1 + *(int *)(param_1 + 0x34), *(int *)(param_1 + 0x34) = iVar2,
       iVar2 == *(int *)(param_1 + 0x3c))) {
      (**(code **)(param_1 + 0x18))
                (*(undefined4 *)(param_1 + 0x14),iVar3,4,*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  return;
}


/* 0000ad38 FUN_0000ad38 */

void FUN_0000ad38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  pvVar3 = *(void **)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 4);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = malloc(*(size_t *)(param_1 + 0x28));
    *(void **)(param_1 + 0x24) = pvVar3;
  }
  sVar1 = read(*(int *)(iVar4 + 0x54),(void *)((int)pvVar3 + *(int *)(param_1 + 0x20)),
               *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
  if (sVar1 < 0) {
    return;
  }
  iVar2 = sVar1 + *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar2;
  if (iVar2 != *(int *)(param_1 + 0x28)) {
    return;
  }
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0xc),iVar4,1,*(undefined4 *)(param_1 + 0x30),param_4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


/* 0000adc0 FUN_0000adc0 */

void FUN_0000adc0(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 0x54)) {
    close(*(int *)((int)param_1 + 0x54));
  }
  if (-1 < *(int *)((int)param_1 + 0x58)) {
    close(*(int *)((int)param_1 + 0x58));
  }
  free(param_1);
  return;
}


/* 0000adf4 FUN_0000adf4 */

void * FUN_0000adf4(int param_1)

{
  void *__s;
  char *pcVar1;
  int iVar2;
  char *__file;
  undefined4 uVar3;
  __pid_t __pid;
  char acStack_11c [256];
  sched_param local_1c [2];
  
  __s = malloc(0x5c);
  if (__s == (void *)0x0) {
    return (void *)0x0;
  }
  memset(__s,0,0x5c);
  pcVar1 = (char *)FUN_000258d4(DAT_0000afd0,0);
  __file = DAT_0000afd4;
  if (pcVar1 != (char *)0x0) {
    __file = pcVar1;
  }
  sprintf(acStack_11c,DAT_0000afd8,__file,param_1);
  iVar2 = open(acStack_11c,0);
  if (iVar2 < 0) {
    if (param_1 < 1) {
      iVar2 = open(__file,0);
      if (iVar2 < 0) {
        return (void *)0x0;
      }
      goto LAB_0000ae64;
    }
LAB_0000af78:
    __s = (void *)0x0;
  }
  else {
LAB_0000ae64:
    *(int *)((int)__s + 0x54) = iVar2;
    iVar2 = FUN_000258d4(DAT_0000afdc,0);
    if (iVar2 != 0) {
      __file = (char *)FUN_000258d4(DAT_0000afdc,0);
    }
    sprintf(acStack_11c,DAT_0000afd8,__file,param_1);
    iVar2 = open(acStack_11c,1);
    if (iVar2 < 0) {
      if (0 < param_1) goto LAB_0000af78;
      iVar2 = open(__file,1);
      if (iVar2 < 0) {
        return (void *)0x0;
      }
    }
    *(int *)((int)__s + 0x58) = iVar2;
    FUN_00025f7c((int)__s + 0xc);
    iVar2 = DAT_0000afe0 + 0xc;
    *(int *)((int)__s + 0x2c) = DAT_0000afe0;
    uVar3 = DAT_0000afe4;
    *(int *)((int)__s + 0x30) = iVar2;
    *(undefined4 *)((int)__s + 0x34) = uVar3;
    uVar3 = DAT_0000afe8;
    *(undefined4 *)((int)__s + 0x24) = 0x20;
    *(undefined4 *)((int)__s + 0x38) = uVar3;
    *(undefined4 *)((int)__s + 0x3c) = DAT_0000afec;
    *(undefined4 *)((int)__s + 0x40) = DAT_0000aff0;
    *(undefined4 *)((int)__s + 0x48) = DAT_0000aff4;
    *(undefined4 *)((int)__s + 0x44) = DAT_0000aff8;
    uVar3 = FUN_0000d560();
    FUN_00009e28(__s,uVar3);
    uVar3 = FUN_0000d5a4();
    FUN_00009e28(__s,uVar3);
    uVar3 = FUN_0000dcd4();
    FUN_00009e28(__s,uVar3);
    iVar2 = FUN_00009e38(__s,DAT_0000affc);
    if (iVar2 < 0) {
      free(__s);
      __s = (void *)0x0;
    }
    else {
      local_1c[0].__sched_priority = 0x50;
      __pid = getpid();
      sched_setscheduler(__pid,2,local_1c);
    }
  }
  return __s;
}


/* 0000b034 FUN_0000b034 */

void FUN_0000b034(void *param_1)

{
  if (*(void **)((int)param_1 + 0x4c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x4c));
  }
  free(param_1);
  return;
}


/* 0000b058 FUN_0000b058 */

undefined4 FUN_0000b058(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 8);
  if ((param_3 & 1) == 0) {
    if ((param_3 == 0) && (*piVar2 != 0)) {
      thunk_FUN_0002c524();
      goto LAB_0000b0e8;
    }
  }
  else {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      iVar1 = FUN_0002c988(0,param_2,DAT_0000b144,DAT_0000b148);
      *piVar2 = iVar1;
    }
    FUN_0002c9d4(iVar1,1);
    gettimeofday((timeval *)(piVar2 + 1),(__timezone_ptr_t)0x0);
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  if ((param_3 & 4) != 0) {
    iVar1 = piVar2[4];
    if (iVar1 == 0) {
      iVar1 = FUN_0002c988(0,param_2,DAT_0000b13c,DAT_0000b140);
      piVar2[4] = iVar1;
    }
    FUN_0002c9d4(iVar1,1);
    gettimeofday((timeval *)(piVar2 + 5),(__timezone_ptr_t)0x0);
    *(undefined4 *)(param_2 + 0x34) = 0;
    return 0;
  }
  if (param_3 != 0) {
    return 0;
  }
LAB_0000b0e8:
  if (piVar2[4] == 0) {
    return 0;
  }
  thunk_FUN_0002c524();
  return 0;
}


/* 0000b14c FUN_0000b14c */

void FUN_0000b14c(int param_1)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  undefined1 auStack_b0 [160];
  
  iVar3 = *(int *)(param_1 + 8);
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))
              (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),4,
               *(undefined4 *)(param_1 + 0x44));
  }
  __n = *(size_t *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (__n == 0) {
    if (*(int *)(iVar3 + 0x1c) < 0) {
      __n = 0xa0;
      iVar2 = DAT_0000b250;
      goto LAB_0000b1ec;
    }
    memset(auStack_b0,0,0xa0);
    __n = write(*(int *)(iVar3 + 0x1c),auStack_b0,0xa0);
  }
  else if (-1 < *(int *)(iVar3 + 0x1c)) {
    __n = write(*(int *)(iVar3 + 0x1c),*(void **)(param_1 + 0x38),__n);
  }
  iVar2 = ((int)__n / 2) * 1000;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  iVar2 = iVar2 >> 3;
LAB_0000b1ec:
  *(size_t *)(param_1 + 0x34) = __n;
  iVar1 = DAT_0000b254;
  iVar2 = iVar2 + *(int *)(iVar3 + 0x18);
  *(int *)(iVar3 + 0x18) = iVar2;
  if (iVar1 < iVar2) {
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
    *(int *)(iVar3 + 0x18) = iVar2 + -1000000;
  }
  FUN_0002ca2c(*(undefined4 *)(iVar3 + 0x10),iVar3 + 0x14);
  return;
}


/* 0000b258 FUN_0000b258 */

void FUN_0000b258(int param_1)

{
  void *__s;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t __n;
  
  __s = *(void **)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 4);
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (__s == (void *)0x0) {
    __s = malloc(*(size_t *)(param_1 + 0x28));
    *(void **)(param_1 + 0x24) = __s;
  }
  iVar1 = *(int *)(iVar4 + 0x4c);
  if (iVar1 == 0) {
    memset(__s,0,*(size_t *)(param_1 + 0x28));
  }
  else {
    iVar2 = puVar3[3];
    if (*(int *)(iVar4 + 0x50) < (int)(*(size_t *)(param_1 + 0x28) + iVar2)) {
      __n = *(int *)(iVar4 + 0x50) - iVar2;
      memcpy(__s,(void *)(iVar1 + iVar2),__n);
      memcpy((void *)(*(int *)(param_1 + 0x24) + __n),*(void **)(iVar4 + 0x4c),
             *(int *)(param_1 + 0x28) - __n);
      puVar3[3] = 0;
    }
    else {
      memcpy(__s,(void *)(iVar1 + iVar2),*(size_t *)(param_1 + 0x28));
      puVar3[3] = puVar3[3] + *(int *)(param_1 + 0x28);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x28);
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0xc),iVar4,1,*(undefined4 *)(param_1 + 0x30));
  iVar4 = (*(int *)(param_1 + 0x28) / 2) * 1000;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar1 = DAT_0000b388;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 7;
  }
  iVar4 = puVar3[2] + (iVar4 >> 3);
  puVar3[2] = iVar4;
  if (iVar1 < iVar4) {
    puVar3[1] = puVar3[1] + 1;
    puVar3[2] = iVar4 + -1000000;
  }
  FUN_0002ca2c(*puVar3,puVar3 + 1);
  return;
}


/* 0000b38c FUN_0000b38c */

undefined4 FUN_0000b38c(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 8);
  if (*piVar1 != 0) {
    FUN_0002c9bc();
  }
  if (piVar1[4] != 0) {
    FUN_0002c9bc();
  }
  if (-1 < piVar1[7]) {
    close(piVar1[7]);
  }
  free(*(void **)(param_2 + 8));
  return 0;
}


/* 0000b3d8 FUN_0000b3d8 */

undefined4 FUN_0000b3d8(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char acStack_50 [64];
  
  if (((*param_2 & 2) == 0) || (*(char **)(param_1 + 0x54) == (char *)0x0)) {
    iVar2 = -1;
  }
  else {
    snprintf(acStack_50,0x40,*(char **)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
    iVar2 = open(acStack_50,DAT_0000b480,0x1a4);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  puVar1 = (undefined4 *)malloc(0x20);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  param_2[1] = param_1;
  puVar1[7] = iVar2;
  param_2[2] = (uint)puVar1;
  return 0;
}


/* 0000b484 FUN_0000b484 */

void * FUN_0000b484(int param_1)

{
  void *__s;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  __off_t _Var4;
  void *__buf;
  undefined4 uVar5;
  __pid_t __pid;
  size_t __size;
  char acStack_30 [20];
  sched_param local_1c [2];
  
  if (param_1 < 4) {
    __s = malloc(0x5c);
    if (__s != (void *)0x0) {
      memset(__s,0,0x5c);
      pcVar1 = getenv(DAT_0000b650);
      pcVar2 = DAT_0000b654;
      if (pcVar1 != (char *)0x0) {
        pcVar2 = getenv(DAT_0000b650);
      }
      iVar3 = open(pcVar2,0);
      if (-1 < iVar3) {
        _Var4 = lseek(iVar3,0,2);
        *(__off_t *)((int)__s + 0x50) = _Var4;
        lseek(iVar3,0,0);
        __size = *(size_t *)((int)__s + 0x50);
        __buf = malloc(__size);
        *(void **)((int)__s + 0x4c) = __buf;
        read(iVar3,__buf,__size);
        close(iVar3);
      }
      sprintf(acStack_30,DAT_0000b658,param_1);
      pcVar2 = getenv(acStack_30);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = getenv(DAT_0000b67c);
        if (pcVar2 != (char *)0x0) {
          pcVar2 = getenv(DAT_0000b67c);
        }
      }
      else {
        pcVar2 = getenv(acStack_30);
      }
      *(char **)((int)__s + 0x54) = pcVar2;
      FUN_00025f7c((int)__s + 0xc);
      iVar3 = DAT_0000b65c + 8;
      *(int *)((int)__s + 0x2c) = DAT_0000b65c;
      uVar5 = DAT_0000b660;
      *(int *)((int)__s + 0x30) = iVar3;
      *(undefined4 *)((int)__s + 0x34) = uVar5;
      uVar5 = DAT_0000b664;
      *(undefined4 *)((int)__s + 0x24) = 0x10;
      *(undefined4 *)((int)__s + 0x38) = uVar5;
      *(undefined4 *)((int)__s + 0x3c) = DAT_0000b668;
      *(undefined4 *)((int)__s + 0x40) = DAT_0000b66c;
      *(undefined4 *)((int)__s + 0x48) = DAT_0000b670;
      *(undefined4 *)((int)__s + 0x44) = DAT_0000b674;
      uVar5 = FUN_0000d560();
      FUN_00009e28(__s,uVar5);
      uVar5 = FUN_0000d5a4();
      FUN_00009e28(__s,uVar5);
      uVar5 = FUN_0000dcd4();
      FUN_00009e28(__s,uVar5);
      iVar3 = FUN_00009e38(__s,DAT_0000b678);
      if (iVar3 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
      else {
        local_1c[0].__sched_priority = 0x50;
        __pid = getpid();
        sched_setscheduler(__pid,2,local_1c);
      }
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}


/* 0000b728 FUN_0000b728 */

undefined4 * FUN_0000b728(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while ((puVar2 != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*puVar2,param_2), iVar1 != 0))) {
    param_1 = param_1 + 1;
    puVar2 = (undefined4 *)*param_1;
  }
  return puVar2;
}


/* 0000b76c FUN_0000b76c */

void FUN_0000b76c(undefined4 *param_1)

{
  uint uVar1;
  timeval local_10;
  
  if ((code *)param_1[0xd] != (code *)0x0) {
    (*(code *)param_1[0xd])(param_1[0xc],*param_1,4,param_1[0x10]);
  }
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  uVar1 = ((int)((longlong)(param_1[0xb] - local_10.tv_usec) * (longlong)DAT_0000b7fc >> 0x26) -
          (param_1[0xb] - local_10.tv_usec >> 0x1f)) + -4 + (param_1[10] - local_10.tv_sec) * 1000;
  *(uint *)param_1[9] = uVar1 & ~((int)uVar1 >> 0x1f);
  FUN_0002c9d4(param_1[9],1);
  return;
}


/* 0000b800 FUN_0000b800 */

undefined4 FUN_0000b800(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  char *__format;
  int iVar3;
  char acStack_118 [256];
  
  if (((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) ||
     (iVar3 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4), iVar3 == 0)) {
LAB_0000b820:
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_3 & 1) != 0) {
      *(undefined4 *)(iVar3 + 0x18) = param_4;
      *(int *)(iVar3 + 0x1c) = param_5;
      if ((param_5 == 0) || (*(int *)(iVar3 + 8) < 0)) {
        if (*(int *)(iVar3 + 0xc) != 0) {
          thunk_FUN_0002c524();
        }
      }
      else {
        if (*(int *)(iVar3 + 0xc) == 0) {
          iVar2 = FUN_0002c988(0,iVar3,DAT_0000b9b4,DAT_0000b9b8);
          *(int *)(iVar3 + 0xc) = iVar2;
          if (iVar2 == 0) goto LAB_0000b820;
        }
        gettimeofday((timeval *)(iVar3 + 0x10),(__timezone_ptr_t)0x0);
        **(undefined4 **)(iVar3 + 0xc) = 0;
        FUN_0002c9d4(*(undefined4 *)(iVar3 + 0xc),1);
      }
    }
    if ((param_3 & 4) == 0) {
      return 0;
    }
    *(undefined4 *)(iVar3 + 0x30) = param_4;
    *(int *)(iVar3 + 0x34) = param_5;
    if (param_5 == 0) {
      if (*(int *)(iVar3 + 0x24) == 0) {
        return 0;
      }
      thunk_FUN_0002c524(*(int *)(iVar3 + 0x24));
      return 0;
    }
    if ((*(int *)(iVar3 + 0x20) < 0) &&
       (__format = *(char **)(param_1 + 0x14), __format != (char *)0x0)) {
      *DAT_0000b9ac = *DAT_0000b9ac + 1;
      snprintf(acStack_118,0x100,__format);
      iVar2 = open(acStack_118,DAT_0000b9b0,0x100);
      *(int *)(iVar3 + 0x20) = iVar2;
    }
    if (*(int *)(iVar3 + 0x24) == 0) {
      iVar2 = FUN_0002c988(0,iVar3,DAT_0000b9bc,DAT_0000b9c0);
      *(int *)(iVar3 + 0x24) = iVar2;
      if (iVar2 == 0) goto LAB_0000b820;
    }
    gettimeofday((timeval *)(iVar3 + 0x28),(__timezone_ptr_t)0x0);
    uVar1 = 0;
    **(undefined4 **)(iVar3 + 0x24) = 0;
    FUN_0002c9d4(*(undefined4 *)(iVar3 + 0x24),1);
  }
  return uVar1;
}


/* 0000b9c4 FUN_0000b9c4 */

size_t FUN_0000b9c4(int param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  timeval local_20;
  int local_18;
  undefined2 local_12 [3];
  
  if (((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) ||
     (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4), iVar5 == 0)) {
    param_4 = 0xffffffff;
  }
  else {
    pvVar2 = param_3;
    if (param_3 != (void *)0x0) {
      pvVar2 = (void *)0x1;
    }
    if (*(int *)(iVar5 + 0x20) < 0) {
      pvVar2 = (void *)0x0;
    }
    if ((pvVar2 != (void *)0x0) && (0 < (int)param_4)) {
      local_12[0] = (undefined2)param_4;
      gettimeofday(&local_20,(__timezone_ptr_t)0x0);
      local_18 = ((int)((longlong)local_20.tv_usec * (longlong)DAT_0000bad4 >> 0x26) -
                 (local_20.tv_usec >> 0x1f)) + local_20.tv_sec * 1000;
      write(*(int *)(iVar5 + 0x20),local_12,2);
      write(*(int *)(iVar5 + 0x20),&local_18,4);
      write(*(int *)(iVar5 + 0x20),param_3,param_4);
    }
    iVar1 = DAT_0000bad8;
    iVar3 = *(int *)(iVar5 + 0x2c);
    iVar4 = iVar3 + 5000;
    *(int *)(iVar5 + 0x2c) = iVar4;
    if (iVar1 < iVar4) {
      *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 1;
      *(int *)(iVar5 + 0x2c) = iVar3 + -0xf2eb8;
    }
  }
  return param_4;
}


/* 0000badc FUN_0000badc */

undefined4 FUN_0000badc(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  char *__s1;
  char acStack_120 [256];
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4), iVar5 != 0)) {
    if (((*(uint *)(iVar5 + 4) & 1) != 0) && (*(char **)(param_1 + 0x10) != (char *)0x0)) {
      snprintf(acStack_120,0x100,*(char **)(param_1 + 0x10),*param_3);
      iVar3 = open(acStack_120,0);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      if (-1 < *(int *)(iVar5 + 8)) {
        close(*(int *)(iVar5 + 8));
      }
      *(int *)(iVar5 + 8) = iVar3;
      iVar5 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)(iVar5 + 0x44) != 0) {
      FUN_00019c08();
    }
    if ((*(short *)(param_3 + 5) == 0) &&
       (puVar4 = (undefined4 *)*DAT_0000bc20, puVar4 != (undefined4 *)0x0)) {
      cVar1 = *(char *)(param_3 + 1);
      if (*(char *)(puVar4 + 1) != cVar1) {
        __s1 = (char *)*param_3;
        puVar6 = DAT_0000bc20;
        do {
          iVar5 = strcmp(__s1,(char *)*puVar4);
          if (iVar5 == 0) break;
          puVar6 = puVar6 + 1;
          puVar4 = (undefined4 *)*puVar6;
          if (puVar4 == (undefined4 *)0x0) goto LAB_0000bba4;
        } while (*(char *)(puVar4 + 1) != cVar1);
      }
      *(undefined2 *)(param_3 + 5) = *(undefined2 *)(puVar4 + 5);
    }
LAB_0000bba4:
    pvVar2 = malloc(0x20);
    FUN_00019b6c(pvVar2,param_3);
    *(void **)(*(int *)(*(int *)(param_1 + 0xc) + param_2 * 4) + 0x44) = pvVar2;
  }
  return 0;
}


/* 0000bc24 FUN_0000bc24 */

undefined4 FUN_0000bc24(int param_1,int param_2)

{
  undefined4 uVar1;
  void *__ptr;
  
  if (((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) ||
     (__ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4), __ptr == (void *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (-1 < *(int *)((int)__ptr + 8)) {
      close(*(int *)((int)__ptr + 8));
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (-1 < *(int *)((int)__ptr + 0x20)) {
      close(*(int *)((int)__ptr + 0x20));
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)((int)__ptr + 0x44) != 0) {
      FUN_00019c08();
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)((int)__ptr + 0xc) != 0) {
      FUN_0002c9bc();
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)((int)__ptr + 0x24) != 0) {
      FUN_0002c9bc();
      __ptr = *(void **)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    free(__ptr);
    uVar1 = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4) = 0;
  }
  return uVar1;
}


/* 0000bd20 FUN_0000bd20 */

int FUN_0000bd20(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (0 < *(int *)(param_1 + 8)) {
    piVar4 = *(int **)(param_1 + 0xc);
    if (*piVar4 == 0) {
      iVar3 = 0;
      iVar2 = 0;
    }
    else {
      iVar3 = 0;
      do {
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + 1;
        if (*(int *)(param_1 + 8) <= iVar3) {
          return -1;
        }
        iVar2 = iVar3 * 4;
      } while (*piVar4 != 0);
    }
    pvVar1 = malloc(0x48);
    *piVar4 = (int)pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(*(void **)(*(int *)(param_1 + 0xc) + iVar2),0,0x48);
      **(int **)(*(int *)(param_1 + 0xc) + iVar2) = param_1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + 8) = 0xffffffff;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + 0x20) = 0xffffffff;
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar2);
      *(uint *)(iVar2 + 4) = param_3 & 3;
      iVar2 = FUN_0000badc(param_1,iVar3,param_2,iVar2,param_4);
      if (iVar2 < 0) {
        FUN_0000bc24(param_1,iVar3);
        return -1;
      }
      return iVar3;
    }
  }
  return -1;
}


/* 0000be14 FUN_0000be14 */

void FUN_0000be14(int param_1)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < 1) {
    __ptr = *(void **)(param_1 + 0xc);
  }
  else {
    __ptr = *(void **)(param_1 + 0xc);
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      if (*(int *)((int)__ptr + iVar2 * 4) != 0) {
        FUN_0000bc24(param_1,iVar2);
        iVar1 = *(int *)(param_1 + 8);
        __ptr = *(void **)(param_1 + 0xc);
      }
      iVar2 = iVar3;
    } while (iVar3 < iVar1);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    free(*(void **)(param_1 + 4));
    return;
  }
  return;
}


/* 0000be80 FUN_0000be80 */

undefined4 * FUN_0000be80(void)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *__s;
  undefined4 *__s_00;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  size_t __n;
  char *pcVar7;
  void *__s_01;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  char *__s_02;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  
  __s = (undefined4 *)malloc(0x2c);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x2c);
    *__s = DAT_0000c130;
    __s[2] = 0x10;
    if (__s[3] == 0) {
      __s_01 = malloc(0x40);
      __s[3] = __s_01;
      memset(__s_01,0,0x40);
    }
    __s_00 = (undefined4 *)malloc(0x24);
    memset(__s_00,0,0x24);
    pcVar6 = DAT_0000c138;
    __s_00[1] = DAT_0000c134;
    *__s_00 = DAT_0000c13c;
    pbVar4 = (byte *)getenv(pcVar6);
    iVar5 = DAT_0000c144;
    piVar3 = DAT_0000c140;
    if (pbVar4 != (byte *)0x0) {
      piVar19 = __s_00 + 2;
      uVar16 = 0;
LAB_0000bf08:
      iVar17 = *piVar3;
LAB_0000bf0c:
      uVar12 = (uint)*pbVar4;
      uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar4 = pbVar4 + 1;
        uVar12 = (uint)*pbVar4;
        uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
      }
      iVar9 = 0;
      while (((((uVar1 & 0x800) != 0 || (uVar12 == 0x5f)) || (uVar12 == 0x2d)) || (uVar12 == 0x21)))
      {
        *(char *)(iVar5 + iVar9) = (char)uVar12;
        pbVar4 = pbVar4 + 1;
        uVar12 = (uint)*pbVar4;
        iVar9 = iVar9 + 1;
        uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
      }
      if (iVar9 != 0) goto code_r0x0000bf88;
      if (uVar16 < 5) {
        uVar12 = 0;
        puVar18 = DAT_0000c14c;
        do {
          iVar5 = FUN_0000b728(__s_00 + 3,*(undefined4 *)*puVar18);
          if (iVar5 == 0) {
            pcVar6 = getenv(DAT_0000c138);
            puVar13 = (undefined4 *)*puVar18;
            __s_02 = (char *)*puVar13;
            __n = strlen(__s_02);
            bVar2 = false;
            while( true ) {
              pcVar7 = strchr(pcVar6,0x21);
              pcVar6 = pcVar7 + 1;
              if (pcVar7 == (char *)0x0) break;
              iVar5 = strncmp(pcVar6,__s_02,__n);
              if (((iVar5 == 0) &&
                  (uVar14 = (uint)(byte)pcVar6[__n],
                  (*(ushort *)(*piVar3 + uVar14 * 2) & 0x800) == 0)) &&
                 ((uVar14 != 0x5f && (uVar14 != 0x2d)))) {
                bVar2 = true;
              }
            }
            if (!bVar2) {
              __s_00[uVar16 + 3] = puVar13;
              uVar16 = uVar16 + 1;
            }
          }
          uVar12 = uVar12 + 1;
          uVar14 = uVar16;
          if (uVar16 < 5) {
            uVar14 = uVar12;
          }
          puVar18 = puVar18 + 1;
        } while (uVar14 < 5);
      }
      __s_00[2] = uVar16;
      goto LAB_0000c03c;
    }
    uVar8 = DAT_0000c14c[1];
    uVar10 = DAT_0000c14c[2];
    uVar11 = DAT_0000c14c[3];
    uVar15 = DAT_0000c14c[4];
    __s_00[3] = *DAT_0000c14c;
    __s_00[7] = uVar15;
    __s_00[4] = uVar8;
    __s_00[5] = uVar10;
    __s_00[6] = uVar11;
    __s_00[2] = 5;
LAB_0000c03c:
    __s[1] = __s_00;
  }
  return __s;
code_r0x0000bf88:
  *(undefined1 *)(DAT_0000c148 + iVar9 + 4) = 0;
  uVar12 = (uint)*pbVar4;
  uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
  while ((uVar1 & 0x20) != 0) {
    pbVar4 = pbVar4 + 1;
    uVar12 = (uint)*pbVar4;
    uVar1 = *(ushort *)(iVar17 + uVar12 * 2);
  }
  if (uVar12 == 0x2c || uVar12 == 0x3a) {
    pbVar4 = pbVar4 + 1;
  }
  iVar9 = FUN_0000b728(DAT_0000c14c,DAT_0000c144);
  if (iVar9 != 0) goto code_r0x0000bfe4;
  goto LAB_0000bf0c;
code_r0x0000bfe4:
  piVar19 = piVar19 + 1;
  *piVar19 = iVar9;
  uVar16 = uVar16 + 1;
  goto LAB_0000bf08;
}


/* 0000c150 FUN_0000c150 */

uint FUN_0000c150(int param_1)

{
  uint uVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = param_1 >> 3;
  if ((int)uVar2 < 0) {
    uVar2 = ~uVar2;
    uVar5 = 0x55;
  }
  else {
    uVar5 = 0xd5;
  }
  iVar4 = 0;
  psVar3 = DAT_0000c1c0;
  do {
    if ((int)uVar2 <= (int)*psVar3) {
      uVar1 = (uint)(short)iVar4;
      if (uVar1 != 8) {
        if (1 < (int)uVar1) {
          uVar2 = (int)uVar2 >> (uVar1 & 0xff);
        }
        if ((int)uVar1 < 2) {
          uVar2 = (uVar2 << 0x1b) >> 0x1c;
        }
        else {
          uVar2 = uVar2 & 0xf;
        }
        return ((uVar1 & 0xf) << 4 | uVar2) ^ uVar5;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    psVar3 = psVar3 + 1;
  } while (iVar4 != 8);
  return uVar5 ^ 0x7f;
}


/* 0000c1c4 FUN_0000c1c4 */

int FUN_0000c1c4(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1 = param_1 ^ 0x55;
  uVar1 = (param_1 & 0x70) >> 4;
  iVar2 = (param_1 & 0xf) * 0x10;
  if (uVar1 == 0) {
    iVar2 = iVar2 + 8;
  }
  else {
    if (uVar1 == 1) {
      iVar2 = iVar2 + 0x108;
      if ((param_1 & 0x80) == 0) {
        iVar2 = -iVar2;
      }
      return iVar2;
    }
    iVar2 = iVar2 + 0x108 << (uVar1 - 1 & 0xff);
  }
  if ((param_1 & 0x80) == 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


/* 0000c214 FUN_0000c214 */

uint FUN_0000c214(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  
  param_1 = param_1 >> 2;
  if (param_1 < 0) {
    param_1 = -param_1;
    uVar4 = 0x7f;
  }
  else {
    uVar4 = 0xff;
  }
  if (DAT_0000c294 <= param_1) {
    param_1 = DAT_0000c294;
  }
  iVar1 = (param_1 + 0x21) * 0x10000 >> 0x10;
  iVar3 = 0;
  psVar2 = DAT_0000c298;
  do {
    if (iVar1 <= *psVar2) {
      return ((iVar1 >> (((iVar3 << 0x10) >> 0x10) + 1U & 0xff) & 0xfU |
              (uint)(iVar3 << 0x10) >> 0xc) ^ uVar4) & 0xff;
    }
    iVar3 = iVar3 + 1;
    psVar2 = psVar2 + 1;
  } while (iVar3 != 8);
  return uVar4 ^ 0x7f;
}


/* 0000c29c FUN_0000c29c */

int FUN_0000c29c(uint param_1)

{
  short sVar1;
  
  param_1 = ~param_1;
  sVar1 = (short)(((int)((param_1 & 0xf) * 0x80000 + 0x840000) >> 0x10) << ((param_1 & 0x70) >> 4));
  if ((param_1 & 0x80) == 0) {
    sVar1 = sVar1 + -0x84;
  }
  else {
    sVar1 = 0x84 - sVar1;
  }
  return (int)sVar1;
}


/* 0000c2ec FUN_0000c2ec */

byte FUN_0000c2ec(uint param_1)

{
  if ((param_1 & 0x80) == 0) {
    return *(byte *)(DAT_0000c328 + (param_1 ^ 0x55) + 0x20) ^ 0x7f;
  }
  return ~*(byte *)(DAT_0000c328 + (param_1 ^ 0xd5) + 0x20);
}


/* 0000c32c FUN_0000c32c */

byte FUN_0000c32c(uint param_1)

{
  if ((param_1 & 0x80) == 0) {
    return *(char *)(DAT_0000c37c + (param_1 ^ 0x7f) + 0xa0) - 1U ^ 0x55;
  }
  return *(char *)(DAT_0000c37c + (~param_1 & 0xff) + 0xa0) - 1U ^ 0xd5;
}


/* 0000c390 FUN_0000c390 */

undefined4 * FUN_0000c390(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *__ptr;
  
  __ptr = (undefined4 *)malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[1] = PTR_LAB_0000c444;
  if (param_3 == 2) {
    *__ptr = PTR_s_ulaw2ulaw_0000c458;
    __ptr[2] = PTR_FUN_0000c45c;
    return __ptr;
  }
  if (param_3 == 3) {
    *__ptr = PTR_s_ulaw2linear_0000c448;
    __ptr[2] = PTR_FUN_0000c44c;
    return __ptr;
  }
  if (param_3 != 1) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  *__ptr = PTR_s_ulaw2alaw_0000c450;
  __ptr[2] = PTR_FUN_0000c454;
  return __ptr;
}


/* 0000c460 FUN_0000c460 */

undefined4 * FUN_0000c460(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *__ptr;
  
  __ptr = (undefined4 *)malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[1] = DAT_0000c514;
  if (param_3 == 2) {
    *__ptr = DAT_0000c528;
    __ptr[2] = DAT_0000c52c;
    return __ptr;
  }
  if (param_3 == 3) {
    *__ptr = DAT_0000c518;
    __ptr[2] = DAT_0000c51c;
    return __ptr;
  }
  if (param_3 != 1) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  *__ptr = DAT_0000c520;
  __ptr[2] = DAT_0000c524;
  return __ptr;
}


/* 0000c530 FUN_0000c530 */

undefined4 * FUN_0000c530(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *__ptr;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  
  __ptr = (undefined4 *)malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[1] = DAT_0000c65c;
  if (param_3 == 2) {
    *__ptr = DAT_0000c678;
    __ptr[2] = DAT_0000c67c;
LAB_0000c5b0:
    cVar1 = *(char *)(param_2 + 0x18);
  }
  else {
    if (param_3 == 3) {
      *__ptr = DAT_0000c660;
      __ptr[2] = DAT_0000c664;
      goto LAB_0000c5b0;
    }
    if (param_3 != 1) {
      free(__ptr);
      return (undefined4 *)0x0;
    }
    *__ptr = DAT_0000c668;
    __ptr[2] = DAT_0000c66c;
    cVar1 = *(char *)(param_2 + 0x18);
  }
  if (cVar1 != '\0') {
    __s = getenv(DAT_0000c670);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      sVar2 = strspn(__s,DAT_0000c674);
      sVar3 = strlen(__s);
      if (sVar2 == sVar3) {
        iVar4 = atoi(__s);
        __ptr[4] = iVar4;
        goto LAB_0000c5bc;
      }
    }
    __ptr[4] = 0x78;
    __ptr[5] = 1;
    return __ptr;
  }
LAB_0000c5bc:
  __ptr[5] = 1;
  return __ptr;
}


/* 0000c680 FUN_0000c680 */

undefined4 * FUN_0000c680(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *__ptr;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  
  __ptr = (undefined4 *)malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[1] = DAT_0000c7ac;
  if (param_3 == 2) {
    *__ptr = DAT_0000c7c8;
    __ptr[2] = DAT_0000c7cc;
LAB_0000c700:
    cVar1 = *(char *)(param_2 + 0x18);
  }
  else {
    if (param_3 == 3) {
      *__ptr = DAT_0000c7b0;
      __ptr[2] = DAT_0000c7b4;
      goto LAB_0000c700;
    }
    if (param_3 != 1) {
      free(__ptr);
      return (undefined4 *)0x0;
    }
    *__ptr = DAT_0000c7b8;
    __ptr[2] = DAT_0000c7bc;
    cVar1 = *(char *)(param_2 + 0x18);
  }
  if (cVar1 != '\0') {
    __s = getenv(DAT_0000c7c0);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      sVar2 = strspn(__s,DAT_0000c7c4);
      sVar3 = strlen(__s);
      if (sVar2 == sVar3) {
        iVar4 = atoi(__s);
        __ptr[4] = iVar4;
        goto LAB_0000c70c;
      }
    }
    __ptr[4] = 0x78;
    __ptr[5] = 1;
    return __ptr;
  }
LAB_0000c70c:
  __ptr[5] = 1;
  return __ptr;
}


/* 0000c7d0 FUN_0000c7d0 */

size_t FUN_0000c7d0(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  void *__dest;
  uint uVar2;
  size_t __n;
  size_t sVar3;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    sVar3 = *(size_t *)(param_2 + 0x3c);
    memset(*(void **)(param_2 + 0x38),0x7f,sVar3);
    __n = *(size_t *)(param_2 + 0x3c);
    *(size_t *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + sVar3;
  }
  else {
    __n = 0;
    bVar1 = param_3[1];
    uVar2 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar2;
    if ((bVar1 & 0x7f) == 0) {
      sVar3 = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)sVar3) {
        __dest = realloc(*(void **)(param_2 + 0x38),sVar3);
        *(size_t *)(param_2 + 0x3c) = sVar3;
        *(void **)(param_2 + 0x38) = __dest;
        uVar2 = *(uint *)(param_2 + 0x44);
        __n = sVar3;
      }
      else {
        __dest = *(void **)(param_2 + 0x38);
        __n = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar2 + sVar3;
      if ((int)sVar3 <= (int)__n) {
        __n = sVar3;
      }
      memcpy(__dest,param_3 + ((*param_3 & 0xf) + 3) * 4,__n);
    }
  }
  return __n;
}


/* 0000c8c8 FUN_0000c8c8 */

uint FUN_0000c8c8(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t sVar2;
  undefined1 uVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  size_t sVar7;
  void *pvVar8;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    sVar5 = *(size_t *)(param_2 + 0x3c);
    memset(*(void **)(param_2 + 0x38),0x7f,sVar5);
    uVar6 = *(uint *)(param_2 + 0x3c);
    *(size_t *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + sVar5;
  }
  else {
    uVar6 = 0;
    bVar1 = param_3[1];
    uVar4 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar4;
    if ((bVar1 & 0x7f) == 8) {
      sVar5 = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)sVar5) {
        pvVar8 = realloc(*(void **)(param_2 + 0x38),sVar5);
        *(size_t *)(param_2 + 0x3c) = sVar5;
        *(void **)(param_2 + 0x38) = pvVar8;
        uVar4 = *(uint *)(param_2 + 0x44);
        sVar7 = sVar5;
      }
      else {
        pvVar8 = *(void **)(param_2 + 0x38);
        sVar7 = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar4 + sVar5;
      bVar1 = *param_3;
      sVar2 = sVar7;
      if (0 < (int)sVar7) {
        sVar2 = sVar5;
      }
      uVar6 = (uint)(0 < (int)sVar2);
      if (0 < (int)sVar2) {
        uVar6 = 0;
        do {
          uVar3 = FUN_0000c2ec(param_3[uVar6 + ((bVar1 & 0xf) + 3) * 4]);
          *(undefined1 *)((int)pvVar8 + uVar6) = uVar3;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < (int)sVar5 && (int)uVar6 < (int)sVar7);
      }
    }
  }
  return uVar6;
}


/* 0000c9fc FUN_0000c9fc */

uint FUN_0000c9fc(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t sVar2;
  undefined1 uVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  size_t sVar7;
  void *pvVar8;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    sVar5 = *(size_t *)(param_2 + 0x3c);
    memset(*(void **)(param_2 + 0x38),0x55,sVar5);
    uVar6 = *(uint *)(param_2 + 0x3c);
    *(size_t *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + sVar5;
  }
  else {
    uVar6 = 0;
    bVar1 = param_3[1];
    uVar4 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar4;
    if ((bVar1 & 0x7f) == 0) {
      sVar5 = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)sVar5) {
        pvVar8 = realloc(*(void **)(param_2 + 0x38),sVar5);
        *(size_t *)(param_2 + 0x3c) = sVar5;
        *(void **)(param_2 + 0x38) = pvVar8;
        uVar4 = *(uint *)(param_2 + 0x44);
        sVar7 = sVar5;
      }
      else {
        pvVar8 = *(void **)(param_2 + 0x38);
        sVar7 = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar4 + sVar5;
      bVar1 = *param_3;
      sVar2 = sVar7;
      if (0 < (int)sVar7) {
        sVar2 = sVar5;
      }
      uVar6 = (uint)(0 < (int)sVar2);
      if (0 < (int)sVar2) {
        uVar6 = 0;
        do {
          uVar3 = FUN_0000c32c(param_3[uVar6 + ((bVar1 & 0xf) + 3) * 4]);
          *(undefined1 *)((int)pvVar8 + uVar6) = uVar3;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < (int)sVar5 && (int)uVar6 < (int)sVar7);
      }
    }
  }
  return uVar6;
}


/* 0000cb28 FUN_0000cb28 */

size_t FUN_0000cb28(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  void *__dest;
  uint uVar2;
  size_t __n;
  size_t sVar3;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    sVar3 = *(size_t *)(param_2 + 0x3c);
    memset(*(void **)(param_2 + 0x38),0x55,sVar3);
    __n = *(size_t *)(param_2 + 0x3c);
    *(size_t *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + sVar3;
  }
  else {
    __n = 0;
    bVar1 = param_3[1];
    uVar2 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar2;
    if ((bVar1 & 0x7f) == 8) {
      sVar3 = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)sVar3) {
        __dest = realloc(*(void **)(param_2 + 0x38),sVar3);
        *(size_t *)(param_2 + 0x3c) = sVar3;
        *(void **)(param_2 + 0x38) = __dest;
        uVar2 = *(uint *)(param_2 + 0x44);
        __n = sVar3;
      }
      else {
        __dest = *(void **)(param_2 + 0x38);
        __n = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar2 + sVar3;
      if ((int)sVar3 <= (int)__n) {
        __n = sVar3;
      }
      memcpy(__dest,param_3 + ((*param_3 & 0xf) + 3) * 4,__n);
    }
  }
  return __n;
}


/* 0000cc44 FUN_0000cc44 */

size_t FUN_0000cc44(undefined4 param_1,void *param_2,size_t param_3)

{
  memset(param_2,0x7f,param_3);
  return param_3;
}


/* 0000cc60 FUN_0000cc60 */

int FUN_0000cc60(undefined4 param_1,void *param_2,size_t param_3)

{
  memset(param_2,0,param_3);
  return (int)param_3 / 2;
}


/* 0000cc80 FUN_0000cc80 */

int FUN_0000cc80(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  size_t __size;
  undefined2 *puVar6;
  size_t sVar7;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    iVar3 = FUN_0000cc60(param_1,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
    iVar5 = *(int *)(param_2 + 0x3c);
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + iVar3;
  }
  else {
    iVar5 = 0;
    bVar1 = param_3[1];
    uVar4 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar4;
    if ((bVar1 & 0x7f) == 0) {
      __size = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)__size) {
        puVar6 = (undefined2 *)realloc(*(void **)(param_2 + 0x38),__size);
        *(size_t *)(param_2 + 0x3c) = __size;
        *(undefined2 **)(param_2 + 0x38) = puVar6;
        uVar4 = *(uint *)(param_2 + 0x44);
        sVar7 = __size;
      }
      else {
        puVar6 = *(undefined2 **)(param_2 + 0x38);
        sVar7 = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar4 + __size;
      bVar1 = *param_3;
      sVar7 = (int)sVar7 / 2;
      if ((int)__size <= (int)sVar7) {
        sVar7 = __size;
      }
      if ((int)sVar7 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        do {
          uVar2 = FUN_0000c29c(param_3[iVar5 + ((bVar1 & 0xf) + 3) * 4]);
          iVar5 = iVar5 + 1;
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        } while (iVar5 < (int)sVar7);
        iVar5 = sVar7 << 1;
      }
    }
  }
  return iVar5;
}


/* 0000cda0 FUN_0000cda0 */

int FUN_0000cda0(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  size_t __size;
  undefined2 *puVar5;
  int iVar6;
  size_t sVar7;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    iVar3 = FUN_0000cc60(param_1,*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
    iVar6 = *(int *)(param_2 + 0x3c);
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + iVar3;
  }
  else {
    iVar6 = 0;
    bVar1 = param_3[1];
    uVar4 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar4;
    if ((bVar1 & 0x7f) == 8) {
      __size = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)__size) {
        puVar5 = (undefined2 *)realloc(*(void **)(param_2 + 0x38),__size);
        *(size_t *)(param_2 + 0x3c) = __size;
        *(undefined2 **)(param_2 + 0x38) = puVar5;
        uVar4 = *(uint *)(param_2 + 0x44);
        sVar7 = __size;
      }
      else {
        puVar5 = *(undefined2 **)(param_2 + 0x38);
        sVar7 = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar4 + __size;
      bVar1 = *param_3;
      sVar7 = (int)sVar7 / 2;
      if ((int)__size <= (int)sVar7) {
        sVar7 = __size;
      }
      if ((int)sVar7 < 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        do {
          uVar2 = FUN_0000c1c4(param_3[iVar6 + ((bVar1 & 0xf) + 3) * 4]);
          iVar6 = iVar6 + 1;
          *puVar5 = uVar2;
          puVar5 = puVar5 + 1;
        } while (iVar6 < (int)sVar7);
        iVar6 = sVar7 << 1;
      }
    }
  }
  return iVar6;
}


/* 0000cec8 FUN_0000cec8 */

undefined4 FUN_0000cec8(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (0 < param_3) {
    iVar3 = 0;
    do {
      sVar1 = FUN_0000c1c4(*(undefined1 *)(param_2 + iVar3));
      uVar2 = (uint)sVar1;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      iVar3 = iVar3 + 1;
      if (*(uint *)(param_1 + 0x10) < uVar2) {
        return 1;
      }
    } while (iVar3 < param_3);
  }
  return 0;
}


/* 0000cf24 FUN_0000cf24 */

byte * FUN_0000cf24(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar5 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar5;
  iVar3 = FUN_0000cec8(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar3 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar3 + 1, iVar3 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar2 = *param_3;
  param_3[1] = param_3[1] & 0x80;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x80;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[6] = (byte)((uint)iVar5 >> 8);
  param_3[4] = (byte)((uint)iVar5 >> 0x18);
  param_3[5] = (byte)((uint)iVar5 >> 0x10);
  param_3[7] = (byte)iVar5;
  pbVar6 = *(byte **)(param_2 + 0x28);
  pbVar8 = param_3 + ((bVar2 & 0xf) + 3) * 4;
  pbVar7 = param_3 + (param_4 - (int)pbVar8);
  pbVar1 = pbVar7;
  if (0 < (int)pbVar7) {
    pbVar1 = pbVar6;
  }
  pbVar4 = (byte *)(uint)(0 < (int)pbVar1);
  iVar3 = *(int *)(param_2 + 0x24);
  if (0 < (int)pbVar1) {
    pbVar4 = (byte *)0x0;
    do {
      bVar2 = FUN_0000c2ec(pbVar4[iVar3]);
      pbVar8[(int)pbVar4] = bVar2;
      pbVar4 = pbVar4 + 1;
      iVar5 = (int)pbVar7 - (int)pbVar4;
      pbVar1 = pbVar7;
      if ((int)pbVar4 < (int)pbVar7) {
        iVar5 = (int)pbVar6 - (int)pbVar4;
        pbVar1 = pbVar6;
      }
    } while (pbVar1 != pbVar4 && iVar5 < 0 == SBORROW4((int)pbVar1,(int)pbVar4));
  }
  return pbVar8 + ((int)pbVar4 - (int)param_3);
}


/* 0000d018 FUN_0000d018 */

byte * FUN_0000d018(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *__n;
  byte *__dest;
  
  iVar3 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar3;
  iVar2 = FUN_0000cec8(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar2 == 0) &&
     (iVar2 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar2 + 1, iVar2 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar1 = *param_3;
  param_3[1] = param_3[1] & 0x80 | 8;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x88;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[5] = (byte)((uint)iVar3 >> 0x10);
  param_3[7] = (byte)iVar3;
  param_3[4] = (byte)((uint)iVar3 >> 0x18);
  param_3[6] = (byte)((uint)iVar3 >> 8);
  __dest = param_3 + ((bVar1 & 0xf) + 3) * 4;
  __n = param_3 + (param_4 - (int)__dest);
  if ((int)*(byte **)(param_2 + 0x28) <= (int)(param_3 + (param_4 - (int)__dest))) {
    __n = *(byte **)(param_2 + 0x28);
  }
  memcpy(__dest,*(void **)(param_2 + 0x24),(size_t)__n);
  return __dest + ((int)__n - (int)param_3);
}


/* 0000d0f4 FUN_0000d0f4 */

undefined4 FUN_0000d0f4(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  if (0 < param_3) {
    iVar3 = 0;
    do {
      sVar1 = FUN_0000c29c(*(undefined1 *)(param_2 + iVar3));
      uVar2 = (uint)sVar1;
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      iVar3 = iVar3 + 1;
      if (*(uint *)(param_1 + 0x10) < uVar2) {
        return 1;
      }
    } while (iVar3 < param_3);
  }
  return 0;
}


/* 0000d150 FUN_0000d150 */

byte * FUN_0000d150(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *__n;
  byte *__dest;
  
  iVar3 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar3;
  iVar2 = FUN_0000d0f4(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar2 == 0) &&
     (iVar2 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar2 + 1, iVar2 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar1 = *param_3;
  param_3[1] = param_3[1] & 0x80;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x80;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[5] = (byte)((uint)iVar3 >> 0x10);
  param_3[7] = (byte)iVar3;
  param_3[4] = (byte)((uint)iVar3 >> 0x18);
  param_3[6] = (byte)((uint)iVar3 >> 8);
  __dest = param_3 + ((bVar1 & 0xf) + 3) * 4;
  __n = param_3 + (param_4 - (int)__dest);
  if ((int)*(byte **)(param_2 + 0x28) <= (int)(param_3 + (param_4 - (int)__dest))) {
    __n = *(byte **)(param_2 + 0x28);
  }
  memcpy(__dest,*(void **)(param_2 + 0x24),(size_t)__n);
  return __dest + ((int)__n - (int)param_3);
}


/* 0000d220 FUN_0000d220 */

byte * FUN_0000d220(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar5 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar5;
  iVar3 = FUN_0000d0f4(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar3 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar3 + 1, iVar3 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar2 = *param_3;
  param_3[1] = param_3[1] & 0x80 | 8;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x88;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[6] = (byte)((uint)iVar5 >> 8);
  param_3[4] = (byte)((uint)iVar5 >> 0x18);
  param_3[5] = (byte)((uint)iVar5 >> 0x10);
  param_3[7] = (byte)iVar5;
  pbVar6 = *(byte **)(param_2 + 0x28);
  pbVar8 = param_3 + ((bVar2 & 0xf) + 3) * 4;
  pbVar7 = param_3 + (param_4 - (int)pbVar8);
  pbVar1 = pbVar7;
  if (0 < (int)pbVar7) {
    pbVar1 = pbVar6;
  }
  pbVar4 = (byte *)(uint)(0 < (int)pbVar1);
  iVar3 = *(int *)(param_2 + 0x24);
  if (0 < (int)pbVar1) {
    pbVar4 = (byte *)0x0;
    do {
      bVar2 = FUN_0000c32c(pbVar4[iVar3]);
      pbVar8[(int)pbVar4] = bVar2;
      pbVar4 = pbVar4 + 1;
      iVar5 = (int)pbVar7 - (int)pbVar4;
      pbVar1 = pbVar7;
      if ((int)pbVar4 < (int)pbVar7) {
        iVar5 = (int)pbVar6 - (int)pbVar4;
        pbVar1 = pbVar6;
      }
    } while (pbVar1 != pbVar4 && iVar5 < 0 == SBORROW4((int)pbVar1,(int)pbVar4));
  }
  return pbVar8 + ((int)pbVar4 - (int)param_3);
}


/* 0000d320 FUN_0000d320 */

undefined4 FUN_0000d320(int param_1,short *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_3 / 2) {
    iVar2 = 0;
    do {
      uVar1 = (uint)*param_2;
      iVar2 = iVar2 + 1;
      if ((int)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      if (*(uint *)(param_1 + 0x10) < uVar1) {
        return 1;
      }
      param_2 = param_2 + 1;
    } while (iVar2 < param_3 / 2);
  }
  return 0;
}


/* 0000d36c FUN_0000d36c */

byte * FUN_0000d36c(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  iVar4 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar4;
  iVar3 = FUN_0000d320(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar3 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar3 + 1, iVar3 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar2 = *param_3;
  param_3[1] = param_3[1] & 0x80;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x80;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[4] = (byte)((uint)iVar4 >> 0x18);
  param_3[5] = (byte)((uint)iVar4 >> 0x10);
  param_3[6] = (byte)((uint)iVar4 >> 8);
  param_3[7] = (byte)iVar4;
  pbVar7 = param_3 + ((bVar2 & 0xf) + 3) * 4;
  pbVar1 = (byte *)(*(int *)(param_2 + 0x28) / 2);
  pbVar6 = param_3 + (param_4 - (int)pbVar7);
  if ((int)pbVar1 <= (int)(param_3 + (param_4 - (int)pbVar7))) {
    pbVar6 = pbVar1;
  }
  if ((int)pbVar6 < 1) {
    pbVar6 = (byte *)0x0;
  }
  else {
    iVar3 = 0;
    psVar5 = *(short **)(param_2 + 0x24);
    do {
      bVar2 = FUN_0000c214((int)*psVar5);
      pbVar7[iVar3] = bVar2;
      iVar3 = iVar3 + 1;
      psVar5 = psVar5 + 1;
    } while (iVar3 < (int)pbVar6);
  }
  return pbVar7 + ((int)pbVar6 - (int)param_3);
}


/* 0000d460 FUN_0000d460 */

byte * FUN_0000d460(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  iVar4 = *(int *)(param_2 + 0x30);
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x28) + iVar4;
  iVar3 = FUN_0000d320(param_1,*(undefined4 *)(param_2 + 0x24),*(int *)(param_2 + 0x28),param_4,
                       param_4);
  if ((iVar3 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x14), *(int *)(param_1 + 0x14) = iVar3 + 1, iVar3 - 8U < 0x5b)) {
    return (byte *)0x0;
  }
  bVar2 = *param_3;
  param_3[1] = param_3[1] & 0x80 | 8;
  if (8 < *(int *)(param_1 + 0x14)) {
    param_3[1] = 0x88;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  param_3[4] = (byte)((uint)iVar4 >> 0x18);
  param_3[5] = (byte)((uint)iVar4 >> 0x10);
  param_3[6] = (byte)((uint)iVar4 >> 8);
  param_3[7] = (byte)iVar4;
  pbVar7 = param_3 + ((bVar2 & 0xf) + 3) * 4;
  pbVar1 = (byte *)(*(int *)(param_2 + 0x28) / 2);
  pbVar6 = param_3 + (param_4 - (int)pbVar7);
  if ((int)pbVar1 <= (int)(param_3 + (param_4 - (int)pbVar7))) {
    pbVar6 = pbVar1;
  }
  if ((int)pbVar6 < 1) {
    pbVar6 = (byte *)0x0;
  }
  else {
    iVar3 = 0;
    psVar5 = *(short **)(param_2 + 0x24);
    do {
      bVar2 = FUN_0000c150((int)*psVar5);
      pbVar7[iVar3] = bVar2;
      iVar3 = iVar3 + 1;
      psVar5 = psVar5 + 1;
    } while (iVar3 < (int)pbVar6);
  }
  return pbVar7 + ((int)pbVar6 - (int)param_3);
}


/* 0000d560 FUN_0000d560 */

void FUN_0000d560(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = DAT_0000d598 + 0x10;
  *piVar2 = DAT_0000d598;
  iVar1 = DAT_0000d59c;
  piVar2[2] = iVar3;
  piVar2[1] = iVar1;
  piVar2[3] = DAT_0000d5a0;
  return;
}


/* 0000d5a4 FUN_0000d5a4 */

void FUN_0000d5a4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = DAT_0000d5dc + 0x10;
  *piVar2 = DAT_0000d5dc;
  iVar1 = DAT_0000d5e0;
  piVar2[2] = iVar3;
  piVar2[1] = iVar1;
  piVar2[3] = DAT_0000d5e4;
  return;
}


/* 0000d5f4 FUN_0000d5f4 */

undefined4 * FUN_0000d5f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 *__ptr;
  int iVar3;
  
  __ptr = (undefined4 *)malloc(0x24);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[6] = 0;
  __ptr[7] = 0;
  __ptr[8] = 0;
  puVar2 = PTR_DAT_0000d6ec;
  puVar1 = PTR_s_gsm2linear_0000d6e0;
  if (param_3 == 2) {
    *__ptr = PTR_DAT_0000d6f4;
    __ptr[5] = 1;
    __ptr[6] = PTR_FUN_0000d6f8;
  }
  else if (param_3 == 3) {
    __ptr[6] = 0;
    *__ptr = puVar1;
    __ptr[5] = 2;
  }
  else {
    if (param_3 != 1) goto LAB_0000d654;
    __ptr[5] = 1;
    *__ptr = puVar2;
    __ptr[6] = PTR_FUN_0000d6f0;
  }
  __ptr[1] = PTR_LAB_0000d6e4;
  __ptr[2] = PTR_FUN_0000d6e8;
  iVar3 = FUN_00014f0c();
  __ptr[4] = iVar3;
  if (iVar3 != 0) {
    return __ptr;
  }
LAB_0000d654:
  free(__ptr);
  return (undefined4 *)0x0;
}


/* 0000d6fc FUN_0000d6fc */

int FUN_0000d6fc(short *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      uVar1 = FUN_0000c214((int)*param_1);
      *(undefined1 *)(param_2 + iVar2) = uVar1;
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (iVar2 < param_3);
  }
  return param_3;
}


/* 0000d734 FUN_0000d734 */

int FUN_0000d734(short *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      uVar1 = FUN_0000c150((int)*param_1);
      *(undefined1 *)(param_2 + iVar2) = uVar1;
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (iVar2 < param_3);
  }
  return param_3;
}


/* 0000d76c FUN_0000d76c */

undefined4 * FUN_0000d76c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *__ptr;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  
  __ptr = (undefined4 *)malloc(0x24);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[6] = 0;
  __ptr[7] = 0;
  __ptr[8] = 0;
  uVar2 = DAT_0000d8d4;
  uVar1 = DAT_0000d8c0;
  if (param_3 == 2) {
    *__ptr = DAT_0000d8dc;
    __ptr[5] = 1;
    __ptr[6] = DAT_0000d8e0;
  }
  else if (param_3 == 3) {
    __ptr[6] = 0;
    *__ptr = uVar1;
    __ptr[5] = 2;
  }
  else {
    if (param_3 != 1) goto LAB_0000d7d0;
    __ptr[5] = 1;
    *__ptr = uVar2;
    __ptr[6] = DAT_0000d8d8;
  }
  iVar3 = FUN_00014f0c();
  __ptr[4] = iVar3;
  pcVar4 = DAT_0000d8c8;
  if (iVar3 != 0) {
    __ptr[1] = DAT_0000d8c4;
    __ptr[2] = DAT_0000d8cc;
    if (*(char *)(param_2 + 0x18) == '\0') {
      *(undefined1 *)(param_2 + 0x18) = 1;
    }
    pcVar4 = getenv(pcVar4);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      sVar5 = strspn(pcVar4,DAT_0000d8d0);
      sVar6 = strlen(pcVar4);
      if (sVar5 == sVar6) {
        iVar3 = atoi(pcVar4);
        __ptr[7] = iVar3;
        return __ptr;
      }
    }
    __ptr[7] = 0x78;
    return __ptr;
  }
LAB_0000d7d0:
  free(__ptr);
  return (undefined4 *)0x0;
}


/* 0000d8e4 FUN_0000d8e4 */

int FUN_0000d8e4(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      uVar1 = FUN_0000c29c(*(undefined1 *)(param_1 + iVar2));
      iVar2 = iVar2 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return param_3;
}


/* 0000d91c FUN_0000d91c */

int FUN_0000d91c(int param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      uVar1 = FUN_0000c1c4(*(undefined1 *)(param_1 + iVar2));
      iVar2 = iVar2 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  return param_3;
}


/* 0000d954 FUN_0000d954 */

int FUN_0000d954(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  short sStack_16a;
  short local_168 [162];
  
  param_3[1] = param_3[1] & 0x80 | 3;
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  param_3[4] = (byte)((uint)uVar3 >> 0x18);
  param_3[5] = (byte)((uint)uVar3 >> 0x10);
  param_3[6] = (byte)((uint)uVar3 >> 8);
  param_3[7] = (byte)uVar3;
  uVar4 = *(uint *)(param_1 + 0xc);
  bVar9 = uVar4 == 0;
  if (bVar9) {
    uVar4 = (uint)param_3[1];
  }
  bVar1 = *param_3;
  if (bVar9) {
    param_3[1] = ~((byte)~(byte)((uVar4 << 0x19) >> 0x18) >> 1);
  }
  iVar7 = *(int *)(param_2 + 0x28);
  iVar2 = FUN_0002e3c4(iVar7,*(undefined4 *)(param_1 + 0x14));
  iVar8 = ((bVar1 & 0xf) + 3) * 4;
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + iVar2;
  if (iVar7 < 1) {
    return iVar8;
  }
  pcVar5 = *(code **)(param_1 + 0x18);
  iVar2 = 0;
  param_3 = param_3 + iVar8;
  if (pcVar5 == (code *)0x0) goto LAB_0000da84;
LAB_0000da08:
  iVar7 = (*pcVar5)(*(int *)(param_2 + 0x24) + iVar2,local_168,0xa0);
  iVar2 = iVar2 + iVar7;
  do {
    psVar6 = &sStack_16a;
    do {
      psVar6 = psVar6 + 1;
      iVar7 = (int)*psVar6;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (*(int *)(param_1 + 0x1c) < iVar7) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        goto LAB_0000da4c;
      }
    } while (psVar6 != local_168 + 0x9f);
    iVar7 = *(int *)(param_1 + 0x20) + 1;
    *(int *)(param_1 + 0x20) = iVar7;
    if (8 < iVar7) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0;
    }
LAB_0000da4c:
    *(undefined4 *)(param_1 + 0xc) = 1;
    FUN_0001585c(*(undefined4 *)(param_1 + 0x10),local_168,param_3);
    iVar8 = iVar8 + 0x21;
    if (*(int *)(param_2 + 0x28) <= iVar2) {
      return iVar8;
    }
    pcVar5 = *(code **)(param_1 + 0x18);
    param_3 = param_3 + 0x21;
    if (pcVar5 != (code *)0x0) goto LAB_0000da08;
LAB_0000da84:
    memcpy(local_168,(void *)(*(int *)(param_2 + 0x24) + iVar2),0x140);
    iVar2 = iVar2 + 0x140;
  } while( true );
}


/* 0000dac8 FUN_0000dac8 */

int FUN_0000dac8(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  size_t __size;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_160 [320];
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    iVar6 = FUN_0002e3c4(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_1 + 0x14));
    iVar6 = (int)((longlong)DAT_0000dcb4 * (longlong)iVar6 >> 0x26) - (iVar6 >> 0x1f);
    memset(auStack_160,0,0x140);
    if (0 < iVar6) {
      iVar4 = 0;
      iVar5 = 0;
      do {
        if (*(code **)(param_1 + 0x18) == (code *)0x0) {
          memset((void *)(*(int *)(param_2 + 0x38) + iVar4),0,0x140);
          iVar4 = iVar4 + 0x140;
        }
        else {
          iVar2 = (**(code **)(param_1 + 0x18))(auStack_160,*(int *)(param_2 + 0x38) + iVar4,0xa0);
          iVar4 = iVar4 + iVar2;
        }
        iVar5 = iVar5 + 1;
        *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 0xa0;
      } while (iVar5 < iVar6);
      return iVar4;
    }
  }
  else {
    bVar1 = *param_3;
    *(uint *)(param_2 + 0x44) =
         (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
         (uint)param_3[6] << 8;
    param_4 = param_4 + ((*param_3 & 0xf) + 3) * -4;
    iVar6 = (int)((longlong)param_4 * (longlong)DAT_0000dcb0 >> 0x23) - (param_4 >> 0x1f);
    __size = iVar6 * 0xa0 * *(int *)(param_1 + 0x14);
    if (*(int *)(param_2 + 0x3c) < (int)__size) {
      pvVar3 = realloc(*(void **)(param_2 + 0x38),__size);
      *(void **)(param_2 + 0x38) = pvVar3;
      *(int *)(param_2 + 0x3c) = *(int *)(param_1 + 0x14) * iVar6 * 0xa0;
    }
    if (0 < iVar6) {
      iVar4 = 0;
      param_3 = param_3 + ((bVar1 & 0xf) + 3) * 4;
      iVar5 = 0;
      do {
        while( true ) {
          FUN_00014f40(*(undefined4 *)(param_1 + 0x10),param_3,auStack_160);
          *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 0xa0;
          param_3 = param_3 + 0x21;
          if (*(code **)(param_1 + 0x18) == (code *)0x0) break;
          iVar5 = iVar5 + 1;
          iVar2 = (**(code **)(param_1 + 0x18))(auStack_160,*(int *)(param_2 + 0x38) + iVar4,0xa0);
          iVar4 = iVar4 + iVar2;
          if (iVar6 <= iVar5) {
            return iVar4;
          }
        }
        iVar5 = iVar5 + 1;
        memcpy((void *)(*(int *)(param_2 + 0x38) + iVar4),auStack_160,0x140);
        iVar4 = iVar4 + 0x140;
      } while (iVar5 < iVar6);
      return iVar4;
    }
  }
  return 0;
}


/* 0000dcd4 FUN_0000dcd4 */

void FUN_0000dcd4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = DAT_0000dd0c + 0x10;
  *piVar2 = DAT_0000dd0c;
  iVar1 = DAT_0000dd10;
  piVar2[3] = iVar3;
  piVar2[1] = iVar1;
  piVar2[2] = DAT_0000dd14;
  return;
}


/* 0000dd18 FUN_0000dd18 */

void FUN_0000dd18(undefined4 param_1)

{
  int iVar1;
  void *local_14 [2];
  
  while (iVar1 = FUN_00026994(param_1), iVar1 == 0) {
    FUN_00026854(param_1,local_14);
    free(local_14[0]);
  }
  return;
}


/* 0000ddb0 FUN_0000ddb0 */

void FUN_0000ddb0(int param_1)

{
  byte *pbVar1;
  ssize_t sVar2;
  byte *pbVar3;
  size_t sVar4;
  size_t sVar5;
  undefined1 *puVar6;
  int iVar7;
  byte abStack_111 [257];
  
  sVar2 = read(*(int *)(param_1 + 8),abStack_111 + 1,0x100);
  if ((-1 < sVar2) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar7 = *(int *)PTR___ctype_b_0000df84;
    abStack_111[sVar2 + 1] = 0;
    if ((*(ushort *)(iVar7 + (uint)abStack_111[sVar2] * 2) & 0x20) != 0) {
      pbVar3 = abStack_111 + sVar2 + 1;
      do {
        pbVar3[-1] = 0;
        pbVar1 = pbVar3 + -2;
        pbVar3 = pbVar3 + -1;
      } while ((*(ushort *)(iVar7 + (uint)*pbVar1 * 2) & 0x20) != 0);
    }
    iVar7 = strcasecmp((char *)(abStack_111 + 1),PTR_DAT_0000df88);
    if (iVar7 == 0) {
      puVar6 = (undefined1 *)malloc(0x17);
      *puVar6 = 1;
      *(undefined2 *)(puVar6 + 0xc) = 2;
      *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
      memcpy(puVar6 + 0x14,PTR_DAT_0000df88,3);
    }
    else {
      iVar7 = strcasecmp((char *)(abStack_111 + 1),PTR_DAT_0000df8c);
      if (iVar7 == 0) {
        puVar6 = (undefined1 *)malloc(0x17);
        *(undefined2 *)(puVar6 + 0xc) = 2;
        *puVar6 = 1;
        *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
        memcpy(puVar6 + 0x14,PTR_DAT_0000df8c,3);
      }
      else {
        sVar4 = strspn((char *)(abStack_111 + 1),PTR_s_0123456789____0000df90);
        sVar5 = strlen((char *)(abStack_111 + 1));
        if (sVar4 == sVar5) {
          puVar6 = (undefined1 *)malloc(sVar4 + 0x15);
          *puVar6 = 2;
          sVar4 = strlen((char *)(abStack_111 + 1));
          *(short *)(puVar6 + 0xc) = (short)sVar4;
          *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
          strcpy(puVar6 + 0x14,(char *)(abStack_111 + 1));
        }
        else {
          iVar7 = strcasecmp((char *)(abStack_111 + 1),PTR_DAT_0000df94);
          if (iVar7 != 0) {
            return;
          }
          puVar6 = (undefined1 *)malloc(0x19);
          *puVar6 = 4;
          *(undefined2 *)(puVar6 + 0xc) = 4;
          *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
          memcpy(puVar6 + 0x14,PTR_DAT_0000df94,5);
        }
      }
    }
    FUN_000267f4(*(undefined4 *)(param_1 + 0x10),puVar6);
    (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x14),param_1,1,0);
  }
  return;
}


/* 0000df98 FUN_0000df98 */

uint FUN_0000df98(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *local_14;
  
  iVar1 = FUN_00026994(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_00026854(*(undefined4 *)(param_1 + 0x10),&local_14);
    if (0x13 < param_4) {
      *param_3 = *local_14;
      if (*(ushort *)(local_14 + 0xc) <= *(ushort *)(param_3 + 0xc)) {
        *(ushort *)(param_3 + 0xc) = *(ushort *)(local_14 + 0xc);
        memcpy(*(void **)(param_3 + 0x10),*(void **)(local_14 + 0x10),
               (uint)*(ushort *)(local_14 + 0xc));
        free(local_14);
        return (uint)*(ushort *)(param_3 + 0xc);
      }
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0000e024 FUN_0000e024 */

undefined4 FUN_0000e024(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  int iVar1;
  
  __n = (size_t)*(ushort *)(param_3 + 0xc);
  if (__n != 0) {
    iVar1 = 0;
    do {
      write(*(int *)(param_1 + 0xc),*(void **)(param_3 + 0x10),__n);
      __n = (size_t)*(ushort *)(param_3 + 0xc);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)__n);
  }
  write(*(int *)(param_1 + 0xc),DAT_0000e078,1);
  return param_4;
}


/* 0000e07c FUN_0000e07c */

void FUN_0000e07c(void *param_1)

{
  close(*(int *)((int)param_1 + 8));
  close(*(int *)((int)param_1 + 0xc));
  if (*(int *)((int)param_1 + 0x10) != 0) {
    FUN_0000dd18();
    FUN_000269fc(*(undefined4 *)((int)param_1 + 0x10));
  }
  free(param_1);
  return;
}


/* 0000e0b8 FUN_0000e0b8 */

undefined4 * FUN_0000e0b8(uint param_1)

{
  int iVar1;
  char *__file;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char acStack_118 [256];
  
  __file = getenv(DAT_0000e200);
  uVar6 = param_1;
  if (param_1 != 0) {
    uVar6 = 1;
  }
  if (__file == (char *)0x0) {
    uVar7 = uVar6 & 1;
  }
  else {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    if (__file == (char *)0x0) {
      iVar5 = dup(0);
      iVar2 = dup(1);
    }
    else {
      sprintf(acStack_118,DAT_0000e204,__file,param_1);
      iVar2 = open(acStack_118,2);
      iVar5 = iVar2;
      if (iVar2 < 0) {
        if (uVar6 != 0) {
          return (undefined4 *)0x0;
        }
        open(__file,2);
      }
    }
    puVar8 = (undefined4 *)malloc(0x1c);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      puVar8[6] = 0;
      *puVar8 = DAT_0000e208;
      puVar3 = (undefined4 *)malloc(0x18);
      puVar3[3] = 0;
      uVar4 = DAT_0000e20c;
      puVar3[4] = 0;
      puVar3[5] = 0;
      iVar1 = DAT_0000e210;
      puVar3[1] = uVar4;
      *puVar3 = DAT_0000e214;
      puVar8[1] = puVar3;
      puVar8[2] = iVar5;
      puVar8[3] = iVar2;
      puVar3[2] = 2;
      puVar3[3] = iVar1;
      puVar3[4] = iVar1 + 0x20;
      uVar4 = FUN_000267a0();
      puVar8[4] = uVar4;
    }
  }
  else {
    puVar8 = (undefined4 *)0x0;
  }
  return puVar8;
}


/* 0000e218 FUN_0000e218 */

undefined4 FUN_0000e218(void)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  code *__s1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  long lVar12;
  code *local_23c;
  char *local_238;
  undefined4 *local_234;
  char acStack_22c [256];
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined2 local_124;
  char *local_2c [2];
  
  iVar1 = FUN_000258d4(DAT_0000e72c,0);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_000258d4(DAT_0000e72c,0);
    iVar1 = atoi(pcVar2);
    if (iVar1 != 0) {
      *DAT_0000e730 = iVar1;
    }
  }
  pcVar2 = (char *)FUN_000258d4(DAT_0000e734,0);
  if (pcVar2 == (char *)0x0) {
    pcVar3 = (code *)0x0;
  }
  else {
    pcVar3 = (code *)*DAT_0000e738;
    piVar11 = DAT_0000e738;
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)0x0;
    }
    else {
      do {
        iVar1 = strcmp((char *)pcVar3,pcVar2);
        if (iVar1 == 0) {
          pcVar3 = (code *)piVar11[1];
          break;
        }
        piVar11 = piVar11 + 2;
        pcVar3 = (code *)*piVar11;
      } while (pcVar3 != (code *)0x0);
    }
  }
  pcVar2 = (char *)FUN_000258d4(DAT_0000e73c,0);
  if (pcVar2 == (char *)0x0) {
    __s1 = (code *)0x0;
LAB_0000e2ec:
    iVar1 = FUN_000258d4(DAT_0000e740,0);
    if (iVar1 != 0) goto LAB_0000e300;
LAB_0000e5d8:
    iVar7 = FUN_000258d4(DAT_0000e770,iVar1);
    if (iVar7 == 0) {
      local_12c = *DAT_0000e794;
      uStack_128 = DAT_0000e794[1];
      local_124 = (undefined2)DAT_0000e794[2];
    }
    else {
      uVar6 = FUN_000258d4(DAT_0000e770,iVar1);
      sprintf((char *)&local_12c,DAT_0000e774,uVar6);
    }
  }
  else {
    __s1 = (code *)DAT_0000e738[0xc];
    if (__s1 != (code *)0x0) {
      piVar11 = DAT_0000e738 + 0xc;
      do {
        iVar1 = strcmp((char *)__s1,pcVar2);
        if (iVar1 == 0) {
          __s1 = (code *)piVar11[1];
          goto LAB_0000e2ec;
        }
        piVar11 = piVar11 + 2;
        __s1 = (code *)*piVar11;
      } while (__s1 != (code *)0x0);
    }
    iVar1 = FUN_000258d4(DAT_0000e740,0);
    if (iVar1 == 0) goto LAB_0000e5d8;
LAB_0000e300:
    pcVar2 = (char *)FUN_000258d4(DAT_0000e740,0);
    strcpy((char *)&local_12c,pcVar2);
  }
  local_238 = (char *)&local_12c;
  local_23c = (code *)0x0;
  iVar1 = 0;
  do {
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)DAT_0000e738[1];
      piVar11 = DAT_0000e738;
      puVar10 = DAT_0000e748;
      while( true ) {
        DAT_0000e748 = puVar10;
        if (pcVar3 == (code *)0x0) goto LAB_0000e4d8;
        iVar7 = (*pcVar3)(iVar1);
        puVar10 = DAT_0000e748;
        if (iVar7 != 0) break;
        pcVar3 = (code *)piVar11[3];
        piVar11 = piVar11 + 2;
      }
      fprintf((FILE *)*DAT_0000e748,DAT_0000e74c,*piVar11);
      pcVar3 = (code *)piVar11[1];
      if (pcVar3 == (code *)0x0) {
LAB_0000e4d8:
        fwrite(DAT_0000e758,1,0x20,(FILE *)*puVar10);
        return 0xffffffff;
      }
    }
    else {
      iVar7 = (*pcVar3)(iVar1);
      if (iVar7 == 0) {
        if (iVar1 == 0) {
          fwrite(DAT_0000e790,1,0x18,(FILE *)*DAT_0000e748);
          return 0xffffffff;
        }
        break;
      }
    }
    if (__s1 == (code *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*__s1)(iVar1);
    }
    iVar5 = FUN_000258d4(DAT_0000e744,0);
    pcVar9 = local_23c;
    if (iVar5 != 0) {
      if (local_23c == (code *)0x0) {
        pcVar9 = (code *)DAT_0000e738[0x15];
        puVar10 = DAT_0000e750;
        if (pcVar9 == (code *)0x0) {
          local_234 = DAT_0000e748;
          iVar5 = 0;
        }
        else {
          do {
            iVar5 = (*pcVar9)(iVar1);
            if (iVar5 != 0) {
              local_234 = DAT_0000e748;
              fprintf((FILE *)*DAT_0000e748,DAT_0000e754,*puVar10);
              pcVar9 = (code *)puVar10[1];
              if ((code *)puVar10[1] != (code *)0x0) goto LAB_0000e38c;
              goto LAB_0000e504;
            }
            pcVar9 = (code *)puVar10[3];
            puVar10 = puVar10 + 2;
          } while (pcVar9 != (code *)0x0);
          local_234 = DAT_0000e748;
        }
LAB_0000e504:
        fwrite(DAT_0000e75c,1,0x1f,(FILE *)*local_234);
        pcVar9 = local_23c;
      }
      else {
        iVar5 = (*local_23c)(iVar1);
      }
    }
LAB_0000e38c:
    local_23c = pcVar9;
    uVar6 = FUN_00026034();
    FUN_000262b4(uVar6,iVar7);
    if (iVar4 != 0) {
      FUN_000262b4(uVar6,iVar4);
    }
    if (iVar5 != 0) {
      FUN_000262b4(uVar6,iVar5);
    }
    sprintf(acStack_22c,local_238,iVar1);
    iVar7 = FUN_0000f868(acStack_22c,uVar6,0);
    if (iVar7 == 0) {
      fprintf((FILE *)*DAT_0000e748,DAT_0000e778,iVar1);
      return 0xffffffff;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  pcVar2 = (char *)FUN_000258d4(DAT_0000e760,0);
  if (pcVar2 == (char *)0x0) {
    lVar8 = 0;
  }
  else {
    iVar7 = strcasecmp(pcVar2,DAT_0000e764);
    if (iVar7 == 0) {
      lVar12 = 2;
    }
    else {
      lVar12 = 0;
    }
    iVar7 = strcasecmp(pcVar2,DAT_0000e768);
    if (iVar7 == 0) {
      iVar7 = FUN_0001ce98();
      if (iVar7 < 0) {
        fwrite(DAT_0000e77c,1,0x21,(FILE *)*DAT_0000e748);
        return 0xffffffff;
      }
      lVar8 = 2;
    }
    else {
      iVar7 = strcasecmp(pcVar2,DAT_0000e780);
      if (iVar7 == 0) {
        lVar8 = 1;
      }
      else {
        iVar7 = strcasecmp(pcVar2,DAT_0000e784);
        if (iVar7 == 0) {
          lVar8 = 3;
        }
        else {
          lVar8 = strtol(pcVar2,local_2c,0);
          puVar10 = DAT_0000e748;
          if (*local_2c[0] != '\0') {
            fprintf((FILE *)*DAT_0000e748,DAT_0000e788,pcVar2);
            fprintf((FILE *)*puVar10,DAT_0000e78c,lVar12);
            lVar8 = lVar12;
          }
        }
      }
    }
  }
  iVar7 = FUN_000258d4(DAT_0000e76c,0);
  if (iVar7 != 0) {
    pcVar2 = (char *)FUN_000258d4(DAT_0000e76c,0);
    iVar7 = atoi(pcVar2);
    if (iVar7 != 0) goto LAB_0000e5a0;
  }
  iVar7 = iVar1 << 1;
LAB_0000e5a0:
  iVar1 = FUN_00023b04(lVar8,iVar7);
  if (iVar1 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


/* 0000e798 FUN_0000e798 */

void FUN_0000e798(void)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char local_38 [36];
  
  puVar2 = DAT_0000e878;
  bVar1 = false;
  uVar6 = *DAT_0000e874;
  uVar4 = *DAT_0000e878;
  uVar5 = 0;
  puVar3 = DAT_0000e87c;
  do {
    while( true ) {
      uVar7 = *puVar3 + 1;
      if (*puVar3 != 0) break;
      uVar7 = 1 << (uVar5 & 0xff);
      if ((uVar7 & uVar4) == 0) {
        uVar4 = uVar4 | uVar7;
        bVar1 = true;
      }
      else {
        *puVar3 = 1;
      }
LAB_0000e7d8:
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
      if (uVar5 == 0x20) goto LAB_0000e81c;
    }
    *puVar3 = uVar7;
    if (uVar7 <= uVar6) goto LAB_0000e7d8;
    uVar7 = 1 << (uVar5 & 0xff);
    uVar5 = uVar5 + 1;
    if ((uVar7 & uVar4) != 0) {
      uVar4 = uVar4 & ~uVar7;
      bVar1 = true;
    }
    puVar3 = puVar3 + 1;
  } while (uVar5 != 0x20);
LAB_0000e81c:
  *puVar2 = uVar4;
  if (bVar1) {
    local_38[8] = '\0';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_38[0xc] = '\0';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[0x10] = '\0';
    local_38[0x11] = '\0';
    local_38[0x12] = '\0';
    local_38[0x13] = '\0';
    local_38[0x14] = '\0';
    local_38[0x15] = '\0';
    local_38[0x16] = '\0';
    local_38[0x17] = '\0';
    local_38[0x18] = '\0';
    local_38[0x19] = '\0';
    local_38[0x1a] = '\0';
    local_38[0x1b] = '\0';
    local_38[0x1c] = '\0';
    local_38[0x1d] = '\0';
    local_38[0x1e] = '\0';
    local_38[0x1f] = '\0';
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    local_38[4] = '\0';
    local_38[5] = '\0';
    local_38[6] = '\0';
    local_38[7] = '\0';
    sprintf(local_38,DAT_0000e880);
    FUN_0002c164(DAT_0000e884,local_38);
  }
  return;
}


/* 0000e888 FUN_0000e888 */

undefined4 FUN_0000e888(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  __pid_t __pid;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int extraout_r2;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_18;
  sched_param local_14;
  
  local_14.__sched_priority = 0x50;
  __pid = getpid();
  iVar3 = sched_setscheduler(__pid,2,&local_14);
  if (iVar3 < 0) {
    fprintf((FILE *)*DAT_0000e9e4,DAT_0000ea04);
  }
  FUN_000259d0(param_1,param_2,DAT_0000e9d8,DAT_0000e9dc);
  iVar3 = FUN_0000e218();
  if (iVar3 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = FUN_000258d4(DAT_0000e9e0,0);
    if (iVar3 != 0) {
      pcVar5 = (char *)FUN_000258d4(DAT_0000e9e0,0);
      local_18 = atoi(pcVar5);
      fprintf((FILE *)*DAT_0000e9e4,DAT_0000e9e8,local_18);
      FUN_0002561c(1,&local_18);
    }
    iVar3 = FUN_000258d4(DAT_0000e9ec,0);
    if (iVar3 != 0) {
      pcVar5 = (char *)FUN_000258d4(DAT_0000e9ec,0);
      iVar3 = atoi(pcVar5);
      piVar1 = DAT_0000e9f0;
      *DAT_0000e9f0 = iVar3;
      if (0 < iVar3) {
        iVar3 = iVar3 >> 1;
        iVar6 = extraout_r2;
        if (iVar3 == 0) {
          iVar6 = 1;
        }
        *piVar1 = iVar3;
        if (iVar3 == 0) {
          *piVar1 = iVar6;
        }
        puVar7 = DAT_0000e9f4 + 0x20;
        puVar8 = DAT_0000e9f4;
        do {
          puVar8 = puVar8 + 1;
          *puVar8 = 1;
          uVar2 = DAT_0000ea00;
          uVar4 = DAT_0000e9fc;
        } while (puVar8 != puVar7);
        *DAT_0000e9f8 = 0;
        uVar4 = FUN_0002c988(2000,0,uVar4,uVar2);
        FUN_0002c9d4(uVar4,0xffffffff);
      }
    }
    FUN_00025678();
    uVar4 = 0;
  }
  return uVar4;
}


/* 0000eac8 FUN_0000eac8 */

undefined4 FUN_0000eac8(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  int *piVar6;
  undefined4 *unaff_r8;
  undefined1 auStack_1020 [4100];
  
  if (*DAT_0000ed94 == 0) {
    FUN_00020588(param_1[6],auStack_1020,0x1000);
    iVar3 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],auStack_1020,0x1000);
    if (-1 < iVar3) {
      if (iVar3 != 0) {
        uVar5 = FUN_00020610(param_1[6],auStack_1020,iVar3);
        return uVar5;
      }
      return 0;
    }
  }
  else {
    if (param_1[10] == 0) {
      puVar1 = (undefined4 *)malloc(0xc);
      param_1[10] = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      pvVar2 = malloc(8);
      puVar1[1] = pvVar2;
      *puVar1 = pvVar2;
      if (pvVar2 != (void *)0x0) {
        *(undefined4 *)((int)pvVar2 + 4) = 0;
        puVar1[2] = 0;
      }
    }
    puVar1 = (undefined4 *)malloc(8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      pvVar2 = malloc(0x1000);
      *puVar1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        free(puVar1);
        return 0xffffffff;
      }
      FUN_00020588(param_1[6],pvVar2,0x1000);
      iVar3 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],*puVar1,0x1000);
      puVar1[1] = iVar3;
      if (-1 < iVar3) {
        if (*(int *)(*param_1 + 0x428) == 1) {
          while (piVar6 = (int *)param_1[10], piVar6[2] != 0) {
            iVar3 = *piVar6;
            if (iVar3 != piVar6[1]) {
              puVar4 = *(undefined4 **)(iVar3 + 4);
              unaff_r7 = (undefined4 *)*puVar4;
              *(undefined4 *)(iVar3 + 4) = puVar4[1];
              if (puVar4 == (undefined4 *)piVar6[1]) {
                piVar6[1] = *piVar6;
              }
              free(puVar4);
              piVar6[2] = piVar6[2] + -1;
            }
            free((void *)*unaff_r7);
            free(unaff_r7);
          }
          free((void *)*puVar1);
          free(puVar1);
          return 0;
        }
        if (iVar3 == 0) {
          return 0;
        }
        piVar6 = (int *)param_1[10];
        if (piVar6[2] < 3) {
          puVar4 = (undefined4 *)malloc(8);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = puVar1;
            puVar4[1] = 0;
            *(undefined4 **)(piVar6[1] + 4) = puVar4;
            piVar6[1] = (int)puVar4;
            piVar6[2] = piVar6[2] + 1;
            return 0;
          }
          return 0;
        }
        iVar3 = *piVar6;
        if (iVar3 != piVar6[1]) {
          puVar4 = *(undefined4 **)(iVar3 + 4);
          unaff_r8 = (undefined4 *)*puVar4;
          *(undefined4 *)(iVar3 + 4) = puVar4[1];
          if (puVar4 == (undefined4 *)piVar6[1]) {
            piVar6[1] = *piVar6;
          }
          free(puVar4);
          piVar6[2] = piVar6[2] + -1;
        }
        uVar5 = FUN_00020610(param_1[6],*unaff_r8,unaff_r8[1]);
        free((void *)*unaff_r8);
        free(unaff_r8);
        iVar3 = param_1[10];
        puVar4 = (undefined4 *)malloc(8);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = 0;
          *puVar4 = puVar1;
          *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar4;
          *(undefined4 **)(iVar3 + 4) = puVar4;
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
          return uVar5;
        }
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}


/* 0000ed98 FUN_0000ed98 */

int FUN_0000ed98(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00026778();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = FUN_00026794(iVar1);
      if (*(int *)(iVar2 + 4) == param_2) {
        return iVar2;
      }
      iVar1 = FUN_00026788(iVar1);
    } while (iVar1 != 0);
  }
  return iVar1;
}


/* 0000edec FUN_0000edec */

int FUN_0000edec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00026778();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = FUN_00026794(iVar1);
      iVar3 = strcmp((char *)**(undefined4 **)(iVar2 + 4),DAT_0000ee48);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar1 = FUN_00026788(iVar1);
    } while (iVar1 != 0);
  }
  return iVar1;
}


/* 0000ee4c FUN_0000ee4c */

undefined4 FUN_0000ee4c(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8);
    if (((uVar2 & 1) != 0) && (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),1,0,0);
      uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8);
    }
    if ((uVar2 & 2) != 0) {
      piVar1 = *(int **)(param_1 + 0x10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(param_1 + 0xc),4,0,0);
      }
      FUN_00020560(*(undefined4 *)(param_1 + 0x18),1,param_1,DAT_0000eefc);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


/* 0000ef00 FUN_0000ef00 */

void FUN_0000ef00(int *param_1)

{
  FUN_0000ee4c();
  if (param_1[6] != 0) {
    FUN_000204ec();
  }
  if ((-1 < param_1[3]) && ((int *)param_1[4] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if (param_1[2] != 0) {
    FUN_00019d00();
    free((void *)param_1[2]);
  }
  if (param_1[7] != 0) {
    FUN_0001b660();
  }
  if (param_1[8] != 0) {
    FUN_0002c9bc();
  }
  FUN_000264c8(*(undefined4 *)(*param_1 + 0xc),param_1);
  free(param_1);
  return;
}


/* 0000ef94 FUN_0000ef94 */

void FUN_0000ef94(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  close(param_1[5]);
  FUN_000253d4(param_1[5],param_1,DAT_0000f088);
  piVar1 = (int *)FUN_0000edec(*(undefined4 *)*param_1);
  if (param_1[0x107] != 0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,0,0);
  }
  while (iVar3 = FUN_00026778(param_1[3]), iVar3 != 0) {
    uVar2 = FUN_00026794();
    FUN_0000ef00();
    FUN_000264c8(param_1[3],uVar2);
  }
  FUN_00025fa8(param_1[3]);
  for (iVar3 = FUN_00026778(param_1[4]); iVar3 != 0; iVar3 = FUN_00026788(iVar3)) {
    FUN_00026794(iVar3);
    FUN_000202a8();
  }
  FUN_00025fa8(param_1[4]);
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  FUN_000264c8(*(undefined4 *)(*param_1 + 4),param_1);
  free(param_1);
  return;
}


/* 0000f08c FUN_0000f08c */

void FUN_0000f08c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  undefined2 local_1014;
  undefined1 auStack_1012 [4096];
  undefined2 local_12;
  
  local_1014 = (undefined2)param_3;
  local_12 = local_1014;
  memcpy(auStack_1012,param_2,param_3);
  sVar1 = send(*(int *)(param_1 + 0x14),&local_1014,param_3 + 2,0x100);
  if (sVar1 < 0) {
    FUN_0000ef94(param_1);
  }
  return;
}


/* 0000f0f8 FUN_0000f0f8 */

void FUN_0000f0f8(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  undefined2 local_10;
  undefined1 local_e;
  undefined2 local_a;
  
  local_a = 1;
  local_10 = 1;
  local_e = param_2;
  sVar1 = send(*(int *)(param_1 + 0x14),&local_10,3,0x100);
  if (sVar1 < 0) {
    FUN_0000ef94(param_1);
  }
  return;
}


/* 0000f144 FUN_0000f144 */

void FUN_0000f144(int param_1)

{
  undefined1 auStack_408 [1028];
  
  FUN_00020748(*(undefined4 *)(param_1 + 0x18),auStack_408,0x400);
  return;
}


/* 0000f16c FUN_0000f16c */

void FUN_0000f16c(int param_1)

{
  int iVar1;
  undefined1 auStack_ff8 [4076];
  
  iVar1 = FUN_00020748(*(undefined4 *)(param_1 + 0x18),auStack_ff8,DAT_0000f1d4);
  if (0 < iVar1) {
    *(undefined4 *)(DAT_0000f1d8 + *(int *)(*(int *)(param_1 + 0x10) + 0xc) * 4) = 0;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
              (*(int **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),auStack_ff8);
  }
  return;
}


/* 0000f1dc FUN_0000f1dc */

undefined4 FUN_0000f1dc(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_1[0x108]) {
  case 0:
    iVar1 = 0;
    goto LAB_0000f234;
  case 2:
    iVar1 = FUN_0001b4a4();
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 3:
    iVar1 = FUN_0001af04();
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 4:
    iVar1 = FUN_000240c8(*(undefined2 *)((int)param_1 + DAT_0000f2dc));
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 5:
    iVar1 = FUN_0001a67c(param_2,*(undefined2 *)(*param_1 + 0x24));
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 6:
    iVar1 = FUN_0001bf34(1,1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    goto LAB_0000f234;
  case 7:
    iVar1 = FUN_0001a860();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
LAB_0000f234:
    FUN_00020424(param_2,iVar1);
    return 0;
  }
  return 0xffffffff;
}


/* 0000f2e0 FUN_0000f2e0 */

undefined4 FUN_0000f2e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = FUN_00020320(param_1[6],param_2[5],param_2[6],param_4,param_4);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar1 = param_2[5];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    iVar2 = *(int *)(iVar5 + 0x14);
    if (iVar2 == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x14) = pvVar4;
      iVar1 = param_2[5];
      iVar2 = *(int *)(param_1[2] + 0x14);
    }
    FUN_0002a160(iVar2,iVar1);
  }
  iVar1 = param_2[6];
  if (iVar1 != 0) {
    iVar5 = param_1[2];
    iVar2 = *(int *)(iVar5 + 0x18);
    if (iVar2 == 0) {
      pvVar4 = malloc(0x80);
      *(void **)(iVar5 + 0x18) = pvVar4;
      iVar1 = param_2[6];
      iVar2 = *(int *)(param_1[2] + 0x18);
    }
    FUN_0002a160(iVar2,iVar1);
  }
  if (param_2[7] != 0) {
    piVar3 = (int *)param_1[4];
    if (piVar3 == (int *)0x0) {
      uVar6 = param_2[2];
      iVar1 = FUN_00026778(**(undefined4 **)*param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      do {
        piVar3 = (int *)FUN_00026794(iVar1);
        if (*(code **)(*piVar3 + 4) == (code *)0x0) {
          iVar2 = -1;
        }
        else {
          iVar2 = (**(code **)(*piVar3 + 4))
                            (piVar3,param_2[7],*(undefined4 *)(*param_1 + 0x14),uVar6 & 3);
          if (-1 < iVar2) {
            param_1[4] = (int)piVar3;
            goto LAB_0000f470;
          }
        }
        iVar1 = FUN_00026788(iVar1);
      } while (iVar1 != 0);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
LAB_0000f470:
      param_1[3] = iVar2;
      iVar1 = param_1[2];
      pvVar4 = malloc(0x20);
      *(void **)(iVar1 + 0x1c) = pvVar4;
      FUN_00019b6c(*(undefined4 *)(param_1[2] + 0x1c),param_2[7]);
      if ((*(uint *)(param_1[4] + 8) & 2) != 0) {
        *(uint *)param_1[6] = *(uint *)param_1[6] | 8;
      }
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,param_1[3]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      if (iVar1 == 0) {
        iVar2 = param_1[2];
        iVar1 = *(int *)(iVar2 + 0x1c);
        if (iVar1 == 0) {
          pvVar4 = malloc(0x20);
          *(void **)(iVar2 + 0x1c) = pvVar4;
          iVar1 = *(int *)(param_1[2] + 0x1c);
        }
        FUN_00019b6c(iVar1,param_2[7]);
      }
    }
  }
  piVar3 = (int *)param_1[2];
  iVar2 = param_2[1];
  iVar1 = piVar3[1];
  if (iVar2 != iVar1) {
    piVar3[1] = iVar2;
    piVar3 = (int *)param_1[6];
    piVar3[1] = param_2[1];
  }
  iVar5 = *param_2;
  if (iVar2 != iVar1) {
    piVar3 = (int *)param_1[2];
  }
  if ((0 < iVar5) && (iVar5 != *piVar3)) {
    param_1[1] = iVar5;
    *piVar3 = *param_2;
    piVar3 = (int *)param_1[2];
  }
  FUN_00020308(param_1[6],piVar3[3],piVar3[4]);
  return 0;
}


/* 0000f514 FUN_0000f514 */

void FUN_0000f514(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x24);
  iVar1 = FUN_00020748(*(undefined4 *)(param_1 + 0x18),iVar2 + 0x10,*(undefined2 *)(iVar2 + 0xe));
  if (iVar1 < 1) {
    return;
  }
  *(short *)(iVar2 + 0xc) = (short)iVar1;
  *(ushort *)(iVar2 + 2) = CONCAT11(*(undefined1 *)(iVar2 + 0x12),*(undefined1 *)(iVar2 + 0x13));
  *(uint *)(iVar2 + 4) =
       (uint)*(byte *)(iVar2 + 0x15) << 0x10 | (uint)*(byte *)(iVar2 + 0x14) << 0x18 |
       (uint)*(byte *)(iVar2 + 0x17) | (uint)*(byte *)(iVar2 + 0x16) << 8;
  FUN_0001b744(*(undefined4 *)(param_1 + 0x1c));
  return;
}


/* 0000f580 FUN_0000f580 */

void FUN_0000f580(undefined4 *param_1)

{
  size_t __n;
  socklen_t __addr_len;
  int iVar1;
  sockaddr *__addr;
  short *psVar2;
  char acStack_138 [256];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(int *)(*(int *)*param_1 + 0x10) == 0) {
    FUN_00020b20(param_1[6]);
  }
  else {
    FUN_00020b20(param_1[6],&local_38);
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      psVar2 = (short *)0x0;
    }
    else {
      psVar2 = *(short **)(iVar1 + 0x14);
      if (psVar2 != (short *)0x0) {
        if (*psVar2 == 2) {
          psVar2 = *(short **)(psVar2 + 2);
        }
        else {
          psVar2 = (short *)0x0;
        }
      }
    }
    __n = sprintf(acStack_138,DAT_0000f6bc,**(undefined4 **)(iVar1 + 0x1c),local_38,local_34,
                  local_30,local_2c,local_28,local_24,local_20,local_1c,psVar2);
    __addr = *(sockaddr **)(*(int *)*param_1 + 0x10);
    iVar1 = *(int *)(*(int *)*param_1 + 0xc);
    __addr_len = FUN_0002a190(__addr);
    sendto(iVar1,acStack_138,__n,0x40,__addr,__addr_len);
  }
  *(int *)param_1[8] = *DAT_0000f6c0 * 1000;
  FUN_0002c9d4(param_1[8],1);
  if (*(code **)(*(int *)*param_1 + 0x18) != (code *)0x0) {
    (**(code **)(*(int *)*param_1 + 0x18))();
  }
  return;
}


/* 0000f6c4 FUN_0000f6c4 */

void FUN_0000f6c4(int param_1,char *param_2)

{
  uint uVar1;
  size_t sVar2;
  ssize_t sVar3;
  undefined2 local_11c [2];
  undefined1 auStack_118 [254];
  undefined2 local_1a;
  
  memset(local_11c,0,0x100);
  sVar2 = strlen(param_2);
  uVar1 = sVar2 + 2 & 0xffff;
  local_1a = (undefined2)((sVar2 + 2) * 0x10000 >> 0x10);
  memcpy(auStack_118,param_2,uVar1 - 1);
  local_11c[0] = local_1a;
  sVar3 = send(*(int *)(param_1 + 0x14),local_11c,uVar1 + 2,0x100);
  if (sVar3 < 0) {
    FUN_0000ef94(param_1);
  }
  return;
}


/* 0000f750 FUN_0000f750 */

uint FUN_0000f750(char *param_1)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  char *local_18;
  undefined4 local_14;
  
  iVar4 = 0;
  while( true ) {
    lVar2 = strtol(param_1,&local_18,10);
    if ((local_18 == param_1 || lVar2 < 0) || (0xff < lVar2)) {
      return 0xffffffff;
    }
    *(char *)((int)&local_14 + iVar4) = (char)lVar2;
    cVar1 = *local_18;
    param_1 = local_18 + 1;
    if (cVar1 != '.') break;
    iVar4 = iVar4 + 1;
    if (iVar4 == 4) {
LAB_0000f7b8:
      local_24 = local_14;
      uVar3 = DAT_0000f840;
LAB_0000f7cc:
      local_28 = 2;
      local_26 = (undefined2)uVar3;
      uVar3 = FUN_0002865c(0xffffffff,&local_28,0x10);
      return uVar3 | (int)uVar3 >> 0x1f;
    }
  }
  if (iVar4 != 3) {
    return 0xffffffff;
  }
  if (cVar1 != '\0' && cVar1 != ':') {
    return 0xffffffff;
  }
  if (cVar1 == ':') {
    uVar3 = atoi(local_18 + 1);
    local_24 = local_14;
    uVar3 = (uVar3 & 0xff) << 8 | (uVar3 << 0x10) >> 0x18;
    goto LAB_0000f7cc;
  }
  goto LAB_0000f7b8;
}


/* 0000f844 FUN_0000f844 */

void FUN_0000f844(int param_1)

{
  undefined4 local_c [2];
  
  local_c[0] = 1;
  write(*(int *)(param_1 + 0x14),local_c,1);
  return;
}


/* 0000f868 FUN_0000f868 */

undefined4 * FUN_0000f868(char *param_1,undefined4 *param_2,char *param_3)

{
  void *__ptr;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *__s;
  FILE *__s_00;
  int iVar7;
  
  puVar3 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = strncmp(param_1,DAT_0000fb04,5);
    if (iVar1 == 0) {
      iVar1 = FUN_00028914(0xffffffff,param_1 + 5);
      if (iVar1 < 0) {
        return (undefined4 *)0x0;
      }
    }
    else {
      iVar1 = strncmp(param_1,DAT_0000fb08,4);
      if (iVar1 == 0) {
        iVar1 = FUN_0000f750(param_1 + 4);
      }
      else {
        pcVar2 = strchr(param_1,0x2f);
        if (pcVar2 == (char *)0x0) {
          iVar1 = FUN_0000f750(param_1);
        }
        else {
          iVar1 = FUN_00028914(0xffffffff,param_1);
        }
      }
      if (iVar1 < 0) {
        return (undefined4 *)0x0;
      }
    }
    puVar3 = (undefined4 *)malloc(0x28);
    iVar7 = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    FUN_00025414(iVar1,1,puVar3,DAT_0000fb0c);
    *puVar3 = param_2;
    uVar4 = FUN_00026034();
    puVar3[1] = uVar4;
    iVar1 = FUN_000260a8(*puVar3);
    puVar5 = (undefined4 *)malloc((iVar1 + 4) * 4);
    *puVar5 = DAT_0000fb10;
    puVar3[2] = puVar5;
    uVar4 = FUN_000260a8(*puVar3);
    puVar5[2] = uVar4;
    iVar1 = FUN_00026778(*puVar3);
    if (iVar1 == 0) {
      iVar7 = 0;
    }
    else {
      do {
        iVar6 = FUN_00026794(iVar1);
        *(undefined4 *)(puVar3[2] + iVar7 * 4 + 0xc) = *(undefined4 *)(iVar6 + 4);
        iVar1 = FUN_00026788(iVar1);
        iVar7 = iVar7 + 1;
      } while (iVar1 != 0);
    }
    *(undefined4 *)(puVar3[2] + (iVar7 + 2) * 4 + 4) = 0;
    if (param_3 != (char *)0x0) {
      __s = (undefined2 *)malloc(0x6e);
      memset(__s,0,0x6e);
      *__s = 1;
      strcpy((char *)(__s + 1),param_3);
      puVar3[4] = __s;
      iVar1 = socket(1,2,0);
      puVar3[3] = iVar1;
    }
    iVar1 = FUN_000258d4(DAT_0000fb14,0);
    if ((iVar1 != 0) && (iVar1 = open(DAT_0000fb18,2), puVar5 = DAT_0000fb1c, -1 < iVar1)) {
      puVar3[5] = iVar1;
      __ptr = DAT_0000fb24;
      __s_00 = (FILE *)*puVar5;
      puVar3[6] = DAT_0000fb20;
      fwrite(__ptr,1,0x13,__s_00);
    }
    pcVar2 = (char *)FUN_000258d4(DAT_0000fb28,0);
    if (pcVar2 != (char *)0x0) {
      iVar1 = atoi(pcVar2);
      puVar3[7] = iVar1;
    }
    pcVar2 = (char *)FUN_000258d4(DAT_0000fb2c,0);
    if (pcVar2 != (char *)0x0) {
      iVar1 = atoi(pcVar2);
      *(short *)(puVar3 + 9) = (short)iVar1;
    }
    iVar1 = FUN_000258d4(DAT_0000fb30,0);
    if (iVar1 != 0) {
      *DAT_0000fb34 = 1;
      return puVar3;
    }
  }
  return puVar3;
}


/* 0000fb38 FUN_0000fb38 */

void FUN_0000fb38(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param_1 != 0) {
    for (iVar1 = FUN_00026778(); iVar1 != 0; iVar1 = FUN_00026788(iVar1)) {
      puVar2 = (undefined4 *)FUN_00026794(iVar1);
      (**(code **)*puVar2)();
    }
    FUN_00025fa8(*param_1);
  }
  if (param_1[1] != 0) {
    for (iVar1 = FUN_00026778(); iVar1 != 0; iVar1 = FUN_00026788(iVar1)) {
      FUN_00026794(iVar1);
      FUN_0000ef94();
    }
    FUN_00025fa8(*param_1);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  return;
}


/* 0000fbe4 FUN_0000fbe4 */

int * FUN_0000fbe4(int param_1,int param_2)

{
  int *__s;
  void *__s_00;
  int iVar1;
  
  __s = (int *)malloc(DAT_0000fc60);
  if (__s != (int *)0x0) {
    memset(__s,0,DAT_0000fc60);
    *__s = param_1;
    __s[1] = param_2;
    __s_00 = malloc(0x4c);
    __s[2] = (int)__s_00;
    memset(__s_00,0,0x4c);
    iVar1 = FUN_00026034();
    __s[3] = iVar1;
    iVar1 = FUN_00026034();
    __s[4] = iVar1;
    if (*(int *)(param_1 + 0x1c) != 0) {
      __s[0x108] = 3;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      __s[0x108] = 4;
    }
  }
  return __s;
}


/* 0000fc64 FUN_0000fc64 */

void FUN_0000fc64(undefined4 param_1,undefined4 param_2,int param_3)

{
  int __fd;
  int iVar1;
  sockaddr asStack_94 [8];
  socklen_t local_14 [2];
  
  local_14[0] = 0x80;
  __fd = accept(param_3,asStack_94,local_14);
  if (-1 < __fd) {
    iVar1 = FUN_0000fbe4(param_1,0x500);
    if (iVar1 == 0) {
      close(__fd);
    }
    else {
      *(int *)(iVar1 + 0x14) = __fd;
      FUN_00025414(__fd,1,iVar1,DAT_0000fccc);
    }
  }
  return;
}


/* 0000fcd0 FUN_0000fcd0 */

int FUN_0000fcd0(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_2,DAT_0000fe44);
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,DAT_0000fe48);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x420) = 2;
    }
    else {
      iVar1 = strcmp(param_3,DAT_0000fe4c);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x420) = 3;
      }
      else {
        iVar1 = strcmp(param_3,DAT_0000fe50);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x420) = 4;
        }
        else {
          iVar1 = strcmp(param_3,DAT_0000fe54);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x420) = 5;
          }
          else {
            iVar1 = strcmp(param_3,DAT_0000fe58);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x420) = 6;
            }
            else {
              iVar1 = strcmp(param_3,DAT_0000fe5c);
              if (iVar1 == 0) {
                *(undefined4 *)(param_1 + 0x420) = 7;
              }
              else {
                if (*param_3 != '\0') goto LAB_0000fe3c;
                *(undefined4 *)(param_1 + 0x420) = 0;
              }
            }
          }
        }
      }
    }
    for (iVar1 = FUN_00026778(*(undefined4 *)(param_1 + 0x10)); iVar1 != 0;
        iVar1 = FUN_00026788(iVar1)) {
      uVar2 = FUN_00026794(iVar1);
      FUN_0000f1dc(param_1,uVar2);
    }
  }
  else {
    iVar1 = strcmp(param_2,DAT_0000fe60);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(short *)(param_1 + DAT_0000fe64) = (short)iVar1;
      return 0;
    }
    iVar1 = strcmp(param_2,DAT_0000fe68);
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      *(int *)(param_1 + 0x428) = iVar1;
      return 0;
    }
LAB_0000fe3c:
    iVar1 = -1;
  }
  return iVar1;
}


/* 0000fe6c FUN_0000fe6c */

undefined4 FUN_0000fe6c(undefined4 *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r5;
  uint uVar12;
  int local_70;
  byte abStack_68 [4];
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  int local_2c [2];
  
  cVar1 = *param_2;
  if (cVar1 == '\x11') {
    if (*(int *)*param_1 != 0) {
      for (iVar5 = FUN_00026778(); iVar5 != 0; iVar5 = FUN_00026788(iVar5)) {
        puVar6 = (undefined4 *)FUN_00026794(iVar5);
        (**(code **)*puVar6)();
      }
      FUN_00025fa8(*(undefined4 *)*param_1);
      *(undefined4 *)*param_1 = 0;
    }
  }
  else if (cVar1 == '\x13') {
    iVar5 = FUN_00014b40(*(undefined4 *)(param_2 + 8));
    if (iVar5 != 0) {
      param_1 = (undefined4 *)*param_1;
      uVar4 = FUN_00026034();
      FUN_000262b4(uVar4,iVar5);
      *param_1 = uVar4;
      if ((void *)param_1[2] != (void *)0x0) {
        free((void *)param_1[2]);
        uVar4 = *param_1;
      }
      iVar5 = FUN_000260a8(uVar4);
      puVar6 = (undefined4 *)malloc((iVar5 + 4) * 4);
      uVar4 = DAT_00010150;
      param_1[2] = puVar6;
      *puVar6 = uVar4;
      iVar5 = param_1[2];
      uVar4 = FUN_000260a8(*param_1);
      *(undefined4 *)(iVar5 + 8) = uVar4;
      iVar5 = FUN_00026778(*param_1);
      if (iVar5 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        do {
          iVar9 = FUN_00026794(iVar5);
          *(undefined4 *)(param_1[2] + iVar7 * 4 + 0xc) = *(undefined4 *)(iVar9 + 4);
          iVar5 = FUN_00026788(iVar5);
          iVar7 = iVar7 + 1;
        } while (iVar5 != 0);
      }
      *(undefined4 *)(param_1[2] + (iVar7 + 2) * 4 + 4) = 0;
    }
  }
  else {
    if (cVar1 == '\x06') {
      iVar5 = FUN_0000ed98(param_1[3],*(undefined4 *)(param_2 + 8));
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x18), iVar5 != 0)) {
        iVar7 = FUN_00020588(iVar5,abStack_68,0x3c);
        abStack_68[1] = **(byte **)(param_2 + 0x10) & 0x7f | abStack_68[1] & 0x80;
        uVar8 = FUN_00020a90(iVar5);
        if (1 < *(ushort *)(param_2 + 0xc)) {
          uVar11 = uVar8 >> 0x10 & 0xff;
          uVar12 = uVar8 >> 0x18;
          local_70 = 1;
          do {
            iVar9 = FUN_00010f1c(*(undefined1 *)(*(int *)(param_2 + 0x10) + local_70));
            if (iVar9 == 0) goto LAB_0000fee0;
            bVar2 = true;
            while (iVar10 = FUN_00011044(iVar9,abStack_68 + iVar7,local_2c), -1 < iVar10) {
              local_64 = (undefined1)uVar12;
              if (bVar2) {
                abStack_68[1] = abStack_68[1] | 0x80;
              }
              else {
                abStack_68[1] = abStack_68[1] & 0x7f;
              }
              local_63 = (undefined1)uVar11;
              local_61 = (undefined1)uVar8;
              local_62 = (char)(uVar8 >> 8);
              iVar10 = FUN_00020610(iVar5,abStack_68,iVar7 + local_2c[0],abStack_68[1],uVar12,uVar11
                                   );
              if (iVar10 < 0) goto LAB_0000fee0;
              bVar2 = false;
            }
            FUN_00011178(iVar9);
            local_70 = local_70 + 1;
          } while (local_70 < (int)(uint)*(ushort *)(param_2 + 0xc));
        }
        return 0;
      }
    }
    else {
      piVar3 = (int *)FUN_0000edec(*(undefined4 *)*param_1);
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,0,param_2,0x14);
        return uVar4;
      }
    }
LAB_0000fee0:
    unaff_r5 = 0xffffffff;
  }
  return unaff_r5;
}


/* 00010154 FUN_00010154 */

void FUN_00010154(undefined4 param_1,undefined1 *param_2)

{
  uint __n;
  undefined1 local_110;
  undefined1 local_10f;
  ushort local_10e;
  undefined1 auStack_10c [252];
  
  local_10e = *(ushort *)(param_2 + 0xc);
  __n = (uint)local_10e;
  local_10f = *param_2;
  local_110 = 0xd;
  memcpy(auStack_10c,*(void **)(param_2 + 0x10),__n);
  FUN_0000f08c(param_1,&local_110,__n + 4);
  return;
}


/* 000101a4 FUN_000101a4 */

void FUN_000101a4(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_124 [256];
  undefined1 auStack_24 [12];
  undefined2 local_18;
  undefined1 *local_14;
  
  if ((param_3 & 1) != 0) {
    local_18 = 0x100;
    local_14 = auStack_124;
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2,0,auStack_24,0x14);
    if (0 < iVar1) {
      FUN_00010154(param_1,auStack_24);
    }
  }
  return;
}


/* 0001020c FUN_0001020c */

undefined4 FUN_0001020c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0000edec(*(undefined4 *)*param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,param_1,DAT_00010264);
    param_1[0x107] = 1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 00010268 FUN_00010268 */

void FUN_00010268(int *param_1,undefined1 *param_2,int param_3)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  char *__s1;
  int *piVar8;
  size_t __n;
  socklen_t __addr_len;
  code *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  sockaddr *__addr;
  void *pvVar12;
  uint uVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  undefined1 local_564 [5];
  undefined1 auStack_55f [251];
  undefined1 auStack_464 [768];
  char acStack_164 [256];
  int local_64;
  int local_60;
  uint local_5c;
  undefined4 uStack_58;
  undefined1 *local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_24;
  
  switch(*param_2) {
  case 1:
    local_564[0] = 2;
    iVar3 = FUN_0001a124(*(undefined4 *)(*param_1 + 8),local_564 + 1,DAT_00010d84);
joined_r0x00010648:
    if (-1 < iVar3) {
      FUN_0000f08c(param_1,local_564,iVar3 + 1);
      return;
    }
    goto LAB_0001064c;
  default:
    FUN_0000f6c4(param_1,DAT_00010d80);
    break;
  case 3:
    local_5c = 0;
    uStack_58 = 0;
    local_54 = (undefined1 *)0x0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    local_64 = 0;
    local_60 = 0;
    iVar3 = FUN_0001a464(param_2 + 1,param_3 + -1,&local_64);
    if (-1 < iVar3) {
      if (local_60 != 0) {
        for (iVar3 = FUN_00026778(param_1[4]); iVar3 != 0; iVar3 = FUN_00026788(iVar3)) {
          iVar11 = FUN_00026794(iVar3);
          if (*(int *)(iVar11 + 4) == local_60) goto LAB_000104a8;
        }
      }
      iVar11 = FUN_00020210(local_60,0,0);
      if (iVar11 == 0) goto LAB_00010b58;
      iVar3 = sprintf(acStack_164,DAT_00010dbc,*(undefined4 *)(iVar11 + 4));
      gethostname(acStack_164 + iVar3,0x100 - iVar3);
      FUN_00020350(iVar11,1,acStack_164);
      if (param_1[0x108] != 0) {
        FUN_0000f1dc(param_1,iVar11);
      }
      FUN_000262b4(param_1[4],iVar11);
LAB_000104a8:
      piVar8 = (int *)malloc(0x2c);
      iVar3 = local_64;
      if (piVar8 == (int *)0x0) goto LAB_00010b58;
      piVar8[2] = 0;
      piVar8[3] = 0;
      piVar8[4] = 0;
      piVar8[5] = 0;
      piVar8[6] = 0;
      piVar8[7] = 0;
      piVar8[8] = 0;
      piVar8[9] = 0;
      piVar8[10] = 0;
      *piVar8 = (int)param_1;
      piVar8[1] = local_64;
      piVar8[6] = iVar11;
      piVar7 = (int *)malloc(0x24);
      piVar8[2] = (int)piVar7;
      piVar7[1] = 0;
      piVar7[3] = 0;
      piVar7[4] = 0;
      piVar7[5] = 0;
      piVar7[6] = 0;
      piVar7[7] = 0;
      piVar7[8] = 0;
      *piVar7 = iVar3;
      piVar7[2] = local_5c;
      piVar7[1] = *(int *)(iVar11 + 4);
      iVar3 = FUN_0000f2e0(piVar8,&local_64);
      if (-1 < iVar3) {
        if (local_5c == 1) {
          uVar13 = 2;
        }
        else if (local_5c == 2) {
          uVar13 = 1;
        }
        else {
          uVar13 = local_5c;
          if (local_5c != 3) {
            uVar13 = 0;
          }
        }
        if ((piVar8[4] != 0) && ((*(uint *)(piVar8[4] + 8) & 2) != 0)) {
          uVar13 = uVar13 | 8;
        }
        iVar3 = FUN_000258d4(DAT_00010d88,0);
        if (iVar3 != 0) {
          __s1 = (char *)FUN_000258d4(DAT_00010d88,0);
          iVar3 = strcmp(__s1,DAT_00010d8c);
          if (iVar3 == 0) {
            uVar13 = uVar13 | 0x10;
          }
        }
        FUN_0002045c(piVar8[6],uVar13);
        iVar3 = piVar8[2];
        if (*(int *)(iVar3 + 0xc) == 0) {
          pvVar12 = malloc(0x80);
          *(void **)(iVar3 + 0xc) = pvVar12;
          iVar3 = piVar8[2];
        }
        iVar11 = *(int *)(iVar3 + 0x10);
        if (iVar11 == 0) {
          pvVar12 = malloc(0x80);
          *(void **)(iVar3 + 0x10) = pvVar12;
          iVar3 = piVar8[2];
          iVar11 = *(int *)(iVar3 + 0x10);
        }
        iVar3 = FUN_00020308(piVar8[6],*(undefined4 *)(iVar3 + 0xc),iVar11);
        if (-1 < iVar3) {
          FUN_000262b4(param_1[3],piVar8);
          FUN_00019d00(&local_64);
          local_564[0] = 4;
          puVar10 = (undefined4 *)((undefined4 *)piVar8[2])[7];
          uVar4 = DAT_00010d90;
          if (puVar10 != (undefined4 *)0x0) {
            uVar4 = *puVar10;
          }
          printf(DAT_00010d94,*(undefined4 *)piVar8[2],uVar4);
          iVar3 = FUN_0001a324(piVar8[2],local_564 + 1,DAT_00010d84);
          goto joined_r0x00010648;
        }
      }
      FUN_0000ef00(piVar8);
LAB_00010b58:
      FUN_00019d00(&local_64);
      FUN_0000f6c4(param_1,DAT_00010dac);
      return;
    }
LAB_00010bb8:
    FUN_0000f6c4(param_1,DAT_00010db8);
    break;
  case 5:
    local_5c = 0;
    uStack_58 = 0;
    local_54 = (undefined1 *)0x0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_44 = 0;
    local_64 = 0;
    local_60 = 0;
    memcpy(&local_24,param_2 + 1,4);
    iVar3 = FUN_0001a464(param_2 + 5,param_3 + -5,&local_64);
    if (iVar3 < 0) goto LAB_00010bb8;
    iVar3 = FUN_0000ed98(param_1[3],local_24);
    if (iVar3 == 0) goto LAB_00010c6c;
    iVar11 = FUN_0000f2e0(iVar3,&local_64);
    if (iVar11 < 0) {
LAB_00010af0:
      FUN_0000f6c4(param_1,DAT_00010dac);
      return;
    }
    FUN_00019d00(&local_64);
    local_564[0] = 6;
    pvVar12 = *(void **)(iVar3 + 8);
    memcpy(local_564 + 1,pvVar12,4);
    iVar3 = FUN_0001a324(pvVar12,auStack_55f,DAT_00010da8);
    if (-1 < iVar3) {
      FUN_0000f08c(param_1,local_564,iVar3 + 5);
      return;
    }
LAB_0001064c:
    FUN_0000f6c4(param_1,DAT_00010d98);
    break;
  case 7:
    memcpy(&local_24,param_2 + 1,4);
    puVar10 = (undefined4 *)FUN_0000ed98(param_1[3],local_24);
    if (puVar10 != (undefined4 *)0x0) {
      if (param_2[5] == '\0') {
        FUN_0000ee4c();
        if (0 < (int)puVar10[9]) {
          pcVar9 = *(code **)(*(int *)puVar10[4] + 0x24);
          if (pcVar9 != (code *)0x0) {
            (*pcVar9)((int *)puVar10[4],puVar10[3],0);
          }
          puVar10[9] = 0;
        }
      }
      else {
        if (param_2[5] == '\x02') {
          piVar8 = (int *)puVar10[4];
          if (piVar8 == (int *)0x0) {
            FUN_0000f6c4(param_1,DAT_00010dcc);
            return;
          }
          if ((*(code **)(*piVar8 + 0x24) == (code *)0x0) ||
             (iVar3 = (**(code **)(*piVar8 + 0x24))(piVar8,puVar10[3],1), iVar3 < 0))
          goto LAB_00010af0;
          puVar10[9] = 1;
        }
        piVar8 = (int *)puVar10[4];
        if (piVar8 != (int *)0x0) {
          uVar13 = *(uint *)(puVar10[2] + 8);
          if ((uVar13 & 1) != 0) {
            (**(code **)(*piVar8 + 0x1c))(piVar8,puVar10[3],1,puVar10,DAT_00010db0);
            if ((*(uint *)puVar10[6] & 8) == 0) {
              iVar3 = puVar10[8];
              if (iVar3 == 0) {
                uVar13 = rand();
                iVar3 = FUN_0002c988((uVar13 & 0x7ff) + 500,puVar10,DAT_00010dd0,DAT_00010dd4);
                puVar10[8] = iVar3;
              }
              FUN_0002c9d4(iVar3,1);
            }
            uVar13 = *(uint *)(puVar10[2] + 8);
          }
          if ((uVar13 & 2) != 0) {
            if ((*(uint *)(puVar10[4] + 8) & 1) == 0) {
              if (puVar10[7] == 0) {
                uVar4 = FUN_0001b6b4(0x1e,0xfa,1000);
                puVar10[7] = uVar4;
              }
              FUN_00020560(puVar10[6],1,puVar10,DAT_00010d9c);
              (**(code **)(*(int *)puVar10[4] + 0x1c))
                        ((int *)puVar10[4],puVar10[3],4,puVar10,DAT_00010da0);
              FUN_0001b704(puVar10[7]);
            }
            else {
              FUN_00020560(puVar10[6],1,puVar10,DAT_00010dc8);
              (**(code **)(*(int *)puVar10[4] + 0x1c))((int *)puVar10[4],puVar10[3],4,puVar10,0);
            }
            if ((*(uint *)puVar10[6] & 8) == 0) {
              iVar3 = puVar10[8];
              if (iVar3 == 0) {
                uVar13 = rand();
                iVar3 = FUN_0002c988((uVar13 & 0x7ff) + 500,puVar10,DAT_00010dd0,DAT_00010dd4);
                puVar10[8] = iVar3;
              }
              FUN_0002c9d4(iVar3,1);
            }
          }
          puVar10[5] = 1;
          if (*(int *)(*(int *)*puVar10 + 0x10) != 0) {
            iVar3 = puVar10[2];
            psVar14 = *(short **)(iVar3 + 0x14);
            psVar15 = psVar14;
            if (psVar14 != (short *)0x0) {
              if (*psVar14 == 2) {
                puVar1 = (ushort *)(psVar14 + 1);
                psVar14 = *(short **)(psVar14 + 2);
                psVar15 = (short *)((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8));
              }
              else {
                psVar14 = (short *)0x0;
                psVar15 = psVar14;
              }
            }
            psVar16 = *(short **)(iVar3 + 0xc);
            psVar17 = psVar16;
            if (psVar16 != (short *)0x0) {
              if (*psVar16 == 2) {
                puVar1 = (ushort *)(psVar16 + 1);
                psVar16 = *(short **)(psVar16 + 2);
                psVar17 = (short *)((*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8));
              }
              else {
                psVar16 = (short *)0x0;
                psVar17 = psVar16;
              }
            }
            if (*(int *)(iVar3 + 8) == 2) {
              uVar4 = 0x72;
            }
            else if (*(int *)(iVar3 + 8) == 1) {
              uVar4 = 0x66;
            }
            else {
              uVar4 = 0x62;
            }
            __n = sprintf((char *)&local_64,DAT_00010da4,**(undefined4 **)(iVar3 + 0x1c),uVar4,
                          psVar16,psVar17,psVar14,psVar15);
            __addr = *(sockaddr **)(*(int *)*puVar10 + 0x10);
            iVar3 = *(int *)(*(int *)*puVar10 + 0xc);
            __addr_len = FUN_0002a190(__addr);
            sendto(iVar3,&local_64,__n,0x40,__addr,__addr_len);
          }
        }
      }
      FUN_0000f0f8(param_1,8);
      return;
    }
    goto LAB_00010c6c;
  case 9:
    memcpy(&local_24,param_2 + 1,4);
    iVar3 = FUN_0000ed98(param_1[3],local_24);
    if (iVar3 != 0) {
      FUN_0000ef00();
      FUN_0000f0f8(param_1,10);
      return;
    }
LAB_00010c6c:
    FUN_0000f6c4(param_1,DAT_00010dc0);
    break;
  case 0xb:
    local_64 = CONCAT31(local_64._1_3_,param_2[1]);
    memcpy(&uStack_58,param_2 + 2,2);
    local_54 = param_2 + 4;
    iVar3 = FUN_0001020c(param_1,&local_64);
    if (iVar3 < 0) {
      FUN_0000f6c4(param_1,DAT_00010dc4);
    }
    else {
      FUN_0000f0f8(param_1,0xc);
    }
    break;
  case 0xd:
    local_64 = CONCAT31(local_64._1_3_,param_2[1]);
    memcpy(&local_5c,param_2 + 2,4);
    memcpy(&uStack_58,param_2 + 6,2);
    local_54 = param_2 + 8;
    iVar3 = FUN_0000fe6c(param_1,&local_64);
    if (-1 < iVar3) {
      FUN_0000f0f8(param_1,0xe);
      return;
    }
    goto LAB_00010ba8;
  case 0xf:
    uVar13 = (uint)(byte)param_2[1];
    memcpy(local_564,param_2 + 2,uVar13);
    bVar2 = param_2[uVar13 + 2];
    local_564[uVar13] = 0;
    memcpy(auStack_464,param_2 + uVar13 + 3,(uint)bVar2);
    auStack_464[bVar2] = 0;
    iVar3 = FUN_0000fcd0(param_1,local_564,auStack_464);
    if (-1 < iVar3) {
      FUN_0000f0f8(param_1,0x10);
      return;
    }
LAB_00010ba8:
    FUN_0000f6c4(param_1,DAT_00010db4);
    break;
  case 0x11:
    if (*(int *)*param_1 != 0) {
      for (iVar3 = FUN_00026778(); iVar3 != 0; iVar3 = FUN_00026788(iVar3)) {
        puVar10 = (undefined4 *)FUN_00026794(iVar3);
        (**(code **)*puVar10)();
      }
      FUN_00025fa8(*(undefined4 *)*param_1);
    }
    break;
  case 0x13:
    memcpy(&local_24,param_2 + 1,4);
    iVar3 = FUN_00014b40(local_24);
    if (iVar3 != 0) {
      puVar10 = (undefined4 *)*param_1;
      uVar4 = FUN_00026034();
      FUN_000262b4(uVar4,iVar3);
      *puVar10 = uVar4;
      if ((void *)puVar10[2] != (void *)0x0) {
        free((void *)puVar10[2]);
        uVar4 = *puVar10;
      }
      iVar3 = FUN_000260a8(uVar4);
      puVar5 = (undefined4 *)malloc((iVar3 + 4) * 4);
      uVar4 = DAT_00010d7c;
      puVar10[2] = puVar5;
      *puVar5 = uVar4;
      iVar3 = puVar10[2];
      uVar4 = FUN_000260a8(*puVar10);
      *(undefined4 *)(iVar3 + 8) = uVar4;
      iVar3 = FUN_00026778(*puVar10);
      if (iVar3 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        do {
          iVar6 = FUN_00026794(iVar3);
          *(undefined4 *)(puVar10[2] + iVar11 * 4 + 0xc) = *(undefined4 *)(iVar6 + 4);
          iVar3 = FUN_00026788(iVar3);
          iVar11 = iVar11 + 1;
        } while (iVar3 != 0);
      }
      *(undefined4 *)(puVar10[2] + (iVar11 + 2) * 4 + 4) = 0;
    }
  }
  return;
}


/* 00010e98 FUN_00010e98 */

int FUN_00010e98(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar1 = FUN_00026778(*param_1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00026794(iVar1);
    iVar7 = *(int *)(iVar2 + 4);
    iVar4 = *(int *)(iVar7 + 8);
    if (0 < iVar4) {
      puVar6 = (undefined4 *)(iVar7 + 8);
      iVar5 = 0;
      uVar3 = extraout_r2;
      do {
        puVar6 = puVar6 + 1;
        iVar4 = FUN_00019bcc(*puVar6,param_2,uVar3,iVar4,param_4);
        iVar5 = iVar5 + 1;
        if (iVar4 == 0) {
          return iVar2;
        }
        iVar4 = *(int *)(iVar7 + 8);
        uVar3 = extraout_r2_00;
      } while (iVar5 < iVar4);
    }
    iVar1 = FUN_00026788(iVar1);
  } while( true );
}


/* 00010f1c FUN_00010f1c */

undefined4 * FUN_00010f1c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  switch(param_1) {
  case 0x23:
    uVar2 = 0xb;
    break;
  default:
    return (undefined4 *)0x0;
  case 0x2a:
    uVar2 = 10;
    break;
  case 0x30:
    uVar2 = 0;
    break;
  case 0x31:
    uVar2 = 1;
    break;
  case 0x32:
    uVar2 = 2;
    break;
  case 0x33:
    uVar2 = 3;
    break;
  case 0x34:
    uVar2 = 4;
    break;
  case 0x35:
    uVar2 = 5;
    break;
  case 0x36:
    uVar2 = 6;
    break;
  case 0x37:
    uVar2 = 7;
    break;
  case 0x38:
    uVar2 = 8;
    break;
  case 0x39:
    uVar2 = 9;
  }
  *puVar1 = uVar2;
  puVar1[1] = 0;
  puVar1[2] = 0xd;
  return puVar1;
}


/* 00011044 FUN_00011044 */

undefined4 FUN_00011044(undefined4 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  switch(param_1[1]) {
  case 0:
    uVar4 = 0;
    uVar3 = 0;
    bVar2 = 0;
    uVar1 = 0;
    break;
  case 1:
    usleep(DAT_00011174);
    uVar1 = 0xa0;
    uVar3 = 0;
    bVar2 = 0;
    uVar4 = uVar1;
    break;
  case 2:
    usleep(DAT_00011174);
    uVar3 = 1;
    bVar2 = 0;
    uVar1 = 0x140;
    uVar4 = 0x40;
    break;
  case 3:
    usleep(DAT_00011174);
    uVar3 = 1;
    bVar2 = 0;
    uVar1 = 0x1e0;
    uVar4 = 0xe0;
    break;
  case 4:
    usleep(DAT_00011174);
    uVar3 = 2;
    bVar2 = 0;
    uVar1 = 0x280;
    uVar4 = 0x80;
    break;
  case 5:
    usleep(DAT_00011174);
    uVar3 = 3;
    bVar2 = 0x80;
    uVar1 = 800;
    uVar4 = 0x20;
    break;
  case 6:
  case 7:
    uVar3 = 3;
    bVar2 = 0x80;
    uVar1 = 800;
    uVar4 = 0x20;
    break;
  default:
    return 0xffffffff;
  }
  *param_2 = (char)*param_1;
  uVar5 = param_1[2];
  param_2[2] = uVar3;
  param_2[3] = (char)uVar4;
  param_2[1] = bVar2 | (byte)uVar5 & 0x3f;
  *param_3 = 4;
  param_1[1] = param_1[1] + 1;
  return uVar1;
}


/* 00011178 FUN_00011178 */

undefined4 FUN_00011178(void *param_1)

{
  free(param_1);
  return 0;
}


/* 00011188 FUN_00011188 */

void FUN_00011188(int param_1,uint param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  undefined1 *puVar6;
  byte *__s1;
  byte *pbVar7;
  int iVar8;
  byte local_220 [255];
  byte abStack_121 [257];
  
  if ((param_2 & 1) != 0) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 < 1) {
      iVar3 = read(iVar3,abStack_121 + 1,0x100);
    }
    else {
      iVar3 = recvfrom(iVar3,abStack_121 + 1,0x100,0,(sockaddr *)0x0,(socklen_t *)0x0);
    }
    if (-1 < iVar3) {
      __s1 = abStack_121 + 1;
      memcpy(local_220,__s1,0x100);
      puVar2 = DAT_00011394;
      local_220[iVar3] = 10;
      if (iVar3 != 0) {
        iVar8 = 0;
        do {
          pbVar7 = local_220 + iVar8;
          iVar8 = iVar8 + 1;
          fputc((uint)*pbVar7,(FILE *)*puVar2);
        } while (iVar8 < iVar3);
      }
      if (*(int *)(param_1 + 0xf0) != 0) {
        iVar8 = *DAT_00011398;
        abStack_121[iVar3 + 1] = 0;
        if ((*(ushort *)(iVar8 + (uint)abStack_121[iVar3] * 2) & 0x20) != 0) {
          pbVar7 = __s1 + iVar3;
          do {
            pbVar7[-1] = 0;
            pbVar1 = pbVar7 + -2;
            pbVar7 = pbVar7 + -1;
          } while ((*(ushort *)(iVar8 + (uint)*pbVar1 * 2) & 0x20) != 0);
        }
        iVar3 = strcasecmp((char *)__s1,DAT_0001139c);
        if (iVar3 == 0) {
          puVar6 = (undefined1 *)malloc(0x17);
          *puVar6 = 1;
          *(undefined2 *)(puVar6 + 0xc) = 2;
          *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
          memcpy(puVar6 + 0x14,DAT_0001139c,3);
        }
        else {
          iVar3 = strcasecmp((char *)__s1,DAT_000113a0);
          if (iVar3 == 0) {
            puVar6 = (undefined1 *)malloc(0x17);
            *puVar6 = 1;
            *(undefined2 *)(puVar6 + 0xc) = 2;
            *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
            memcpy(puVar6 + 0x14,DAT_000113a0,3);
          }
          else {
            sVar4 = strspn((char *)__s1,DAT_000113a4);
            sVar5 = strlen((char *)__s1);
            if (sVar4 != sVar5) {
              return;
            }
            puVar6 = (undefined1 *)malloc(sVar4 + 0x15);
            *puVar6 = 2;
            sVar4 = strlen((char *)__s1);
            *(short *)(puVar6 + 0xc) = (short)sVar4;
            *(undefined1 **)(puVar6 + 0x10) = puVar6 + 0x14;
            strcpy(puVar6 + 0x14,(char *)__s1);
          }
        }
        FUN_000267f4(*(undefined4 *)(param_1 + 0xe8),puVar6);
        (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),param_1,1,0);
      }
    }
  }
  return;
}


/* 000113a8 FUN_000113a8 */

void FUN_000113a8(undefined4 param_1)

{
  int iVar1;
  void *local_14 [2];
  
  while (iVar1 = FUN_00026994(param_1), iVar1 == 0) {
    FUN_00026854(param_1,local_14);
    free(local_14[0]);
  }
  return;
}


/* 00011424 FUN_00011424 */

uint FUN_00011424(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *local_14;
  
  iVar1 = FUN_00026994(*(undefined4 *)(param_1 + 0xe8));
  if (iVar1 == 0) {
    FUN_00026854(*(undefined4 *)(param_1 + 0xe8),&local_14);
    if (0x13 < param_4) {
      *param_3 = *local_14;
      if (*(ushort *)(local_14 + 0xc) <= *(ushort *)(param_3 + 0xc)) {
        *(ushort *)(param_3 + 0xc) = *(ushort *)(local_14 + 0xc);
        memcpy(*(void **)(param_3 + 0x10),*(void **)(local_14 + 0x10),
               (uint)*(ushort *)(local_14 + 0xc));
        free(local_14);
        return (uint)*(ushort *)(param_3 + 0xc);
      }
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 000114b0 FUN_000114b0 */

uint FUN_000114b0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  FILE *pFVar3;
  char *pcVar4;
  uint __n;
  int iVar5;
  
  puVar1 = DAT_00011638;
  __n = (uint)*(ushort *)(param_3 + 0xc);
  if (*(int *)(param_1 + 8) < 1) {
    if (__n != 0) {
      iVar5 = 0;
      do {
        while (pFVar3 = (FILE *)*puVar1, pFVar3->_lock == (_IO_lock_t *)0x0) {
          fputc((uint)*(byte *)(*(int *)(param_3 + 0x10) + iVar5),pFVar3);
          iVar5 = iVar5 + 1;
          if ((int)(uint)*(ushort *)(param_3 + 0xc) <= iVar5) goto LAB_00011544;
        }
        pcVar4 = pFVar3->_IO_write_base;
        if (pcVar4 < pFVar3->_IO_buf_base) {
          *pcVar4 = *(char *)(*(int *)(param_3 + 0x10) + iVar5);
          pFVar3->_IO_write_base = pcVar4 + 1;
        }
        else {
          __fputc_unlocked(*(undefined1 *)(*(int *)(param_3 + 0x10) + iVar5));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(param_3 + 0xc));
    }
LAB_00011544:
    pFVar3 = (FILE *)*puVar1;
    if (pFVar3->_lock == (_IO_lock_t *)0x0) {
      fputc(10,pFVar3);
    }
    else {
      pcVar4 = pFVar3->_IO_write_base;
      if (pcVar4 < pFVar3->_IO_buf_base) {
        *pcVar4 = '\n';
        pFVar3->_IO_write_base = pcVar4 + 1;
      }
      else {
        __fputc_unlocked(10);
      }
    }
    fflush((FILE *)*DAT_0001163c);
    uVar2 = __n;
  }
  else {
    uVar2 = sendto(*(int *)(param_1 + 8),*(void **)(param_3 + 0x10),__n,0,
                   (sockaddr *)(param_1 + 0xc),0x6e);
    puVar1 = DAT_00011640;
    if (uVar2 == __n) {
      if (*(short *)(param_3 + 0xc) != 0) {
        iVar5 = 0;
        do {
          fputc((uint)*(byte *)(*(int *)(param_3 + 0x10) + iVar5),(FILE *)*puVar1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(param_3 + 0xc));
      }
      fprintf((FILE *)*puVar1,DAT_00011644,uVar2,uVar2);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 00011648 FUN_00011648 */

void FUN_00011648(void *param_1)

{
  if (0 < *(int *)((int)param_1 + 8)) {
    close(*(int *)((int)param_1 + 8));
  }
  if (*(int *)((int)param_1 + 0xe8) != 0) {
    FUN_000113a8();
    FUN_000269fc(*(undefined4 *)((int)param_1 + 0xe8));
  }
  free(param_1);
  return;
}


/* 00011684 FUN_00011684 */

undefined4 * FUN_00011684(int param_1)

{
  char *pcVar1;
  undefined4 *__s;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  int iVar6;
  size_t __n;
  size_t sVar7;
  char acStack_190 [256];
  stat sStack_90;
  char local_34 [24];
  
  local_34[4] = '\0';
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_34[8] = '\0';
  local_34[9] = '\0';
  local_34[10] = '\0';
  local_34[0xb] = '\0';
  local_34[0xc] = '\0';
  local_34[0xd] = '\0';
  local_34[0xe] = '\0';
  local_34[0xf] = '\0';
  local_34[0x10] = '\0';
  local_34[0x11] = '\0';
  local_34[0x12] = '\0';
  local_34[0x13] = '\0';
  local_34[0] = '\0';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  __s = (undefined4 *)malloc(0xf4);
  if (__s == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(__s,0,0xf4);
  *__s = DAT_00011890;
  puVar2 = (undefined4 *)malloc(0x18);
  puVar2[3] = 0;
  uVar3 = DAT_00011894;
  puVar2[4] = 0;
  puVar2[5] = 0;
  iVar4 = DAT_00011898;
  puVar2[1] = uVar3;
  *puVar2 = DAT_0001189c;
  puVar2[2] = 2;
  puVar2[3] = iVar4;
  puVar2[4] = iVar4 + 0x20;
  __s[1] = puVar2;
  uVar3 = FUN_000267a0();
  __s[0x3a] = uVar3;
  pcVar1 = DAT_000118a0;
  __s[2] = 0xffffffff;
  sprintf(acStack_190,pcVar1,param_1);
  iVar4 = stat(acStack_190,&sStack_90);
  if ((iVar4 < 0) || ((sStack_90.st_mode & 0xf000) != 0xc000)) {
    if (param_1 != 0) {
      return (undefined4 *)0x0;
    }
    iVar4 = stat(DAT_000118a4,&sStack_90);
    if ((iVar4 < 0) || ((sStack_90.st_mode & 0xf000) != 0xc000)) {
      return (undefined4 *)0x0;
    }
  }
  memset((sockaddr *)(__s + 3),0,0x6e);
  *(undefined2 *)(__s + 3) = 1;
  strcpy((char *)((int)__s + 0xe),acStack_190);
  *(undefined2 *)((int)__s + 0x7a) = 1;
  _Var5 = getpid();
  sprintf((char *)((int)__s + 0x7d),DAT_000118a8,param_1,_Var5);
  iVar4 = socket(1,2,0);
  if ((-1 < iVar4) &&
     (iVar6 = bind(iVar4,(sockaddr *)((int)__s + 0x7a),0x6e), pcVar1 = DAT_000118ac, -1 < iVar6)) {
    __s[2] = iVar4;
    sprintf(local_34,pcVar1,param_1);
    __n = strlen(local_34);
    sVar7 = sendto(__s[2],local_34,__n,0,(sockaddr *)(__s + 3),0x6e);
    if (sVar7 != __n) {
      return (undefined4 *)0x0;
    }
    FUN_00025414(__s[2],1,__s,DAT_000118b0);
    return __s;
  }
  __s[2] = 0xffffffff;
  return (undefined4 *)0x0;
}


/* 000118b4 FUN_000118b4 */

void FUN_000118b4(int param_1)

{
  undefined *puVar1;
  ssize_t sVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  short local_98 [3];
  ushort local_92;
  short local_90;
  
  sVar2 = read(*(int *)(param_1 + 8),local_98,0x7e);
  if ((-1 < sVar2) && (*(int *)(param_1 + 0x1c) != 0)) {
    if (local_98[0] == 0xea) {
      if (*(int *)(param_1 + 0x10) == 1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        ioctl(*(int *)(param_1 + 8),DAT_00011a9c,param_1 + 0x10);
      }
      puVar3 = (undefined1 *)malloc(0x16);
      *puVar3 = 2;
      uVar4 = (uint)local_92;
      uVar5 = uVar4;
      if (uVar4 < 10) {
        uVar5 = uVar4 + 0x30;
      }
      *(undefined2 *)(puVar3 + 0xc) = 1;
      *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x14;
      if (uVar4 < 10) {
        puVar3[0x14] = (char)uVar5;
      }
      else if (uVar5 == 10) {
        puVar3[0x14] = 0x2a;
      }
      else if (uVar5 == 0xb) {
        puVar3[0x14] = 0x23;
      }
      else {
        puVar1 = (undefined *)((uVar5 - 0xc) * 0x10000);
        if (puVar1 < &UNK_00030001) {
          uVar5 = uVar5 + 0x35;
        }
        if (puVar1 < &UNK_00030001) {
          puVar3[0x14] = (char)uVar5;
        }
        else {
          puVar3[0x14] = (char)uVar5;
        }
      }
    }
    else {
      if (local_98[0] != 0xef) {
        return;
      }
      if (local_90 == 0) {
        puVar3 = (undefined1 *)malloc(0x17);
        *puVar3 = 1;
        *(undefined2 *)(puVar3 + 0xc) = 2;
        *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x14;
        memcpy(puVar3 + 0x14,DAT_00011aa4,3);
      }
      else {
        puVar6 = (undefined4 *)(param_1 + 0x10);
        *puVar6 = 0;
        ioctl(*(int *)(param_1 + 8),DAT_00011a9c,puVar6);
        puVar3 = (undefined1 *)malloc(0x17);
        *puVar3 = 1;
        *(undefined2 *)(puVar3 + 0xc) = 2;
        *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x14;
        memcpy(puVar3 + 0x14,DAT_00011aa0,3);
        if (*(int *)(param_1 + 0x14) != 0) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          ioctl(*(int *)(param_1 + 8),DAT_00011aa8,param_1 + 0x14);
        }
        if (*(int *)(param_1 + 0x10) != 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          ioctl(*(int *)(param_1 + 8),DAT_00011a9c,puVar6);
        }
      }
    }
    FUN_000267f4(*(undefined4 *)(param_1 + 0xc),puVar3);
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18),param_1,1,0);
  }
  return;
}


/* 00011aac FUN_00011aac */

void FUN_00011aac(undefined4 param_1)

{
  int iVar1;
  void *local_14 [2];
  
  while (iVar1 = FUN_00026994(param_1), iVar1 == 0) {
    FUN_00026854(param_1,local_14);
    free(local_14[0]);
  }
  return;
}


/* 00011b28 FUN_00011b28 */

uint FUN_00011b28(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *local_14;
  
  iVar1 = FUN_00026994(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    FUN_00026854(*(undefined4 *)(param_1 + 0xc),&local_14);
    if (0x13 < param_4) {
      *param_3 = *local_14;
      if (*(ushort *)(local_14 + 0xc) <= *(ushort *)(param_3 + 0xc)) {
        *(ushort *)(param_3 + 0xc) = *(ushort *)(local_14 + 0xc);
        memcpy(*(void **)(param_3 + 0x10),*(void **)(local_14 + 0x10),
               (uint)*(ushort *)(local_14 + 0xc));
        free(local_14);
        return (uint)*(ushort *)(param_3 + 0xc);
      }
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 00011bb4 FUN_00011bb4 */

undefined4 FUN_00011bb4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint __n;
  char *__s1;
  
  __s1 = *(char **)(param_3 + 0x10);
  __n = (uint)*(ushort *)(param_3 + 0xc);
  uVar2 = param_4;
  iVar1 = strncmp(__s1,DAT_00011cd0,__n);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strncmp(__s1,DAT_00011cd4,__n);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strncmp(__s1,DAT_00011cd8,__n);
      if (iVar1 != 0) {
        iVar1 = strncmp(__s1,DAT_00011cdc,__n);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          iVar1 = ioctl(*(int *)(param_1 + 8),DAT_00011ce4,param_1 + 0x14,1,uVar2);
          if (iVar1 < 0) {
            param_4 = 0xffffffff;
          }
          return param_4;
        }
        iVar1 = strncmp(__s1,DAT_00011ce0,__n);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        ioctl(*(int *)(param_1 + 8),DAT_00011ce4,param_1 + 0x14);
        ioctl(*(int *)(param_1 + 8),DAT_00011ce8,param_1 + 0x10);
        return param_4;
      }
      uVar2 = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar1 = ioctl(*(int *)(param_1 + 8),DAT_00011ce8,param_1 + 0x10);
  if (iVar1 < 0) {
    param_4 = 0xffffffff;
  }
  return param_4;
}


/* 00011cec FUN_00011cec */

void FUN_00011cec(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 8)) {
    close(*(int *)((int)param_1 + 8));
  }
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_00011aac();
    FUN_000269fc(*(undefined4 *)((int)param_1 + 0xc));
  }
  free(param_1);
  return;
}


/* 00011d28 FUN_00011d28 */

undefined4 * FUN_00011d28(int param_1)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_11c [256];
  undefined4 local_1c;
  
  pcVar1 = getenv(DAT_00011e8c);
  pcVar6 = DAT_00011e90;
  if (pcVar1 != (char *)0x0) {
    pcVar6 = pcVar1;
  }
  sprintf(acStack_11c,DAT_00011e94,pcVar6,param_1);
  __fd = open(acStack_11c,2);
  if (__fd < 0) {
    if (param_1 != 0) {
      return (undefined4 *)0x0;
    }
    sprintf(acStack_11c,DAT_00011eb0,pcVar6);
    __fd = open(acStack_11c,2);
    if (__fd < 0) {
      return (undefined4 *)0x0;
    }
  }
  local_1c = 3;
  iVar2 = ioctl(__fd,DAT_00011e98);
  if (iVar2 < 0) {
    close(__fd);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)malloc(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      *puVar3 = DAT_00011e9c;
      puVar4 = (undefined4 *)malloc(0x18);
      puVar4[3] = 0;
      uVar5 = DAT_00011ea0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      iVar2 = DAT_00011ea4;
      puVar4[1] = uVar5;
      *puVar4 = DAT_00011ea8;
      puVar4[2] = 2;
      puVar4[3] = iVar2;
      puVar4[4] = iVar2 + 0x20;
      puVar3[1] = puVar4;
      uVar5 = FUN_000267a0();
      puVar3[2] = __fd;
      puVar3[3] = uVar5;
      FUN_00025414(__fd,1,puVar3,DAT_00011eac);
    }
  }
  return puVar3;
}


/* 00011ee8 FUN_00011ee8 */

undefined4 FUN_00011ee8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) {
    if (*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x18) + 0x44c))
                        (*(int *)(param_1 + 0x18),param_3,param_4,param_4,param_4);
      return uVar1;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 00011f38 FUN_00011f38 */

void FUN_00011f38(int *param_1)

{
  ioctl(*param_1,DAT_00011f60);
  return;
}


/* 00011f64 FUN_00011f64 */

undefined4 FUN_00011f64(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_24;
  
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
      (piVar5 = *(int **)(*(int *)(param_1 + 0x14) + param_2 * 4), piVar5 != (int *)0x0)) &&
     ((piVar6 = (int *)piVar5[1], (int *)piVar6[4] != piVar5 && ((int *)piVar6[0x10c] != piVar5))))
  {
    if (param_3 == 0) {
      if (piVar5[0xf] == 0) {
        return 0;
      }
      piVar5[0xf] = 0;
      piVar5[1] = *(int *)(*piVar5 + 0x18);
      iVar4 = piVar6[0x11a];
      piVar6[0x11a] = iVar4 + -1;
      if (iVar4 + -1 != 0) {
        return 0;
      }
      piVar6[0x118] = 0;
      piVar6[0x119] = 0;
      if ((piVar6[4] == 0) && (piVar6[0x10c] == 0)) {
        piVar6[0x11b] = 0;
      }
      local_24 = 0;
      do {
        iVar4 = ioctl(*piVar6,DAT_000121f8,&local_24);
        if (-1 < iVar4) {
          return 0;
        }
        piVar5 = __errno_location();
      } while (*piVar5 == 4);
    }
    else {
      local_24 = 1;
      if (piVar5[0xf] != 0) {
        if (param_3 != piVar5[0xf]) {
          return 0xffffffff;
        }
        return 0;
      }
      if ((piVar6[0x11b] == 0) || (piVar6[0x11b] == *piVar5)) {
        if (piVar6[0x118] == 0) {
LAB_00012138:
          do {
            iVar4 = ioctl(*piVar6,DAT_000121f8,&local_24);
            if (-1 < iVar4) {
              piVar6[0x118] = param_3;
              piVar6[0x119] = piVar5[0xe];
              piVar6[0x11a] = 1;
              piVar6[0x11b] = *piVar5;
              piVar5[1] = (int)piVar6;
              piVar5[0xf] = param_3;
              return 0;
            }
            piVar2 = __errno_location();
          } while (*piVar2 == 4);
        }
        else {
          iVar3 = *DAT_000121fc;
          iVar1 = 0;
          iVar4 = iVar3;
          do {
            iVar7 = DAT_00012200 * iVar1;
            iVar1 = iVar1 + 1;
            if ((((-1 < *(int *)(iVar4 + 0x10)) && (*(int *)(iVar4 + 0x470) == param_3)) &&
                (*(int *)(iVar4 + 0x47c) == *piVar5)) && (*(int *)(iVar4 + 0x474) == piVar5[0xe])) {
              iVar4 = iVar3 + iVar7;
              *(int *)(iVar4 + 0x478) = *(int *)(iVar4 + 0x478) + 1;
              piVar5[1] = iVar3 + iVar7 + 0x10;
              return 0;
            }
            iVar4 = iVar4 + 0x4e4;
          } while (iVar1 != 4);
          iVar1 = 0;
          iVar4 = iVar3;
          do {
            if (((-1 < *(int *)(iVar4 + 0x10)) && (*(int *)(iVar4 + 0x47c) == 0)) &&
               ((*(int *)(iVar4 + 0x470) == 0 && ((*(uint *)(iVar4 + 0x1c) & 1) != 0)))) {
              if (3 < iVar1) {
                return 0xffffffff;
              }
              piVar6 = (int *)(iVar3 + DAT_00012200 * iVar1 + 0x10);
              goto LAB_00012138;
            }
            iVar1 = iVar1 + 1;
            iVar4 = iVar4 + 0x4e4;
          } while (iVar1 != 4);
        }
      }
    }
  }
  return 0xffffffff;
}


/* 00012204 FUN_00012204 */

undefined4 FUN_00012204(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  void *__ptr;
  undefined4 local_14;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
     (__ptr = *(void **)(*(int *)(param_1 + 0x14) + param_2 * 4), __ptr != (void *)0x0)) {
    if (*(int *)((int)__ptr + 0x34) != 0) {
      FUN_00019c08();
      free(*(void **)((int)__ptr + 0x34));
    }
    iVar1 = *(int *)((int)__ptr + 4);
    if (__ptr == *(void **)(iVar1 + 0x10)) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      iVar1 = *(int *)((int)__ptr + 4);
      if (((__ptr != *(void **)(iVar1 + 0x430)) && (*(int *)((int)__ptr + 0x28) != 0)) &&
         (pcVar2 = *(code **)(*(int *)((int)__ptr + 0x28) + 0x20), pcVar2 != (code *)0x0)) {
        (*pcVar2)(__ptr);
        iVar1 = *(int *)((int)__ptr + 4);
      }
      if ((*(int *)(iVar1 + 0x10) == 0) && (*(int *)(iVar1 + 0x430) == 0)) {
        local_14 = 0xff0000;
        *(undefined4 *)(iVar1 + 4) = 0xff0000;
        ioctl(**(int **)((int)__ptr + 4),DAT_00012428);
        iVar1 = *(int *)((int)__ptr + 4);
      }
    }
    if (__ptr == *(void **)(iVar1 + 0x430)) {
      *(undefined4 *)(iVar1 + 0x430) = 0;
      *(undefined4 *)(*(int *)((int)__ptr + 4) + 0x444) = 0;
      *(undefined4 *)(*(int *)((int)__ptr + 4) + 0x440) = 0;
      *(undefined4 *)(*(int *)((int)__ptr + 4) + 0x458) = 0xffffffff;
      iVar1 = *(int *)((int)__ptr + 4);
      if (((__ptr != *(void **)(iVar1 + 0x10)) && (*(int *)((int)__ptr + 0x28) != 0)) &&
         (pcVar2 = *(code **)(*(int *)((int)__ptr + 0x28) + 0x20), pcVar2 != (code *)0x0)) {
        (*pcVar2)(__ptr);
        iVar1 = *(int *)((int)__ptr + 4);
      }
      if ((*(int *)(iVar1 + 0x10) == 0) && (*(int *)(iVar1 + 0x430) == 0)) {
        local_14 = 0xff0000;
        *(undefined4 *)(iVar1 + 4) = 0xff0000;
        ioctl(**(int **)((int)__ptr + 4),DAT_00012428);
        iVar1 = *(int *)((int)__ptr + 4);
      }
    }
    if (*(int *)(iVar1 + 0x450) != 0) {
      if (*(int *)(iVar1 + 0x450) < *DAT_00012424) {
        local_14 = 0;
        thunk_FUN_0002c524(*(undefined4 *)(iVar1 + 0x454));
        ioctl(**(int **)((int)__ptr + 4),DAT_0001242c,&local_14);
        iVar1 = *(int *)((int)__ptr + 4);
      }
      *(undefined4 *)(iVar1 + 0x450) = 0;
    }
    if (*(int *)((int)__ptr + 0x3c) != 0) {
      FUN_00011f64(param_1,param_2,0);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x14) + param_2 * 4) = 0;
    free(__ptr);
    return 0;
  }
  return 0xffffffff;
}


/* 00012584 FUN_00012584 */

void FUN_00012584(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < 1) {
    __ptr = *(void **)(param_1 + 0x14);
  }
  else {
    __ptr = *(void **)(param_1 + 0x14);
    iVar3 = 0;
    do {
      iVar2 = *(int *)((int)__ptr + iVar3 * 4);
      iVar4 = iVar3 + 1;
      if (iVar2 != 0) {
        FUN_00012204(param_1,iVar3,iVar1,iVar2,param_4);
        iVar1 = *(int *)(param_1 + 0x10);
        __ptr = *(void **)(param_1 + 0x14);
      }
      iVar3 = iVar4;
    } while (iVar4 < iVar1);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    free(*(void **)(param_1 + 4));
  }
  if (0 < **(int **)(param_1 + 0x18)) {
    close(**(int **)(param_1 + 0x18));
    **(undefined4 **)(param_1 + 0x18) = 0xffffffff;
    return;
  }
  return;
}


/* 00012610 FUN_00012610 */

void FUN_00012610(int param_1)

{
  FUN_00015850(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00015850(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


/* 00012638 FUN_00012638 */

void FUN_00012638(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00014f0c();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_00014f0c();
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}


/* 00012654 FUN_00012654 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00012654(int *param_1,int param_2,int *param_3)

{
  char *__s1;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_1c [3];
  
  local_1c[2] = *(uint *)(param_2 + 4);
  local_1c[1] = 0;
  if (local_1c[2] == 0x950000) {
    local_1c[2] = *(uint *)(*param_3 + 8) & 1 | 0x950000;
  }
  __s1 = (char *)FUN_000258d4(DAT_00012828,0);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0001282c), iVar1 == 0)) {
    if (local_1c[2] == DAT_00012830) {
      local_1c[2] = DAT_00012844;
      local_1c[1] = 1;
    }
    else if (local_1c[2] == DAT_00012834) {
      local_1c[2] = DAT_00012838;
      local_1c[1] = 1;
    }
  }
  ioctl(*param_1,DAT_0001283c,local_1c + 1);
  if ((*(int *)(param_2 + 4) != 0x950000) && ((param_1[3] & 0x40000000U) != 0)) {
    uVar3 = (uint)*(ushort *)((undefined4 *)*param_3 + 5);
    local_1c[0] = uVar3;
    iVar1 = strcmp(*(char **)*param_3,DAT_00012848);
    if (iVar1 == 0) {
      local_1c[0] = uVar3 * 0x14;
    }
    if (local_1c[2] == 0x28 || local_1c[2] == DAT_0001284c) {
      local_1c[0] = (int)((longlong)DAT_00012850 * (longlong)(int)local_1c[0] >> 0x21) -
                    ((int)local_1c[0] >> 0x1f);
    }
    else if (local_1c[2] == 0x50 || local_1c[2] == DAT_00012858) {
      local_1c[0] = FUN_0002e3c4(local_1c[0],10);
    }
    iVar1 = ioctl(*param_1,DAT_00012854,local_1c);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    local_1c[2] = local_1c[2] | 0x40000000;
  }
  local_1c[2] = local_1c[2] | 0x80000000;
  do {
    iVar1 = ioctl(*param_1,DAT_00012840,local_1c + 2);
    if (-1 < iVar1) {
      param_1[1] = local_1c[2];
      param_1[2] = (uint)*(byte *)(param_2 + 6);
      param_1[0x10b] = *(int *)(param_2 + 0x18);
      param_1[0x113] = *(int *)(param_2 + 0x14);
      return 0;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4 || *piVar2 == 0xb);
  return 0xffffffff;
}


/* 000128fc FUN_000128fc */

undefined4 FUN_000128fc(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
      (piVar5 = *(int **)(*(int *)(param_1 + 0x14) + param_2 * 4), piVar5 != (int *)0x0)) &&
     (piVar5[0xd] != 0)) {
    piVar4 = (int *)piVar5[1];
    if ((piVar4[0x11b] == 0) || (piVar4[0x11b] == *piVar5)) {
      if ((param_3 & 1) != 0) {
        piVar2 = (int *)piVar4[4];
        if ((piVar2 != (int *)0x0) && (piVar5 != piVar2)) {
          return 0xffffffff;
        }
        if (param_4 == 0 && param_5 == 0) {
          if ((piVar2 == (int *)0x0) && (piVar5[6] == 0)) {
            return 0;
          }
          piVar4[4] = 0;
          piVar5[6] = 0;
          piVar5[5] = 0;
          FUN_000253d4(*piVar4,piVar4,DAT_00012b44);
        }
        else {
          iVar3 = FUN_00012654(piVar4,piVar5[10],piVar5 + 0xd);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          piVar5[5] = param_4;
          piVar5[6] = param_5;
          piVar4[0x106] = 0;
          piVar4[0x107] = 0;
          uVar1 = *(ushort *)(piVar5[0xd] + 0x14);
          piVar4[4] = (int)piVar5;
          piVar4[0x108] = (uint)uVar1;
          piVar4[0x11b] = *piVar5;
          FUN_00025414(*piVar4,1,piVar4,DAT_00012b44);
        }
      }
      if ((param_3 & 4) != 0) {
        piVar2 = (int *)piVar4[0x10c];
        if ((piVar2 != (int *)0x0) && (piVar5 != piVar2)) {
          return 0xffffffff;
        }
        if (param_4 == 0 && param_5 == 0) {
          if (piVar4[0x112] != 0) {
            FUN_0001b704();
            piVar2 = (int *)piVar4[0x10c];
          }
          if ((piVar2 == (int *)0x0) && (piVar5[9] == 0)) {
            return 0;
          }
          piVar4[0x10c] = 0;
          piVar4[0x111] = 0;
          piVar4[0x110] = 0;
          piVar5[9] = 0;
          piVar5[8] = 0;
          piVar4[0x116] = -1;
        }
        else {
          iVar3 = FUN_00012654(piVar4,piVar5[10],piVar5 + 0xd);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          iVar3 = *DAT_00012b4c;
          piVar5[8] = param_4;
          piVar5[9] = param_5;
          piVar4[0x10d] = 0;
          iVar3 = *(int *)(iVar3 + 0xc);
          piVar4[0x10c] = (int)piVar5;
          piVar4[0x10e] = iVar3;
          piVar4[0x110] = 0;
          piVar4[0x11b] = *piVar5;
        }
      }
      if (piVar4[4] != 0) {
        return 0;
      }
      if (piVar4[0x10c] == 0) {
        ioctl(*piVar4,DAT_00012b48);
        piVar4[1] = 0xff0000;
        piVar4[0x110] = 0;
        if (piVar4[0x118] == 0) {
          piVar4[0x11b] = 0;
        }
        return 0;
      }
      return 0;
    }
  }
  return 0xffffffff;
}


/* 00012b50 FUN_00012b50 */

undefined4 FUN_00012b50(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  char acStack_34 [16];
  
  pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
  if (pbVar4 <= param_2 + param_3 + -4) {
    uVar6 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    do {
      uVar5 = (uint)*pbVar4;
      bVar1 = pbVar4[2];
      bVar2 = pbVar4[3];
      uVar3 = uVar6;
      if (uVar5 < 0x10) {
        if ((*(uint *)(param_1 + 0x458) == uVar5) && ((int)(uVar6 - *(uint *)(param_1 + 0x45c)) < 1)
           ) {
          uVar3 = uVar6 + CONCAT11(bVar1,bVar2);
          if (uVar3 <= *(uint *)(param_1 + 0x45c)) goto LAB_00012c34;
        }
        else {
          if (uVar5 < 10) {
            uVar3 = uVar5 + 0x30 & 0xff;
LAB_00012c00:
            sprintf(acStack_34,DAT_00012c7c,uVar3);
            sendto(*(int *)(param_1 + 0x470),acStack_34,6,0,(sockaddr *)(param_1 + 0x474),0x6e);
          }
          else {
            if (uVar5 == 10) {
              uVar3 = 0x2a;
              goto LAB_00012c00;
            }
            if (uVar5 == 0xb) {
              uVar3 = 0x23;
              goto LAB_00012c00;
            }
            if (uVar5 - 0xc < 4) {
              uVar3 = uVar5 + 0x35 & 0xff;
              goto LAB_00012c00;
            }
          }
          *(uint *)(param_1 + 0x458) = uVar5;
        }
        uVar3 = uVar6 + CONCAT11(bVar1,bVar2);
        *(uint *)(param_1 + 0x45c) = uVar3;
      }
LAB_00012c34:
      pbVar4 = pbVar4 + 4;
      uVar6 = uVar3;
    } while (pbVar4 <= param_2 + param_3 + -4);
  }
  return 0;
}


/* 00012c80 FUN_00012c80 */

int FUN_00012c80(int *param_1,byte *param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  short *psVar5;
  undefined1 *puVar6;
  char cVar7;
  byte *pbVar8;
  uint uVar9;
  uint local_200;
  int local_1ec;
  short local_1e8 [81];
  short local_146 [79];
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  undefined1 local_a2 [126];
  
  uVar2 = *(undefined4 *)(param_1[0x10c] + 0x1c);
  local_200 = (uint)(param_2 == (byte *)0x0 || param_3 == 0);
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10e] = param_1[0x10e] + 10;
    param_1[0x10d] = param_1[0x10d] + 0x50;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    local_1ec = 0;
  }
  else {
    pbVar3 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    uVar9 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar7 = (char)param_1[0x10f];
    if (pbVar3 + 0x21 <= param_2 + param_3) {
      pbVar8 = pbVar3 + 0x21;
      do {
        FUN_00014f40(uVar2,pbVar3,local_1e8);
        local_a8 = (short)param_1[2];
        local_a4 = (short)(uVar9 >> 1);
        psVar5 = local_1e8 + 1;
        local_a6 = 0x28;
        local_a5 = cVar7;
        puVar6 = local_a2;
        do {
          uVar1 = FUN_0000c214((int)*psVar5);
          *puVar6 = uVar1;
          uVar1 = FUN_0000c214((int)psVar5[-1]);
          psVar5 = psVar5 + 2;
          puVar6[1] = uVar1;
          puVar6 = puVar6 + 2;
        } while (psVar5 != local_146);
        write(*param_1,&local_a8,0x7e);
        local_a8 = (short)param_1[2];
        local_a4 = (short)(uVar9 + 0x50 >> 1);
        local_a6 = 0x28;
        local_a5 = cVar7 + '\x01';
        psVar5 = local_146;
        puVar6 = local_a2;
        do {
          uVar1 = FUN_0000c214((int)*psVar5);
          *puVar6 = uVar1;
          uVar1 = FUN_0000c214((int)psVar5[-1]);
          psVar5 = psVar5 + 2;
          puVar6[1] = uVar1;
          puVar6 = puVar6 + 2;
        } while (psVar5 != (short *)&local_a6);
        write(*param_1,&local_a8,0x7e);
        pbVar4 = pbVar8 + 0x21;
        cVar7 = cVar7 + '\x02';
        local_200 = local_200 + 0x14;
        uVar9 = uVar9 + 0xa0;
        pbVar3 = pbVar8;
        pbVar8 = pbVar4;
      } while (pbVar4 <= param_2 + param_3);
    }
    param_1[0x10d] = uVar9;
    param_1[0x10e] = param_1[0x10e] + local_200;
    *(char *)(param_1 + 0x10f) = cVar7;
    local_1ec = param_3;
  }
  return local_1ec;
}


/* 00012eb4 FUN_00012eb4 */

void FUN_00012eb4(int *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ssize_t sVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined1 auStack_a0 [4];
  ushort local_9c;
  
  if (((param_1[3] & 0x40000000U) == 0) || (param_1[2] == 0x95)) {
    while (sVar2 = read(*param_1,auStack_a0,0x7e), 0 < sVar2) {
      if (param_1[0x107] == 0) {
        uVar1 = *(ushort *)(param_1 + 5);
        uVar4 = uVar1;
        if (local_9c < uVar1) {
          uVar4 = *(ushort *)((int)param_1 + 0x16);
        }
        *(ushort *)(param_1 + 5) = local_9c;
        if (local_9c < uVar1) {
          *(ushort *)((int)param_1 + 0x16) = uVar4 + 1;
        }
      }
      iVar3 = (*(code *)param_1[0x10b])(param_1,auStack_a0);
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)param_1[4];
        if (puVar5 != (undefined4 *)0x0) {
          (*(code *)puVar5[6])
                    (puVar5[5],*puVar5,1,
                     (uint)*(ushort *)((int)param_1 + 0x16) << 0x11 |
                     (uint)*(ushort *)(param_1 + 5) << 1);
          puVar5 = (undefined4 *)param_1[4];
        }
        param_1[0x106] = 0;
        param_1[0x107] = 0;
        puVar5[0xb] = 1;
        break;
      }
      if (*(int *)(param_1[4] + 0x2c) != 0) {
        *(undefined4 *)(param_1[4] + 0x2c) = 0;
        *(undefined4 *)(param_1[4] + 0x30) = 1;
      }
      if (param_1[0x107] == param_1[0x108]) {
        puVar5 = (undefined4 *)param_1[4];
        if (puVar5 != (undefined4 *)0x0) {
          (*(code *)puVar5[6])
                    (puVar5[5],*puVar5,1,
                     (uint)*(ushort *)((int)param_1 + 0x16) << 0x11 |
                     (uint)*(ushort *)(param_1 + 5) << 1);
        }
        param_1[0x106] = 0;
        param_1[0x107] = 0;
      }
    }
  }
  else {
    puVar5 = (undefined4 *)param_1[4];
    if (puVar5 != (undefined4 *)0x0) {
      (*(code *)puVar5[6])
                (puVar5[5],*puVar5,1,
                 (uint)*(ushort *)((int)param_1 + 0x16) << 0x11 |
                 (uint)*(ushort *)(param_1 + 5) << 1);
    }
    param_1[0x106] = 0;
    param_1[0x107] = 0;
  }
  if ((param_2 & 8) != 0) {
    FUN_0002848c(param_3);
  }
  return;
}


/* 00013048 FUN_00013048 */

undefined4 FUN_00013048(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined2 local_98;
  undefined1 local_96;
  char local_95;
  undefined2 local_94;
  ushort local_92;
  
  if ((param_1[3] & 0x40000000U) == 0) {
    if (((uint)param_1[2] < 0x10) || (param_1[2] != 0x10)) {
      param_3 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)(param_2 + 6);
      local_95 = (char)param_1[0x10f];
      bVar3 = (*(byte *)(param_1 + 0x10a) & 0x80) == 0;
      uVar2 = (uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18 |
              (uint)*(byte *)(param_2 + 7) | uVar1 << 8;
      if (bVar3) {
        uVar1 = 0;
      }
      local_92 = (ushort)uVar1;
      if (!bVar3) {
        local_92 = 0x8000;
      }
      local_92 = (*(byte *)(param_1 + 0x10a) & 0x7c) << 7 |
                 (ushort)(*(byte *)((int)param_1 + 0x429) >> 3) << 5 | local_92;
      *(char *)(param_1 + 0x10f) = local_95 + '\x01';
      local_98 = 0x10;
      local_96 = 1;
      local_94 = (undefined2)(uVar2 >> 1);
      write(*param_1,&local_98,0x7e);
      param_1[0x10d] = uVar2;
    }
  }
  else {
    param_3 = 0;
  }
  return param_3;
}


/* 00013114 FUN_00013114 */

ssize_t FUN_00013114(int param_1,int param_2,byte *param_3,size_t param_4)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint local_1c;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4), iVar3 != 0)) {
    piVar4 = *(int **)(iVar3 + 4);
    if (iVar3 != piVar4[0x10c]) {
      if (piVar4[0x10c] != 0) {
        return -1;
      }
      piVar4[0x110] = 0;
      piVar4[0x10c] = iVar3;
    }
    uVar5 = piVar4[0x110];
    if (uVar5 == 0) {
      local_1c = piVar4[1] | 0x80000000;
      ioctl(*piVar4,DAT_000132a0,&local_1c);
      local_1c = uVar5;
      ioctl(*piVar4,DAT_000132a4,&local_1c);
      piVar4[0x110] = 1;
    }
    if ((0xc < (int)param_4) && (*param_3 >> 6 == 2)) {
      uVar5 = param_3[1] & 0x7f;
      if (*(byte *)(*(int *)(iVar3 + 0x34) + 4) == uVar5) {
        if (*(int *)(iVar3 + 0x40) < 10) {
          sVar1 = write(*piVar4,param_3,param_4);
          if (-1 < sVar1) {
            *(undefined4 *)(iVar3 + 0x40) = 0;
            return sVar1;
          }
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          if ((iVar2 != 0x6e && iVar2 != 0x26) && (iVar2 != 0x10)) {
            return sVar1;
          }
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
          return sVar1;
        }
      }
      else {
        if ((uVar5 == 0x65 || uVar5 == *(uint *)(iVar3 + 8)) || (uVar5 == 0x60)) {
          sVar1 = FUN_00012b50(piVar4,param_3,param_4);
          return sVar1;
        }
        if (uVar5 == *(uint *)(iVar3 + 0xc)) {
          sVar1 = FUN_00013048(piVar4,param_3,param_4);
          return sVar1;
        }
      }
    }
  }
  return -1;
}


/* 000132a8 FUN_000132a8 */

size_t FUN_000132a8(int param_1,int param_2,byte *param_3,size_t param_4)

{
  size_t sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint local_1c [2];
  
  if (param_2 < 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) <= param_2) {
    return 0xffffffff;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  piVar3 = *(int **)(iVar4 + 4);
  if (iVar4 == piVar3[0x10c]) {
LAB_00013324:
    if (piVar3[0x110] != 0) goto LAB_00013330;
  }
  else {
    if (piVar3[0x10c] != 0) {
      return 0xffffffff;
    }
    piVar3[0x10c] = iVar4;
    piVar3[0x110] = 0;
    if (piVar3[0x112] != 0) {
      piVar3[0x10d] = 0;
      FUN_0001b704();
      goto LAB_00013324;
    }
  }
  local_1c[0] = piVar3[1] | 0x80000000;
  ioctl(*piVar3,DAT_00013490,local_1c);
  local_1c[0] = 0;
  ioctl(*piVar3,DAT_00013494,local_1c);
  piVar3[0x110] = 1;
LAB_00013330:
  if ((0xc < (int)param_4) && (*param_3 >> 6 == 2)) {
    uVar2 = param_3[1] & 0x7f;
    if (*(byte *)(*(int *)(iVar4 + 0x34) + 4) == uVar2) {
      if (piVar3[0x112] == 0) {
        sVar1 = (*(code *)piVar3[0x113])(piVar3,param_3,param_4);
        return sVar1;
      }
      iVar4 = *(int *)(piVar3[0x112] + 0x24);
      memcpy((void *)(iVar4 + 0x10),param_3,param_4);
      *(short *)(iVar4 + 0xc) = (short)param_4;
      *(ushort *)(iVar4 + 2) = CONCAT11(*(undefined1 *)(iVar4 + 0x12),*(undefined1 *)(iVar4 + 0x13))
      ;
      *(uint *)(iVar4 + 4) =
           (uint)*(byte *)(iVar4 + 0x15) << 0x10 | (uint)*(byte *)(iVar4 + 0x14) << 0x18 |
           (uint)*(byte *)(iVar4 + 0x17) | (uint)*(byte *)(iVar4 + 0x16) << 8;
      FUN_0001b744(piVar3[0x112]);
      return param_4;
    }
    if ((uVar2 == 0x65 || uVar2 == *(uint *)(iVar4 + 8)) || (uVar2 == 0x60)) {
      sVar1 = FUN_00012b50(piVar3,param_3,param_4);
      return sVar1;
    }
    if (uVar2 == *(uint *)(iVar4 + 0xc)) {
      sVar1 = FUN_00013048(piVar3,param_3,param_4);
      return sVar1;
    }
  }
  return 0xffffffff;
}


/* 00013508 FUN_00013508 */

int FUN_00013508(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int local_ac;
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  byte local_a2 [9];
  undefined1 uStack_99;
  
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10d] = param_1[0x10d] + 0x50;
    param_1[0x10e] = param_1[0x10e] + 10;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    local_ac = 0;
  }
  else {
    iVar9 = 0;
    pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    pbVar10 = param_2 + param_3;
    uVar8 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar6 = (char)param_1[0x10f];
    if (pbVar4 + 10 <= pbVar10) {
      pbVar5 = pbVar4;
      pbVar1 = pbVar4 + 10;
      do {
        pbVar4 = pbVar1;
        local_a8 = 0x10;
        local_a4 = (undefined2)(uVar8 >> 1);
        local_a6 = 5;
        iVar2 = 1;
        iVar3 = 0;
        do {
          if (iVar3 == 9) {
            uStack_99 = 0;
            local_a2[iVar2] = pbVar5[9];
            iVar2 = iVar2 + 2;
            iVar3 = 0xb;
          }
          local_a2[iVar3] = pbVar5[iVar2];
          pbVar1 = pbVar5 + iVar3;
          iVar3 = iVar3 + 2;
          local_a2[iVar2] = *pbVar1;
          iVar2 = iVar2 + 2;
        } while (iVar3 != 10);
        *(byte *)(param_1 + 0x10a) = *pbVar5;
        *(byte *)((int)param_1 + 0x429) = pbVar5[1];
        local_a5 = cVar6;
        write(*param_1,&local_a8,0x7e);
        cVar6 = cVar6 + '\x01';
        uVar8 = uVar8 + 0x50;
        iVar9 = iVar9 + 10;
        pbVar5 = pbVar4;
        pbVar1 = pbVar4 + 10;
      } while (pbVar4 + 10 <= pbVar10);
    }
    cVar7 = cVar6;
    if (2 < (int)pbVar10 - (int)pbVar4) {
      local_a8 = 0x10;
      local_a6 = 1;
      local_a4 = (undefined2)(uVar8 >> 1);
      local_a2[0] = pbVar4[1];
      local_a2[1] = *pbVar4;
      cVar7 = cVar6 + '\x02';
      local_a5 = cVar6;
      write(*param_1,&local_a8,0x7e);
      uVar8 = uVar8 + 0x50;
      iVar9 = iVar9 + 10;
    }
    param_1[0x10d] = uVar8;
    param_1[0x10e] = param_1[0x10e] + iVar9;
    *(char *)(param_1 + 0x10f) = cVar7;
    local_ac = param_3;
  }
  return local_ac;
}


/* 000136e8 FUN_000136e8 */

int FUN_000136e8(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int local_ac;
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  byte local_a2 [79];
  undefined1 uStack_53;
  
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10d] = param_1[0x10d] + 0x50;
    param_1[0x10e] = param_1[0x10e] + 10;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    local_ac = 0;
  }
  else {
    iVar8 = 0;
    pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    uVar6 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar5 = (char)param_1[0x10f];
    if (pbVar4 + 0x50 <= param_2 + param_3) {
      pbVar7 = pbVar4 + 0x50;
      do {
        local_a8 = (undefined2)param_1[2];
        local_a4 = (undefined2)(uVar6 >> 1);
        local_a6 = 0x28;
        iVar1 = 1;
        iVar2 = 0;
        do {
          if (iVar2 == 0x4f) {
            uStack_53 = 0;
            local_a2[iVar1] = pbVar4[0x4f];
            iVar1 = iVar1 + 2;
            iVar2 = 0x51;
          }
          local_a2[iVar2] = pbVar4[iVar1];
          pbVar3 = pbVar4 + iVar2;
          iVar2 = iVar2 + 2;
          local_a2[iVar1] = *pbVar3;
          iVar1 = iVar1 + 2;
        } while (iVar2 != 0x50);
        local_a5 = cVar5;
        write(*param_1,&local_a8,0x7e);
        pbVar3 = pbVar7 + 0x50;
        cVar5 = cVar5 + '\x01';
        uVar6 = uVar6 + 0x50;
        iVar8 = iVar8 + 10;
        pbVar4 = pbVar7;
        pbVar7 = pbVar3;
      } while (pbVar3 <= param_2 + param_3);
    }
    param_1[0x10d] = uVar6;
    param_1[0x10e] = param_1[0x10e] + iVar8;
    *(char *)(param_1 + 0x10f) = cVar5;
    local_ac = param_3;
  }
  return local_ac;
}


/* 00013850 FUN_00013850 */

int FUN_00013850(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte bVar11;
  undefined2 local_a8;
  undefined1 local_a6;
  char local_a5;
  undefined2 local_a4;
  byte local_a2 [126];
  
  if (param_2 == (byte *)0x0 || param_3 == 0) {
    param_1[0x10d] = param_1[0x10d] + 0xf0;
    param_1[0x10e] = param_1[0x10e] + 0x1e;
    *(char *)(param_1 + 0x10f) = (char)param_1[0x10f] + '\x01';
    param_3 = 0;
  }
  else {
    iVar10 = 0;
    pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
    pbVar9 = param_2 + param_3;
    uVar8 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    cVar7 = (char)param_1[0x10f];
    if (pbVar4 < pbVar9) {
      bVar11 = *pbVar4 & 3;
      if (bVar11 == 2) goto LAB_00013980;
      while (bVar11 != 3) {
        pbVar5 = pbVar4;
        if (bVar11 == 1) {
          iVar6 = 0x14;
        }
        else {
          iVar6 = 0x18;
        }
        while( true ) {
          pbVar4 = pbVar5 + iVar6;
          if (pbVar9 < pbVar4) goto LAB_0001398c;
          local_a6 = (undefined1)(iVar6 >> 1);
          local_a4 = (undefined2)(uVar8 >> 1);
          local_a8 = 0x14;
          iVar2 = 1;
          iVar3 = 0;
          do {
            if (iVar2 < iVar6) {
              bVar11 = pbVar5[iVar2];
            }
            else {
              bVar11 = 0;
            }
            local_a2[iVar3] = bVar11;
            pbVar1 = pbVar5 + iVar3;
            iVar3 = iVar3 + 2;
            local_a2[iVar2] = *pbVar1;
            iVar2 = iVar2 + 2;
          } while (iVar3 < iVar6);
          local_a5 = cVar7;
          write(*param_1,&local_a8,0x7e);
          cVar7 = cVar7 + '\x01';
          uVar8 = uVar8 + 0xf0;
          iVar10 = iVar10 + 0x1e;
          if (pbVar9 <= pbVar4) goto LAB_000139c8;
          bVar11 = *pbVar4 & 3;
          if (bVar11 != 2) break;
LAB_00013980:
          iVar6 = 4;
          pbVar5 = pbVar4;
        }
      }
LAB_0001398c:
      param_3 = -1;
    }
    else {
LAB_000139c8:
      param_1[0x10d] = uVar8;
      param_1[0x10e] = param_1[0x10e] + iVar10;
      *(char *)(param_1 + 0x10f) = cVar7;
    }
  }
  return param_3;
}


/* 000139e0 FUN_000139e0 */

undefined4 FUN_000139e0(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined2 uStack_162;
  undefined2 local_160 [160];
  
  iVar3 = 0;
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10);
  iVar2 = param_1 + 0x18 + *(int *)(param_1 + 0x418);
  iVar8 = 1;
  do {
    if (iVar3 == 0x4f) {
      *(undefined1 *)(iVar2 + 0x4f) = 0;
      iVar3 = 0x51;
      *(undefined1 *)(iVar2 + iVar8) = *(undefined1 *)(param_2 + 0x55);
      iVar8 = iVar8 + 2;
    }
    *(undefined1 *)(iVar2 + iVar3) = *(undefined1 *)(param_2 + 6 + iVar8);
    puVar7 = (undefined1 *)(param_2 + 6 + iVar3);
    iVar3 = iVar3 + 2;
    *(undefined1 *)(iVar2 + iVar8) = *puVar7;
    iVar8 = iVar8 + 2;
  } while (iVar3 != 0x50);
  iVar3 = *(int *)(param_1 + 0x418) + 0x50;
  *(int *)(param_1 + 0x418) = iVar3;
  if (iVar3 + *(int *)(param_1 + 0x41c) * -0x21 == 0xa0) {
    puVar5 = (undefined1 *)(param_1 + 0x18 + *(int *)(param_1 + 0x41c) * 0x21);
    puVar6 = &uStack_162;
    puVar7 = puVar5;
    do {
      uVar1 = FUN_0000c29c(*puVar7);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar1;
      puVar7 = puVar7 + 1;
    } while (puVar6 != local_160 + 0x9f);
    FUN_0001585c(uVar4,local_160,puVar5);
    iVar3 = *(int *)(param_1 + 0x41c) + 1;
    *(int *)(param_1 + 0x41c) = iVar3;
    *(int *)(param_1 + 0x418) = iVar3 * 0x21;
  }
  return 1;
}


/* 00013b44 FUN_00013b44 */

int FUN_00013b44(int *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  ssize_t sVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  undefined2 local_ac;
  char local_aa;
  char local_a9;
  ushort local_a6;
  undefined1 local_a4 [120];
  int local_2c;
  
  if (param_2 == 0 || param_3 == 0) {
    param_3 = 0;
  }
  else {
    if (0 < param_1[0x114]) {
      iVar6 = param_1[0x114] + 1;
      param_1[0x114] = iVar6;
      if (iVar6 == 2) {
        local_2c = iVar6;
        ioctl(*param_1,DAT_00013d34);
      }
      else if (*DAT_00013d30 < iVar6) {
        param_1[0x114] = -1;
        FUN_0002c9d4(param_1[0x115],1);
      }
    }
    cVar8 = (char)param_1[0x10f];
    if (param_3 < 0x77) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      do {
        local_ac = 0x95;
        local_a6 = 0x76;
        local_aa = 0x3c;
        iVar4 = 1;
        iVar7 = 0;
        puVar5 = &local_ac;
        do {
          if (iVar7 == 0x75) {
            *(undefined1 *)(puVar5 + 4) = 0;
            iVar4 = iVar4 + 2;
            *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)(param_2 + 0x75);
            iVar7 = 0x77;
            puVar5 = puVar5 + 1;
          }
          puVar1 = (undefined1 *)(param_2 + iVar4);
          iVar4 = iVar4 + 2;
          *(undefined1 *)(puVar5 + 4) = *puVar1;
          puVar1 = (undefined1 *)(param_2 + iVar7);
          iVar7 = iVar7 + 2;
          *(undefined1 *)((int)puVar5 + 9) = *puVar1;
          puVar5 = puVar5 + 1;
        } while (iVar7 != 0x76);
        local_a9 = cVar8;
        sVar2 = write(*param_1,&local_ac,0x7e);
        if (sVar2 < 0) goto LAB_00013ce4;
        param_3 = param_3 + -0x76;
        cVar8 = cVar8 + '\x01';
        param_2 = param_2 + 0x76;
        iVar6 = iVar6 + 0x76;
      } while (0x76 < param_3);
    }
    local_aa = (char)((param_3 + 1) / 2) + '\x01';
    local_a6 = (ushort)param_3 | 0x100;
    local_ac = 0x95;
    if (0 < param_3) {
      iVar4 = 1;
      iVar7 = 0;
      do {
        if (iVar4 < param_3) {
          uVar3 = *(undefined1 *)(param_2 + iVar4);
        }
        else {
          uVar3 = 0;
        }
        local_a4[iVar7] = uVar3;
        puVar1 = (undefined1 *)(param_2 + iVar7);
        iVar7 = iVar7 + 2;
        local_a4[iVar4] = *puVar1;
        iVar4 = iVar4 + 2;
      } while (iVar7 < param_3);
    }
    local_a9 = cVar8;
    sVar2 = write(*param_1,&local_ac,0x7e);
    if (sVar2 < 0) {
LAB_00013ce4:
      param_3 = -1;
    }
    else {
      param_3 = param_3 + iVar6;
      *(char *)(param_1 + 0x10f) = cVar8 + '\x01';
    }
  }
  return param_3;
}


/* 00013f6c FUN_00013f6c */

int FUN_00013f6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__nptr;
  int iVar1;
  
  iVar1 = param_1[2];
  __nptr = (char *)FUN_000258d4(DAT_00013fc4,0,param_3,param_4,param_4);
  if (__nptr != (char *)0x0) {
    iVar1 = atoi(__nptr);
    if (iVar1 < 0x14) {
      iVar1 = 0x14;
    }
    else if (199 < iVar1) {
      iVar1 = 200;
    }
    iVar1 = FUN_0002e3c4(iVar1 + (uint)(*(ushort *)(*param_1 + 0x16) >> 1));
  }
  return iVar1;
}


/* 00013fc8 FUN_00013fc8 */

undefined4 FUN_00013fc8(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  code *pcVar5;
  uint uVar6;
  char *__s1;
  undefined4 *puVar7;
  
  __s1 = (char *)*param_2;
  iVar3 = strcasecmp(__s1,DAT_000141d4);
  if (iVar3 == 0) {
    param_1[2] = (uint)*(byte *)(param_2 + 1);
    return 1;
  }
  iVar3 = strcasecmp(__s1,DAT_000141d8);
  if (iVar3 == 0) {
    param_1[3] = (uint)*(byte *)(param_2 + 1);
    return 1;
  }
  puVar7 = (undefined4 *)**(int **)(*param_1 + 0x1c);
  piVar1 = *(int **)(*param_1 + 0x1c);
  while( true ) {
    if (puVar7 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    iVar3 = strcmp((char *)*puVar7,__s1);
    if ((iVar3 == 0) &&
       ((iVar3 = strcmp(__s1,DAT_000141dc), iVar3 != 0 ||
        ((*(char *)(puVar7 + 1) == *(char *)(param_2 + 1) && (((param_2[2] ^ puVar7[2]) & 2) == 0)))
        ))) break;
    puVar7 = (undefined4 *)piVar1[9];
    piVar1 = piVar1 + 9;
  }
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((param_1[10] != 0) && (pcVar5 = *(code **)(param_1[10] + 0x20), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1);
  }
  if (param_1[0xd] == 0) {
    pvVar4 = malloc(0x20);
    param_1[0xd] = (int)pvVar4;
  }
  else {
    FUN_00019c08();
  }
  if (piVar1[1] == 0x950000) {
    FUN_00019b6c(param_1[0xd],param_2);
    iVar3 = param_1[0xd];
    if (*(short *)(iVar3 + 0x10) == 0) {
      *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(*piVar1 + 0x10);
      iVar3 = param_1[0xd];
    }
    if (*(short *)(iVar3 + 0x14) == 0) {
      *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(*piVar1 + 0x14);
    }
    param_1[10] = (int)piVar1;
    return 0;
  }
  uVar6 = (uint)*(ushort *)(param_2 + 5);
  if (uVar6 == 0) {
    uVar2 = FUN_00013f6c(piVar1);
    *(undefined2 *)(param_2 + 5) = uVar2;
  }
  else if ((piVar1[4] < (int)uVar6) || ((int)uVar6 < piVar1[3])) {
    *(short *)(param_2 + 5) = (short)piVar1[2];
  }
  FUN_00019b6c(param_1[0xd],*piVar1);
  *(undefined2 *)(param_1[0xd] + 0x14) = *(undefined2 *)(param_2 + 5);
  if (*(char *)(param_2 + 1) != '\0') {
    *(char *)(param_1[0xd] + 4) = *(char *)(param_2 + 1);
  }
  FUN_00019b6c(param_2,param_1[0xd]);
  param_1[10] = (int)piVar1;
  if ((code *)piVar1[7] != (code *)0x0) {
    (*(code *)piVar1[7])(param_1);
    return 0;
  }
  return 0;
}


/* 000141e0 FUN_000141e0 */

undefined4 FUN_000141e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
    if (iVar1 != 0) {
      iVar1 = FUN_00013fc8(iVar1,param_3,param_3,*(int *)(param_1 + 0x14),param_4);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 00014230 FUN_00014230 */

int FUN_00014230(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar2 = *(int **)(param_1 + 0x14);
    if (*piVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if (*(int *)(param_1 + 0x10) <= iVar3) {
          return -1;
        }
        piVar2 = piVar2 + 1;
      } while (*piVar2 != 0);
    }
    piVar2 = (int *)malloc(0x44);
    if (piVar2 != (int *)0x0) {
      memset(piVar2,0,0x44);
      *piVar2 = param_1;
      piVar2[1] = *(int *)(param_1 + 0x18);
      piVar2[0xe] = param_3;
      if ((param_2 != 0) && (iVar1 = FUN_00013fc8(piVar2,param_2), iVar1 < 0)) {
        free(piVar2);
        return -1;
      }
      piVar2[0xc] = 1;
      piVar2[2] = -1;
      piVar2[3] = 0xd;
      *(int **)(*(int *)(param_1 + 0x14) + iVar3 * 4) = piVar2;
      return iVar3;
    }
  }
  return -1;
}


/* 00014304 FUN_00014304 */

void FUN_00014304(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int extraout_r2;
  int iVar4;
  uint uVar5;
  int extraout_r3;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_a8 [4];
  ushort local_a4;
  
  if (*(int *)(param_1 + 8) < 1) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    iVar8 = 0;
    iVar7 = param_1;
    do {
      while( true ) {
        iVar4 = *(int *)(param_1 + 0xc);
        iVar9 = *(int *)(iVar7 + 0x448);
        if (iVar9 - iVar4 < 0) {
          *(int *)(iVar7 + 0x448) = iVar4;
        }
        uVar5 = 1 - *(uint *)(iVar7 + 0x440);
        if (1 < *(uint *)(iVar7 + 0x440)) {
          uVar5 = 0;
        }
        if (0 < iVar9 - iVar4) {
          uVar5 = uVar5 | 1;
        }
        if (uVar5 == 0) break;
LAB_000143b4:
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x4e4;
        if (iVar8 == 4) goto LAB_000143c8;
      }
      iVar10 = param_1 + iVar8 * 0x4e4 + 0x10;
      if (*(int *)(iVar7 + 0x458) == 0) goto LAB_000143b4;
      iVar2 = FUN_0001b958(*(int *)(iVar7 + 0x458),*(undefined4 *)(iVar7 + 0x444));
      if (iVar2 == 0) {
        (**(code **)(iVar7 + 0x45c))(iVar10,0,0);
        goto LAB_000143b4;
      }
      iVar2 = *(int *)(*(int *)(iVar7 + 0x458) + 0x28);
      iVar10 = (**(code **)(iVar7 + 0x45c))(iVar10,iVar2 + 0x10,*(undefined2 *)(iVar2 + 0xc));
      if (iVar10 < 1) goto LAB_000143b4;
      iVar2 = extraout_r3;
      iVar10 = extraout_r2;
      if (iVar9 != iVar4) {
        iVar10 = *(int *)(iVar7 + 0x448);
        iVar2 = *(int *)(param_1 + 4);
      }
      iVar8 = iVar8 + 1;
      if (iVar9 != iVar4) {
        *(int *)(iVar7 + 0x448) = iVar10 - iVar2;
      }
      iVar7 = iVar7 + 0x4e4;
    } while (iVar8 != 4);
LAB_000143c8:
    iVar8 = 0;
    iVar7 = param_1;
    do {
      iVar4 = param_1 + iVar8 * 0x4e4;
      if (((-1 < *(int *)(iVar7 + 0x10)) && (*(int *)(iVar7 + 0x14) != 0xff0000)) &&
         (*(int *)(iVar7 + 0x20) != 0)) {
        iVar9 = 0;
        iVar10 = read(*(int *)(iVar7 + 0x10),auStack_a8,0x7e);
        while (0 < iVar10) {
          iVar2 = *(int *)(iVar7 + 0x42c);
          iVar10 = (**(code **)(iVar7 + 0x43c))(iVar4 + 0x10,auStack_a8);
          iVar9 = iVar9 + 1;
          if (iVar10 == 0) {
            puVar6 = *(undefined4 **)(iVar7 + 0x20);
            if (puVar6 != (undefined4 *)0x0) {
              (*(code *)puVar6[6])
                        (puVar6[5],*puVar6,1,
                         (uint)*(ushort *)(iVar7 + 0x26) << 0x11 |
                         (uint)*(ushort *)(iVar7 + 0x24) << 1);
              puVar6 = *(undefined4 **)(iVar7 + 0x20);
            }
            *(undefined4 *)(iVar7 + 0x428) = 0;
            *(undefined4 *)(iVar7 + 0x42c) = 0;
            puVar6[0xc] = 1;
            break;
          }
          if (iVar2 == 0) {
            uVar1 = *(ushort *)(iVar7 + 0x24);
            uVar3 = uVar1;
            if (local_a4 < uVar1) {
              uVar3 = *(ushort *)(iVar7 + 0x26);
            }
            *(ushort *)(iVar7 + 0x24) = local_a4;
            if (local_a4 < uVar1) {
              *(ushort *)(iVar7 + 0x26) = uVar3 + 1;
            }
          }
          if (*(int *)(iVar7 + 0x42c) == *(int *)(iVar7 + 0x430)) {
            puVar6 = *(undefined4 **)(iVar4 + 0x20);
            if (puVar6 != (undefined4 *)0x0) {
              (*(code *)puVar6[6])
                        (puVar6[5],*puVar6,1,
                         (uint)*(ushort *)(iVar4 + 0x26) << 0x11 |
                         (uint)*(ushort *)(iVar4 + 0x24) << 1);
            }
            *(undefined4 *)(iVar4 + 0x428) = 0;
            *(undefined4 *)(iVar4 + 0x42c) = 0;
          }
          if (iVar9 == 5) goto LAB_000144e4;
          iVar10 = read(*(int *)(iVar7 + 0x10),auStack_a8,0x7e);
        }
        if (iVar9 == 0) {
          uVar5 = *(int *)(iVar7 + 0x434) + 1;
          *(uint *)(iVar7 + 0x434) = uVar5;
          if (2 < uVar5) {
            puVar6 = *(undefined4 **)(iVar7 + 0x20);
            if (puVar6 != (undefined4 *)0x0) {
              (*(code *)puVar6[6])
                        (puVar6[5],*puVar6,1,
                         (uint)*(ushort *)(iVar7 + 0x26) << 0x11 |
                         (uint)*(ushort *)(iVar7 + 0x24) << 1);
              puVar6 = *(undefined4 **)(iVar7 + 0x20);
            }
            *(undefined4 *)(iVar7 + 0x428) = 0;
            *(undefined4 *)(iVar7 + 0x42c) = 0;
            puVar6[0xc] = 1;
          }
        }
        else {
LAB_000144e4:
          *(undefined4 *)(iVar7 + 0x434) = 0;
        }
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x4e4;
    } while (iVar8 != 4);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  else {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
  }
  return;
}


/* 0001462c FUN_0001462c */

undefined4 FUN_0001462c(int param_1)

{
  __pid_t __pid;
  undefined4 *puVar1;
  undefined4 uVar2;
  sched_param local_14 [2];
  
  local_14[0].__sched_priority = 0x50;
  __pid = getpid();
  sched_setscheduler(__pid,2,local_14);
  puVar1 = (undefined4 *)malloc(0x10);
  uVar2 = FUN_0002c988(*(undefined4 *)(param_1 + 4),puVar1,DAT_00014684,DAT_00014688);
  puVar1[3] = param_1;
  *puVar1 = uVar2;
  return 0;
}


/* 0001468c FUN_0001468c */

undefined4 FUN_0001468c(undefined4 param_1)

{
  size_t __n;
  void *__s;
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  __s = malloc(DAT_00014708);
  __n = DAT_00014708;
  *DAT_0001470c = __s;
  memset(__s,0,__n);
  *(undefined4 *)((int)__s + 4) = param_1;
  iVar2 = 0;
  pvVar3 = __s;
  do {
    iVar2 = iVar2 + 1;
    *(undefined4 *)((int)pvVar3 + 0x10) = 0xffffffff;
    *(undefined4 *)((int)pvVar3 + 0x14) = 0xff0000;
    *(uint *)((int)pvVar3 + 0x1c) = *(uint *)((int)pvVar3 + 0x1c) | 1;
    pvVar3 = (void *)((int)pvVar3 + 0x4e4);
  } while (iVar2 != 4);
  iVar2 = FUN_0001462c(__s);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 00014710 FUN_00014710 */

undefined4 FUN_00014710(int *param_1,int param_2,undefined4 param_3)

{
  size_t __size;
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *__s;
  byte *pbVar4;
  int iVar5;
  void *__s_00;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  stat sStack_98;
  char acStack_3c [16];
  uint local_2c [2];
  
  iVar3 = ioctl(param_2,DAT_00014b00,local_2c);
  if (iVar3 < 0) {
    local_2c[0] = 0;
  }
  else if ((local_2c[0] & 1) != 0) {
    *(uint *)(param_1[6] + 0xc) = *(uint *)(param_1[6] + 0xc) | 0x40000000;
  }
  iVar3 = ioctl(param_2,DAT_00014b04,acStack_3c);
  if (iVar3 < 0) {
    iVar3 = fstat(param_2,&sStack_98);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if ((sStack_98.st_mode & 0xf000) != 0x2000) {
      return 0xffffffff;
    }
    sprintf(acStack_3c,DAT_00014b38,
            sStack_98.st_rdev._4_4_ & 0xfffff000 | (uint)((int)sStack_98.st_rdev << 0xc) >> 0x14);
  }
  iVar3 = strcmp(acStack_3c,DAT_00014b08);
  if ((iVar3 == 0) || (iVar3 = strcmp(acStack_3c,DAT_00014b0c), iVar3 == 0)) {
    iVar6 = 1;
    iVar3 = DAT_00014b14;
    iVar13 = DAT_00014b10;
  }
  else {
    iVar3 = strcmp(acStack_3c,DAT_00014b34);
    if (iVar3 == 0) {
      iVar6 = 5;
      iVar3 = DAT_00014b14;
      iVar13 = DAT_00014b10;
    }
    else {
      iVar6 = 0;
      iVar3 = iVar6;
      iVar13 = iVar6;
    }
  }
  iVar12 = DAT_00014b18;
  if (((*(uint *)(param_1[6] + 0xc) & 0x40000000) == 0) && (iVar12 = iVar3, iVar3 == 0)) {
    return 0xffffffff;
  }
  param_1[7] = iVar13;
  *param_1 = iVar12;
  param_1[2] = iVar6;
  param_1[4] = 0x20;
  if (param_1[5] == 0) {
    __s_00 = malloc(0x80);
    param_1[5] = (int)__s_00;
    memset(__s_00,0,0x80);
  }
  piVar7 = (int *)param_1[7];
  if (*piVar7 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      piVar7 = piVar7 + 9;
      iVar3 = iVar3 + 1;
    } while (*piVar7 != 0);
  }
  __size = (iVar3 + 4) * 4;
  __s = (undefined4 *)malloc(__size);
  memset(__s,0,__size);
  __s[1] = DAT_00014b1c;
  *__s = DAT_00014b20;
  memset(&sStack_98,0,0x40);
  snprintf((char *)&sStack_98,0x40,DAT_00014b24,param_3);
  pbVar4 = (byte *)FUN_000258d4(&sStack_98,0);
  pcVar2 = DAT_00014b2c;
  piVar7 = DAT_00014b28;
  if ((pbVar4 == (byte *)0x0) &&
     (pbVar4 = (byte *)FUN_000258d4(DAT_00014b3c,0), pcVar2 = DAT_00014b2c, piVar7 = DAT_00014b28,
     pbVar4 == (byte *)0x0)) {
    puVar11 = __s + 2;
    iVar6 = 0;
    for (iVar13 = 0; iVar13 < iVar3; iVar13 = iVar13 + 1) {
      puVar9 = (undefined4 *)(param_1[7] + iVar6);
      iVar6 = iVar6 + 0x24;
      puVar11 = puVar11 + 1;
      *puVar11 = *puVar9;
    }
    __s[2] = iVar3;
  }
  else {
LAB_00014898:
    while( true ) {
      uVar8 = (uint)*pbVar4;
      iVar13 = *piVar7;
      uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      }
      iVar6 = 0;
      while (((((uVar1 & 0x800) != 0 || (uVar8 == 0x5f)) || (uVar8 == 0x2d)) || (uVar8 == 0x21))) {
        pcVar2[iVar6] = (char)uVar8;
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        iVar6 = iVar6 + 1;
        uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      }
      if (iVar6 == 0) break;
      *(undefined1 *)(DAT_00014b30 + iVar6 + 4) = 0;
      uVar8 = (uint)*pbVar4;
      uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar1 = *(ushort *)(iVar13 + uVar8 * 2);
      }
      if (uVar8 == 0x2c || uVar8 == 0x3a) {
        pbVar4 = pbVar4 + 1;
      }
      if (iVar3 != 0) {
        iVar6 = 0;
        iVar12 = param_1[7];
        iVar13 = 0;
        do {
          puVar11 = *(undefined4 **)(iVar12 + iVar6);
          iVar5 = strcmp((char *)*puVar11,DAT_00014b2c);
          iVar13 = iVar13 + 1;
          if (iVar5 == 0) {
            puVar9 = (undefined4 *)__s[3];
            if (puVar9 == (undefined4 *)0x0) goto LAB_000149dc;
            puVar10 = __s + 3;
            goto LAB_000149bc;
          }
          iVar6 = iVar6 + 0x24;
        } while (iVar13 < iVar3);
      }
    }
  }
  param_1[1] = (int)__s;
  return 0;
  while( true ) {
    puVar10 = puVar10 + 1;
    puVar9 = (undefined4 *)*puVar10;
    if (puVar9 == (undefined4 *)0x0) break;
LAB_000149bc:
    iVar13 = strcmp((char *)*puVar9,DAT_00014b2c);
    if (iVar13 == 0) goto LAB_00014898;
  }
LAB_000149dc:
  iVar13 = __s[2];
  __s[iVar13 + 3] = puVar11;
  __s[2] = iVar13 + 1;
  goto LAB_00014898;
}


/* 00014b40 FUN_00014b40 */

undefined4 * FUN_00014b40(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *__ptr;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  char acStack_120 [260];
  
  pcVar2 = (char *)FUN_000258d4(DAT_00014d44,0);
  pcVar6 = DAT_00014d48;
  if (pcVar2 != (char *)0x0) {
    pcVar6 = pcVar2;
  }
  sprintf(acStack_120,DAT_00014d4c,pcVar6,param_1);
  iVar3 = open(acStack_120,DAT_00014d50);
  if (iVar3 < 0) {
    if (param_1 != 0) {
      return (undefined4 *)0x0;
    }
    iVar3 = open(pcVar6,DAT_00014d50);
    if (iVar3 < 0) {
      return (undefined4 *)0x0;
    }
    strcpy(acStack_120,pcVar6);
  }
  piVar1 = DAT_00014d54;
  if ((*DAT_00014d54 == 0) && (iVar5 = FUN_0001468c(10), iVar5 < 0)) {
    __ptr = (undefined4 *)0x0;
  }
  else {
    __ptr = (undefined4 *)malloc(0x20);
    if (__ptr == (undefined4 *)0x0) {
      close(iVar3);
    }
    else {
      *__ptr = 0;
      __ptr[1] = 0;
      __ptr[2] = 0;
      __ptr[3] = 0;
      __ptr[4] = 0;
      __ptr[5] = 0;
      __ptr[6] = 0;
      __ptr[7] = 0;
      iVar5 = *piVar1;
      __ptr[6] = iVar5 + param_1 * 0x4e4 + 0x10;
      *(int *)(iVar5 + param_1 * 0x4e4 + 0x10) = iVar3;
      *(undefined4 *)(__ptr[6] + 0x458) = 0xffffffff;
      *(undefined4 *)(__ptr[6] + 4) = 0xff0000;
      iVar8 = __ptr[6];
      iVar5 = socket(1,2,0);
      *(int *)(iVar8 + 0x470) = iVar5;
      *(undefined2 *)(__ptr[6] + DAT_00014d58) = 1;
      pcVar6 = DAT_00014d5c;
      __ptr[3] = param_1;
      sprintf((char *)(__ptr[6] + 0x476),pcVar6,param_1);
      iVar3 = FUN_00014710(__ptr,iVar3,param_1);
      puVar7 = DAT_00014d60;
      if (iVar3 < 0) {
        free(__ptr);
        __ptr = (undefined4 *)0x0;
      }
      else {
        if ((__ptr[2] & 1) == 0) {
          iVar3 = __ptr[6];
          uVar4 = FUN_0001b6b4(0x1e,0xfa,1000);
          puVar7 = DAT_00014d60;
          *(undefined4 *)(iVar3 + 0x448) = uVar4;
        }
        else {
          fwrite(DAT_00014d64,1,0x1d,(FILE *)*DAT_00014d60);
        }
        fprintf((FILE *)*puVar7,DAT_00014d68,acStack_120);
      }
    }
  }
  return __ptr;
}


/* 00014d6c FUN_00014d6c */

int * FUN_00014d6c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  piVar1 = DAT_00014eec;
  piVar7 = (int *)*DAT_00014eec;
  if (piVar7 != (int *)0x0) {
    if (piVar7[param_1 * 0x139 + 4] < 1) {
      return (int *)0x0;
    }
    piVar7 = (int *)malloc(0x20);
    if (piVar7 == (int *)0x0) {
      return (int *)0x0;
    }
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    piVar7[6] = 0;
    piVar7[7] = 0;
    puVar2 = (undefined4 *)malloc(0x14);
    puVar2[3] = 0;
    puVar2[4] = 0;
    iVar4 = DAT_00014ef4;
    uVar6 = piVar7[2];
    iVar5 = DAT_00014ef4 + 0x20;
    iVar8 = piVar7[5];
    puVar2[1] = DAT_00014ef0;
    puVar2[3] = iVar4;
    iVar4 = DAT_00014efc;
    *puVar2 = DAT_00014ef8;
    piVar7[7] = iVar4;
    puVar2[2] = 1;
    *piVar7 = iVar5;
    piVar7[1] = (int)puVar2;
    piVar7[2] = uVar6 | 3;
    piVar7[4] = 2;
    if (iVar8 == 0) {
      puVar2 = (undefined4 *)malloc(8);
      piVar7[5] = (int)puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
    }
    piVar7[6] = *piVar1 + param_1 * 0x4e4 + 0x10;
    pcVar3 = (char *)FUN_000258d4(DAT_00014f00,0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar4 = atoi(pcVar3);
      *DAT_00014f04 = iVar4;
    }
    pcVar3 = (char *)FUN_000258d4(DAT_00014f08,0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar4 = atoi(pcVar3);
      DAT_00014f04[0x27] = iVar4;
    }
  }
  return piVar7;
}


/* 00014f0c FUN_00014f0c */

void * FUN_00014f0c(void)

{
  void *__s;
  
  __s = malloc(0x28c);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28c);
    *(undefined2 *)((int)__s + 0x270) = 0x28;
  }
  return __s;
}


/* 00014f40 FUN_00014f40 */

undefined4 FUN_00014f40(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined4 uVar11;
  ushort local_c0;
  ushort local_be;
  ushort local_bc;
  ushort local_ba;
  ushort local_b8;
  ushort local_b6;
  ushort local_b4;
  ushort local_b2;
  ushort local_b0;
  ushort local_ae;
  ushort local_ac;
  ushort local_aa;
  ushort local_a8;
  ushort local_a6;
  ushort local_a4;
  ushort local_a2;
  ushort local_a0;
  ushort local_9e;
  ushort local_9c;
  ushort local_9a;
  ushort local_98;
  ushort local_96;
  ushort local_94;
  ushort local_92;
  ushort local_90;
  ushort local_8e;
  ushort local_8c;
  ushort local_8a;
  ushort local_88;
  ushort local_86;
  ushort local_84;
  ushort local_82;
  ushort local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66;
  ushort local_64;
  ushort local_62;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  ushort local_5a;
  ushort local_58;
  ushort local_56;
  ushort local_54;
  ushort local_52;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;
  ushort local_4a;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  ushort local_30;
  ushort local_2e;
  ushort local_2c;
  ushort local_2a;
  
  if (*param_2 >> 4 == 0xd) {
    bVar1 = param_2[7];
    bVar2 = param_2[10];
    bVar3 = param_2[6];
    bVar4 = param_2[3];
    bVar5 = param_2[9];
    bVar6 = param_2[4];
    bVar7 = param_2[8];
    bVar8 = param_2[0xb];
    local_52 = (param_2[2] & 7) << 2 | (ushort)(bVar4 >> 6);
    local_58 = (*param_2 & 0xf) << 2 | (ushort)(param_2[1] >> 6);
    local_56 = param_2[1] & 0x3f;
    local_4e = (bVar4 & 3) << 2 | (ushort)(bVar6 >> 6);
    local_50 = bVar4 >> 2 & 0xf;
    local_4c = bVar6 >> 3 & 7;
    local_4a = bVar6 & 7;
    local_48 = (bVar3 & 0x1f) << 1 | (ushort)(bVar1 >> 7);
    local_40 = (param_2[5] & 1) << 1 | (ushort)(bVar3 >> 7);
    local_38 = bVar3 >> 5 & 3;
    local_ba = bVar7 >> 3 & 7;
    local_c0 = bVar1 >> 4 & 7;
    local_bc = (bVar1 & 1) << 2 | (ushort)(bVar7 >> 6);
    local_be = bVar1 >> 1 & 7;
    local_b4 = bVar5 >> 2 & 7;
    local_b2 = (bVar5 & 3) << 1 | (ushort)(bVar2 >> 7);
    local_b0 = bVar2 >> 4 & 7;
    local_ae = bVar2 >> 1 & 7;
    local_b8 = bVar7 & 7;
    local_ac = (bVar2 & 1) << 2 | (ushort)(bVar8 >> 6);
    local_54 = (ushort)(param_2[2] >> 3);
    local_30 = (ushort)(param_2[5] >> 1);
    local_b6 = (ushort)(bVar5 >> 5);
    bVar1 = param_2[0xe];
    bVar2 = param_2[0x11];
    bVar3 = param_2[0x10];
    bVar4 = param_2[0xd];
    bVar5 = param_2[0x14];
    bVar6 = param_2[0x15];
    bVar7 = param_2[0x12];
    bVar9 = param_2[0xf];
    local_46 = (bVar4 & 0x1f) << 1 | (ushort)(bVar1 >> 7);
    local_a2 = (bVar1 & 1) << 2 | (ushort)(bVar9 >> 6);
    local_9e = bVar9 & 7;
    local_aa = bVar8 >> 3 & 7;
    local_a8 = bVar8 & 7;
    local_36 = bVar4 >> 5 & 3;
    local_a6 = bVar1 >> 4 & 7;
    local_98 = (bVar3 & 3) << 1 | (ushort)(bVar2 >> 7);
    local_9a = bVar3 >> 2 & 7;
    local_3e = (param_2[0xc] & 1) << 1 | (ushort)(bVar4 >> 7);
    local_96 = bVar2 >> 4 & 7;
    local_94 = bVar2 >> 1 & 7;
    local_3c = (param_2[0x13] & 1) << 1 | (ushort)(bVar5 >> 7);
    local_a4 = bVar1 >> 1 & 7;
    local_a0 = bVar9 >> 3 & 7;
    local_90 = bVar7 >> 3 & 7;
    local_34 = bVar5 >> 5 & 3;
    local_92 = (bVar2 & 1) << 2 | (ushort)(bVar7 >> 6);
    local_44 = (bVar5 & 0x1f) << 1 | (ushort)(bVar6 >> 7);
    local_8c = bVar6 >> 4 & 7;
    local_2e = (ushort)(param_2[0xc] >> 1);
    local_8e = bVar7 & 7;
    local_9c = (ushort)(bVar3 >> 5);
    local_2c = (ushort)(param_2[0x13] >> 1);
    bVar1 = param_2[0x18];
    bVar2 = param_2[0x1c];
    bVar3 = param_2[0x17];
    bVar4 = param_2[0x1b];
    bVar5 = param_2[0x1e];
    bVar7 = param_2[0x16];
    bVar8 = param_2[0x1d];
    bVar9 = param_2[0x19];
    bVar10 = param_2[0x1f];
    local_7e = (bVar3 & 3) << 1 | (ushort)(bVar1 >> 7);
    local_8a = bVar6 >> 1 & 7;
    local_88 = (bVar6 & 1) << 2 | (ushort)(bVar7 >> 6);
    local_3a = (param_2[0x1a] & 1) << 1 | (ushort)(bVar4 >> 7);
    local_84 = bVar7 & 7;
    local_7a = bVar1 >> 1 & 7;
    local_86 = bVar7 >> 3 & 7;
    local_80 = bVar3 >> 2 & 7;
    local_42 = (bVar4 & 0x1f) << 1 | (ushort)(bVar2 >> 7);
    local_78 = (bVar1 & 1) << 2 | (ushort)(bVar9 >> 6);
    local_7c = bVar1 >> 4 & 7;
    local_74 = bVar9 & 7;
    local_70 = bVar2 >> 1 & 7;
    local_6e = (bVar2 & 1) << 2 | (ushort)(bVar8 >> 6);
    local_66 = bVar5 >> 2 & 7;
    local_32 = bVar4 >> 5 & 3;
    local_76 = bVar9 >> 3 & 7;
    local_72 = bVar2 >> 4 & 7;
    local_6c = bVar8 >> 3 & 7;
    local_64 = (bVar5 & 3) << 1 | (ushort)(bVar10 >> 7);
    local_6a = bVar8 & 7;
    local_82 = (ushort)(bVar3 >> 5);
    local_2a = (ushort)(param_2[0x1a] >> 1);
    local_68 = (ushort)(bVar5 >> 5);
    bVar1 = param_2[0x20];
    local_60 = bVar10 >> 1 & 7;
    local_5e = (bVar10 & 1) << 2 | (ushort)(bVar1 >> 6);
    local_5c = bVar1 >> 3 & 7;
    local_5a = bVar1 & 7;
    local_62 = bVar10 >> 4 & 7;
    FUN_000163b0(param_1,&local_58,&local_30,&local_40,&local_38,&local_48,&local_c0,param_3);
    uVar11 = 0;
  }
  else {
    uVar11 = 0xffffffff;
  }
  return uVar11;
}


/* 00015850 FUN_00015850 */

void FUN_00015850(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}


/* 0001585c FUN_0001585c */

void FUN_0001585c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  ushort local_c0;
  ushort local_be;
  ushort local_bc;
  ushort local_ba;
  byte local_b8;
  char local_b6;
  ushort local_b4;
  ushort local_b2;
  ushort local_b0;
  ushort local_ae;
  ushort local_ac;
  ushort local_aa;
  byte local_a8;
  ushort local_a6;
  ushort local_a4;
  ushort local_a2;
  ushort local_a0;
  byte local_9e;
  char local_9c;
  ushort local_9a;
  ushort local_98;
  ushort local_96;
  ushort local_94;
  ushort local_92;
  ushort local_90;
  byte local_8e;
  ushort local_8c;
  ushort local_8a;
  ushort local_88;
  ushort local_86;
  byte local_84;
  char local_82;
  ushort local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  byte local_74;
  ushort local_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  byte local_6a;
  char local_68;
  ushort local_66;
  ushort local_64;
  ushort local_62;
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  byte local_5a;
  ushort local_58;
  byte local_56;
  char local_54;
  ushort local_52;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;
  byte local_4a;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  ushort local_38;
  ushort local_36;
  ushort local_34;
  ushort local_32;
  char local_30 [2];
  char local_2e;
  char local_2c;
  char local_2a;
  
  FUN_00016278(param_1,param_2,&local_58,local_30,&local_40,&local_38,&local_48,&local_c0);
  *param_3 = ~(~((byte)((int)((uint)local_58 << 0x10) >> 0x12) & 0xf) & 0x2f);
  param_3[1] = local_56 & 0x3f | (byte)(((uint)local_58 << 0x10) >> 10);
  param_3[2] = (byte)((int)((uint)local_52 << 0x10) >> 0x12) & 7 | local_54 << 3;
  param_3[3] = (byte)((int)((uint)local_4e << 0x10) >> 0x12) & 3 |
               (byte)(((uint)local_52 << 0x10) >> 10) | (byte)((local_50 & 0xf) << 2);
  param_3[4] = local_4a & 7 | (byte)(((uint)local_4e << 0x10) >> 10) | (byte)((local_4c & 7) << 3);
  param_3[5] = (byte)((int)((uint)local_40 << 0x10) >> 0x11) & 1 | local_30[0] << 1;
  param_3[6] = (byte)((int)((uint)local_48 << 0x10) >> 0x11) & 0x1f |
               (byte)(((uint)local_40 << 0x10) >> 9) | (byte)((local_38 & 3) << 5);
  param_3[7] = (byte)((int)((uint)local_bc << 0x10) >> 0x12) & 1 |
               (byte)(((uint)local_48 << 0x10) >> 9) | (byte)((local_c0 & 7) << 4) |
               (byte)((local_be & 7) << 1);
  param_3[8] = local_b8 & 7 | (byte)(((uint)local_bc << 0x10) >> 10) | (byte)((local_ba & 7) << 3);
  param_3[9] = (byte)((int)((uint)local_b2 << 0x10) >> 0x11) & 3 | local_b6 << 5 |
               (byte)((local_b4 & 7) << 2);
  param_3[10] = (byte)((int)((uint)local_ac << 0x10) >> 0x12) & 1 |
                (byte)(((uint)local_b2 << 0x10) >> 9) | (byte)((local_b0 & 7) << 4) |
                (byte)((local_ae & 7) << 1);
  param_3[0xb] = local_a8 & 7 | (byte)(((uint)local_ac << 0x10) >> 10) | (byte)((local_aa & 7) << 3)
  ;
  param_3[0xc] = (byte)((int)((uint)local_3e << 0x10) >> 0x11) & 1 | local_2e << 1;
  param_3[0xd] = (byte)((int)((uint)local_46 << 0x10) >> 0x11) & 0x1f |
                 (byte)(((uint)local_3e << 0x10) >> 9) | (byte)((local_36 & 3) << 5);
  param_3[0xe] = (byte)((int)((uint)local_a2 << 0x10) >> 0x12) & 1 |
                 (byte)(((uint)local_46 << 0x10) >> 9) | (byte)((local_a6 & 7) << 4) |
                 (byte)((local_a4 & 7) << 1);
  param_3[0xf] = local_9e & 7 | (byte)(((uint)local_a2 << 0x10) >> 10) | (byte)((local_a0 & 7) << 3)
  ;
  param_3[0x10] =
       (byte)((int)((uint)local_98 << 0x10) >> 0x11) & 3 | local_9c << 5 |
       (byte)((local_9a & 7) << 2);
  param_3[0x11] =
       (byte)((int)((uint)local_92 << 0x10) >> 0x12) & 1 | (byte)(((uint)local_98 << 0x10) >> 9) |
       (byte)((local_96 & 7) << 4) | (byte)((local_94 & 7) << 1);
  param_3[0x12] =
       local_8e & 7 | (byte)(((uint)local_92 << 0x10) >> 10) | (byte)((local_90 & 7) << 3);
  param_3[0x13] = (byte)((int)((uint)local_3c << 0x10) >> 0x11) & 1 | local_2c << 1;
  param_3[0x14] =
       (byte)((int)((uint)local_44 << 0x10) >> 0x11) & 0x1f | (byte)(((uint)local_3c << 0x10) >> 9)
       | (byte)((local_34 & 3) << 5);
  param_3[0x15] =
       (byte)((int)((uint)local_88 << 0x10) >> 0x12) & 1 | (byte)(((uint)local_44 << 0x10) >> 9) |
       (byte)((local_8c & 7) << 4) | (byte)((local_8a & 7) << 1);
  param_3[0x16] =
       local_84 & 7 | (byte)(((uint)local_88 << 0x10) >> 10) | (byte)((local_86 & 7) << 3);
  param_3[0x17] =
       (byte)((int)((uint)local_7e << 0x10) >> 0x11) & 3 | local_82 << 5 |
       (byte)((local_80 & 7) << 2);
  param_3[0x18] =
       (byte)((int)((uint)local_78 << 0x10) >> 0x12) & 1 | (byte)(((uint)local_7e << 0x10) >> 9) |
       (byte)((local_7c & 7) << 4) | (byte)((local_7a & 7) << 1);
  param_3[0x19] =
       local_74 & 7 | (byte)(((uint)local_78 << 0x10) >> 10) | (byte)((local_76 & 7) << 3);
  param_3[0x1a] = (byte)((int)((uint)local_3a << 0x10) >> 0x11) & 1 | local_2a << 1;
  param_3[0x1b] =
       (byte)((int)((uint)local_42 << 0x10) >> 0x11) & 0x1f | (byte)(((uint)local_3a << 0x10) >> 9)
       | (byte)((local_32 & 3) << 5);
  param_3[0x1c] =
       (byte)((int)((uint)local_6e << 0x10) >> 0x12) & 1 | (byte)(((uint)local_42 << 0x10) >> 9) |
       (byte)((local_72 & 7) << 4) | (byte)((local_70 & 7) << 1);
  param_3[0x1d] =
       local_6a & 7 | (byte)(((uint)local_6e << 0x10) >> 10) | (byte)((local_6c & 7) << 3);
  param_3[0x1e] =
       (byte)((int)((uint)local_64 << 0x10) >> 0x11) & 3 | local_68 << 5 |
       (byte)((local_66 & 7) << 2);
  param_3[0x1f] =
       (byte)((int)((uint)local_5e << 0x10) >> 0x12) & 1 | (byte)(((uint)local_64 << 0x10) >> 9) |
       (byte)((local_62 & 7) << 4) | (byte)((local_60 & 7) << 1);
  param_3[0x20] =
       local_5a & 7 | (byte)(((uint)local_5e << 0x10) >> 10) | (byte)((local_5c & 7) << 3);
  return;
}


/* 00016278 FUN_00016278 */

void FUN_00016278(void *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  uint uVar1;
  short *psVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 auStack_168 [324];
  
  puVar9 = auStack_168;
  iVar6 = (int)param_1 + 0xf0;
  FUN_00017cdc(param_1,param_2,puVar9);
  FUN_00016e3c(param_1,puVar9,param_3);
  FUN_000195d4(param_1,param_3,puVar9);
  uVar1 = DAT_000163a0;
  uVar7 = (undefined2)DAT_000163a4;
  iVar8 = 0;
  while( true ) {
    FUN_00016558(param_1,puVar9,iVar6,DAT_000163a8,iVar6,param_4 + iVar8,param_5 + iVar8);
    FUN_00018124(param_1,DAT_000163a8,param_7 + iVar8,param_6 + iVar8,param_8);
    iVar5 = 0;
    psVar2 = DAT_000163ac;
    do {
      psVar2 = psVar2 + 1;
      iVar4 = (int)*(short *)(iVar6 + iVar5) + (int)*psVar2;
      if (uVar1 < iVar4 + 0x8000U) {
        uVar3 = uVar7;
        if (iVar4 < 1) {
          uVar3 = 0x8000;
        }
      }
      else {
        uVar3 = (short)iVar4;
      }
      *(undefined2 *)(iVar6 + iVar5) = uVar3;
      iVar5 = iVar5 + 2;
    } while (iVar5 != 0x50);
    iVar8 = iVar8 + 2;
    puVar9 = puVar9 + 0x50;
    if (iVar8 == 8) break;
    iVar6 = iVar6 + 0x50;
    param_8 = param_8 + 0x1a;
  }
  memcpy(param_1,(void *)((int)param_1 + 0x140),0xf0);
  return;
}


/* 000163b0 FUN_000163b0 */

void FUN_000163b0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,ushort *param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined2 local_1b8 [160];
  undefined1 auStack_78 [84];
  
  iVar13 = -1;
  iVar12 = 0;
  while( true ) {
    FUN_000188fc(param_1,(int)*(short *)(param_6 + iVar12),(int)*(short *)(param_5 + iVar12),param_7
                 ,auStack_78);
    FUN_00016d64(param_1,(int)*(short *)(param_3 + iVar12),(int)*(short *)(param_4 + iVar12),
                 auStack_78,param_1 + 0xf0);
    puVar6 = local_1b8 + iVar13;
    iVar9 = 0;
    do {
      puVar1 = (undefined2 *)(param_1 + 0xf0 + iVar9);
      iVar9 = iVar9 + 2;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar1;
    } while (iVar9 != 0x50);
    iVar12 = iVar12 + 2;
    iVar13 = iVar13 + 0x28;
    if (iVar12 == 8) break;
    param_7 = param_7 + 0x1a;
  }
  FUN_000196d8(param_1,param_2,local_1b8,param_8);
  uVar2 = DAT_00016548;
  uVar10 = (uint)*(ushort *)(param_1 + 0x284);
  puVar7 = param_8;
  do {
    iVar12 = (short)uVar10 * 0x6e14 + 0x4000;
    if (iVar12 < 0) {
      uVar3 = ~(ushort)((short)uVar10 * -0x6e14 + -0x4001 >> 0xf);
    }
    else {
      uVar3 = (ushort)((uint)(iVar12 * 2) >> 0x10);
    }
    puVar8 = puVar7 + 1;
    uVar11 = (int)(short)*puVar7 + (int)(short)uVar3;
    if (uVar2 < uVar11 + 0x8000) {
      uVar10 = DAT_0001654c;
      if ((int)uVar11 < 1) {
        uVar10 = 0x8000;
LAB_00016510:
        uVar3 = 0x8000;
      }
      else {
LAB_000164c8:
        uVar3 = (ushort)DAT_00016550;
      }
    }
    else {
      iVar12 = (int)(uVar11 * 0x10000) >> 0xf;
      uVar4 = iVar12 + 0x8000;
      uVar5 = uVar4;
      if (uVar4 <= uVar2) {
        uVar5 = DAT_00016554;
      }
      uVar10 = uVar11 & 0xffff;
      if (uVar2 < uVar4) {
        if (iVar12 < 1) goto LAB_00016510;
        goto LAB_000164c8;
      }
      uVar3 = (ushort)iVar12 & (ushort)uVar5;
    }
    *puVar7 = uVar3;
    puVar7 = puVar8;
    if (puVar8 == param_8 + 0xa0) {
      *(short *)(param_1 + 0x284) = (short)uVar10;
      return;
    }
  } while( true );
}


/* 00016558 FUN_00016558 */

void FUN_00016558(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,ushort *param_6
                 ,undefined2 *param_7)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort uVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  uint local_8c;
  uint local_80;
  ushort local_78 [42];
  
  iVar11 = 0;
  uVar3 = 0;
  do {
    while( true ) {
      sVar1 = (short)uVar3;
      uVar9 = (uint)(short)*(ushort *)(param_2 + iVar11);
      if ((int)uVar9 < 0) break;
      uVar3 = (uint)sVar1;
      if ((int)uVar3 < (int)uVar9) {
        uVar3 = uVar9;
      }
      uVar3 = uVar3 & 0xffff;
LAB_00016590:
      iVar11 = iVar11 + 2;
      if (iVar11 == 0x50) goto LAB_000165ec;
    }
    uVar3 = DAT_00016d54;
    if (uVar9 == 0xffff8000) goto LAB_00016590;
    uVar9 = (int)((uint)*(ushort *)(param_2 + iVar11) * -0x10000) >> 0x10;
    uVar3 = (int)sVar1;
    if ((int)sVar1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar11 = iVar11 + 2;
    uVar3 = uVar3 & 0xffff;
  } while (iVar11 != 0x50);
LAB_000165ec:
  if (uVar3 == 0) {
    sVar1 = 6;
  }
  else {
    iVar11 = FUN_00019998(uVar3 << 0x10);
    if (0x60000 < iVar11 * 0x10000) {
      local_80 = 6;
      uVar3 = 0;
      goto LAB_00016608;
    }
    sVar1 = 6 - (short)iVar11;
  }
  uVar3 = (uint)sVar1;
  local_80 = 6 - uVar3;
LAB_00016608:
  iVar11 = 0;
  do {
    uVar9 = (uint)*(short *)(param_2 + iVar11);
    if ((int)uVar9 < 0) {
      uVar7 = ~(ushort)((int)~uVar9 >> (uVar3 & 0xff));
    }
    else {
      uVar7 = (ushort)((int)uVar9 >> (uVar3 & 0xff));
    }
    *(ushort *)((int)local_78 + iVar11) = uVar7;
    iVar11 = iVar11 + 2;
  } while (iVar11 != 0x50);
  local_8c = 0x28;
  iVar10 = 0;
  uVar3 = 0x28;
  iVar11 = param_3;
  do {
    uVar9 = (uint)*(short *)(iVar11 + -2);
    iVar4 = uVar9 * (int)(short)local_78[0x27] +
            (int)*(short *)(iVar11 + -4) * (int)(short)local_78[0x26] +
            (int)*(short *)(iVar11 + -6) * (int)(short)local_78[0x25] +
            (int)*(short *)(iVar11 + -8) * (int)(short)local_78[0x24] +
            (int)*(short *)(iVar11 + -10) * (int)(short)local_78[0x23] +
            (int)*(short *)(iVar11 + -0xc) * (int)(short)local_78[0x22] +
            (int)*(short *)(iVar11 + -0xe) * (int)(short)local_78[0x21] +
            (int)*(short *)(iVar11 + -0x10) * (int)(short)local_78[0x20] +
            (int)*(short *)(iVar11 + -0x12) * (int)(short)local_78[0x1f] +
            (int)*(short *)(iVar11 + -0x14) * (int)(short)local_78[0x1e] +
            (int)*(short *)(iVar11 + -0x16) * (int)(short)local_78[0x1d] +
            (int)*(short *)(iVar11 + -0x18) * (int)(short)local_78[0x1c] +
            (int)*(short *)(iVar11 + -0x1a) * (int)(short)local_78[0x1b] +
            (int)*(short *)(iVar11 + -0x1c) * (int)(short)local_78[0x1a] +
            (int)*(short *)(iVar11 + -0x1e) * (int)(short)local_78[0x19] +
            (int)*(short *)(iVar11 + -0x20) * (int)(short)local_78[0x18] +
            (int)*(short *)(iVar11 + -0x22) * (int)(short)local_78[0x17] +
            (int)*(short *)(iVar11 + -0x24) * (int)(short)local_78[0x16] +
            (int)*(short *)(iVar11 + -0x26) * (int)(short)local_78[0x15] +
            (int)*(short *)(iVar11 + -0x28) * (int)(short)local_78[0x14] +
            (int)*(short *)(iVar11 + -0x2a) * (int)(short)local_78[0x13] +
            (int)*(short *)(iVar11 + -0x2c) * (int)(short)local_78[0x12] +
            (int)*(short *)(iVar11 + -0x2e) * (int)(short)local_78[0x11] +
            (int)*(short *)(iVar11 + -0x30) * (int)(short)local_78[0x10] +
            (int)*(short *)(iVar11 + -0x32) * (int)(short)local_78[0xf] +
            (int)*(short *)(iVar11 + -0x34) * (int)(short)local_78[0xe] +
            (int)*(short *)(iVar11 + -0x36) * (int)(short)local_78[0xd] +
            (int)*(short *)(iVar11 + -0x38) * (int)(short)local_78[0xc] +
            (int)*(short *)(iVar11 + -0x3a) * (int)(short)local_78[0xb] +
            (int)*(short *)(iVar11 + -0x3c) * (int)(short)local_78[10] +
            (int)*(short *)(iVar11 + -0x3e) * (int)(short)local_78[9] +
            (int)*(short *)(iVar11 + -0x40) * (int)(short)local_78[8] +
            (int)*(short *)(iVar11 + -0x42) * (int)(short)local_78[7] +
            (int)*(short *)(iVar11 + -0x44) * (int)(short)local_78[6] +
            (int)*(short *)(iVar11 + -0x46) * (int)(short)local_78[5] +
            (int)*(short *)(iVar11 + -0x48) * (int)(short)local_78[4] +
            (int)*(short *)(iVar11 + -0x4a) * (int)(short)local_78[3] +
            (int)*(short *)(iVar11 + -0x4c) * (int)(short)local_78[2] +
            (int)*(short *)(iVar11 + -0x50) * (int)(short)local_78[0] +
            (int)(short)local_78[1] * (int)*(short *)(iVar11 + -0x4e);
    if (iVar10 < iVar4) {
      uVar9 = uVar3 & 0xffff;
    }
    uVar3 = uVar3 + 1;
    if (iVar10 < iVar4) {
      iVar10 = iVar4;
      local_8c = uVar9;
    }
    iVar11 = iVar11 + -2;
  } while (uVar3 != 0x79);
  iVar11 = (iVar10 << 1) >> (local_80 & 0xff);
  iVar4 = 0;
  puVar5 = (ushort *)((param_3 - ((int)(local_8c << 0x10) >> 0xf)) + -2);
  *param_6 = (ushort)local_8c;
  iVar10 = 0;
  do {
    puVar5 = puVar5 + 1;
    iVar10 = iVar10 + 1;
    uVar3 = (int)((uint)*puVar5 << 0x10) >> 0x10;
    if ((int)uVar3 < 0) {
      uVar3 = ~((int)~uVar3 >> 3);
    }
    else {
      uVar3 = (int)((uint)*puVar5 << 0x10) >> 0x13;
    }
    iVar4 = uVar3 * uVar3 + iVar4;
  } while (iVar10 != 0x28);
  if (iVar11 < 1) {
    *param_7 = 0;
    uVar3 = (uint)*param_6;
switchD_00016c08_caseD_0:
    iVar10 = DAT_00016d5c;
    iVar11 = DAT_00016d58;
    psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
    iVar4 = 0;
    do {
      psVar12 = psVar12 + 1;
      iVar6 = *psVar12 * 0xccd + 0x4000;
      if (iVar6 < 0) {
        uVar7 = ~(ushort)(*psVar12 * -0xccd + -0x4001 >> 0xf);
      }
      else {
        uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
      }
      *(ushort *)(param_5 + iVar4) = uVar7;
      iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
      if (iVar11 < iVar6) {
        uVar8 = (undefined2)DAT_00016d54;
      }
      else if (iVar6 < iVar10) {
        uVar8 = 0x8000;
      }
      else {
        uVar8 = (undefined2)iVar6;
      }
      *(undefined2 *)(param_4 + iVar4) = uVar8;
      iVar4 = iVar4 + 2;
    } while (iVar4 != 0x50);
  }
  else {
    iVar10 = iVar4 * 2;
    if (iVar11 + iVar4 * -2 < 0 == SBORROW4(iVar11,iVar10)) {
      *param_7 = 3;
      uVar3 = (uint)*param_6;
    }
    else {
      sVar1 = FUN_00019998(iVar10);
      uVar9 = 0;
      psVar12 = DAT_00016d60;
      do {
        psVar12 = psVar12 + 1;
        sVar2 = FUN_0001985c((iVar10 << ((int)sVar1 & 0xffU)) >> 0x10,(int)*psVar12);
        iVar4 = (uVar9 + 1) * 0x10000;
        if ((iVar11 << ((int)sVar1 & 0xffU)) >> 0x10 <= (int)sVar2) {
          *param_7 = (short)uVar9;
          iVar10 = DAT_00016d5c;
          iVar11 = DAT_00016d58;
          uVar3 = (uint)*param_6;
          switch((short)uVar9) {
          case 0:
            goto switchD_00016c08_caseD_0;
          case 1:
            psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
            iVar4 = 0;
            do {
              psVar12 = psVar12 + 1;
              iVar6 = *psVar12 * 0x2ccd + 0x4000;
              if (iVar6 < 0) {
                uVar7 = ~(ushort)(*psVar12 * -0x2ccd + -0x4001 >> 0xf);
              }
              else {
                uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
              }
              *(ushort *)(param_5 + iVar4) = uVar7;
              iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
              if (iVar11 < iVar6) {
                uVar8 = (undefined2)DAT_00016d54;
              }
              else if (iVar6 < iVar10) {
                uVar8 = 0x8000;
              }
              else {
                uVar8 = (undefined2)iVar6;
              }
              *(undefined2 *)(param_4 + iVar4) = uVar8;
              iVar4 = iVar4 + 2;
            } while (iVar4 != 0x50);
            return;
          case 2:
            psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
            iVar4 = 0;
            do {
              psVar12 = psVar12 + 1;
              iVar6 = *psVar12 * 0x5333 + 0x4000;
              if (iVar6 < 0) {
                uVar7 = ~(ushort)(*psVar12 * -0x5333 + -0x4001 >> 0xf);
              }
              else {
                uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
              }
              *(ushort *)(param_5 + iVar4) = uVar7;
              iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
              if (iVar11 < iVar6) {
                uVar8 = (undefined2)DAT_00016d54;
              }
              else if (iVar6 < iVar10) {
                uVar8 = 0x8000;
              }
              else {
                uVar8 = (undefined2)iVar6;
              }
              *(undefined2 *)(param_4 + iVar4) = uVar8;
              iVar4 = iVar4 + 2;
            } while (iVar4 != 0x50);
            return;
          case 3:
            goto switchD_00016c08_caseD_3;
          default:
            return;
          }
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (iVar4 >> 0x10 != 3);
      *param_7 = (short)((uint)iVar4 >> 0x10);
      uVar3 = (uint)*param_6;
    }
switchD_00016c08_caseD_3:
    iVar10 = DAT_00016d5c;
    iVar11 = DAT_00016d58;
    psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
    iVar4 = 0;
    do {
      psVar12 = psVar12 + 1;
      iVar6 = *psVar12 * 0x7fff + 0x4000;
      if (iVar6 < 0) {
        uVar7 = ~(ushort)(*psVar12 * -0x7fff + -0x4001 >> 0xf);
      }
      else {
        uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
      }
      *(ushort *)(param_5 + iVar4) = uVar7;
      iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
      if (iVar11 < iVar6) {
        uVar8 = (undefined2)DAT_00016d54;
      }
      else if (iVar6 < iVar10) {
        uVar8 = 0x8000;
      }
      else {
        uVar8 = (undefined2)iVar6;
      }
      *(undefined2 *)(param_4 + iVar4) = uVar8;
      iVar4 = iVar4 + 2;
    } while (iVar4 != 0x50);
  }
  return;
}


/* 00016d64 FUN_00016d64 */

void FUN_00016d64(int param_1,ushort param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  short *psVar10;
  
  uVar2 = DAT_00016e34;
  if (0x50 < (ushort)(param_2 - 0x28)) {
    param_2 = *(ushort *)(param_1 + 0x270);
  }
  sVar1 = *(short *)(DAT_00016e30 + param_3 * 2);
  uVar9 = (undefined2)DAT_00016e38;
  *(ushort *)(param_1 + 0x270) = param_2;
  psVar10 = (short *)((param_5 - ((int)((uint)param_2 << 0x10) >> 0xf)) + -2);
  iVar6 = 0;
  do {
    psVar10 = psVar10 + 1;
    iVar5 = (int)sVar1 * (int)*psVar10;
    iVar7 = iVar5 + 0x4000;
    if (iVar7 < 0) {
      uVar3 = ~(ushort)(-0x4001 - iVar5 >> 0xf);
    }
    else {
      uVar3 = (ushort)((uint)(iVar7 * 2) >> 0x10);
    }
    iVar5 = (int)*(short *)(param_4 + iVar6) + (int)(short)uVar3;
    if (uVar2 < iVar5 + 0x8000U) {
      uVar4 = uVar9;
      if (iVar5 < 1) {
        uVar4 = 0x8000;
      }
    }
    else {
      uVar4 = (short)iVar5;
    }
    *(undefined2 *)(param_5 + iVar6) = uVar4;
    iVar6 = iVar6 + 2;
  } while (iVar6 != 0x50);
  iVar6 = 0x78;
  puVar8 = (undefined2 *)(param_5 + -0xa2);
  do {
    iVar6 = iVar6 + -1;
    puVar8[-0x27] = puVar8[1];
    puVar8 = puVar8 + 1;
  } while (iVar6 != 0);
  return;
}


/* 00016e3c FUN_00016e3c */

/* WARNING: Type propagation algorithm not settling */

void FUN_00016e3c(undefined4 param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  short sVar9;
  char *pcVar10;
  short sVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined2 *puVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  int *piVar22;
  int iVar23;
  ushort *puVar24;
  ushort *puVar25;
  short *psVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int local_bc;
  int local_94;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c [2];
  undefined4 uStack_64;
  short local_50 [10];
  undefined2 local_3c [12];
  
  iVar29 = 0;
  uVar13 = 0;
  do {
    while( true ) {
      sVar11 = (short)uVar13;
      uVar27 = (uint)(short)*(ushort *)((int)param_2 + iVar29);
      if ((int)uVar27 < 0) break;
      uVar13 = (uint)sVar11;
      if ((int)uVar13 < (int)uVar27) {
        uVar13 = uVar27;
      }
      uVar13 = uVar13 & 0xffff;
LAB_00016e70:
      iVar29 = iVar29 + 2;
      if (iVar29 == 0x140) goto LAB_00016ecc;
    }
    uVar13 = DAT_00017cc4;
    if (uVar27 == 0xffff8000) goto LAB_00016e70;
    uVar27 = (int)((uint)*(ushort *)((int)param_2 + iVar29) * -0x10000) >> 0x10;
    uVar13 = (int)sVar11;
    if ((int)sVar11 < (int)uVar27) {
      uVar13 = uVar27;
    }
    iVar29 = iVar29 + 2;
    uVar13 = uVar13 & 0xffff;
  } while (iVar29 != 0x140);
LAB_00016ecc:
  if (uVar13 == 0) {
    local_94 = 0;
  }
  else {
    uVar13 = FUN_00019998(uVar13 << 0x10);
    local_94 = (4 - (uVar13 & 0xffff)) * 0x10000;
    if (0 < local_94 >> 0x10) {
      switch(local_94 >> 0x10) {
      case 1:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 1) * 0x4000;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 1) * 0x8000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
        break;
      case 2:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 2) * 0x2000;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 2) * 0x4000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
        break;
      case 3:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 4) * 0x1000;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 4) * 0x2000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
        break;
      case 4:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 8) * 0x800;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 8) * 0x1000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
      }
    }
  }
  piVar15 = &local_88;
  uVar12 = *param_2;
  piVar22 = &uStack_64;
  do {
    piVar22 = piVar22 + -1;
    *piVar22 = 0;
  } while (piVar22 != &local_88);
  iVar29 = (uint)uVar12 << 0x10;
  iVar23 = iVar29 >> 0x10;
  iVar18 = (int)(short)param_2[1];
  iVar19 = (int)(short)param_2[2];
  iVar30 = (int)(short)param_2[3];
  iVar20 = (int)(short)param_2[4];
  iVar14 = (int)(short)param_2[5];
  iVar31 = (int)(short)param_2[6];
  iVar32 = (int)((uint)param_2[7] << 0x10) >> 0x10;
  local_84 = iVar32 * (short)param_2[6] +
             iVar31 * (short)param_2[5] +
             iVar14 * (short)param_2[4] +
             iVar20 * (short)param_2[3] +
             iVar30 * (short)param_2[2] + iVar19 * (short)param_2[1] + iVar23 * iVar18 + local_84;
  local_80 = iVar32 * (short)param_2[5] +
             iVar31 * (short)param_2[4] +
             iVar14 * (short)param_2[3] +
             iVar20 * (short)param_2[2] + iVar30 * (short)param_2[1] + iVar23 * iVar19 + local_80;
  iVar18 = iVar32 * iVar32 +
           iVar31 * iVar31 +
           iVar14 * iVar14 +
           iVar20 * iVar20 +
           iVar30 * iVar30 + iVar19 * iVar19 + iVar18 * iVar18 + iVar23 * iVar23 + local_88;
  local_70 = iVar32 * (short)param_2[1] + iVar23 * iVar31 + local_70;
  local_7c = iVar32 * (short)param_2[4] +
             iVar31 * (short)param_2[3] +
             iVar14 * (short)param_2[2] + iVar20 * (short)param_2[1] + iVar23 * iVar30 + local_7c;
  local_78 = iVar32 * (short)param_2[3] +
             iVar31 * (short)param_2[2] + iVar14 * (short)param_2[1] + iVar23 * iVar20 + local_78;
  local_74 = iVar32 * (short)param_2[2] + iVar31 * (short)param_2[1] + iVar23 * iVar14 + local_74;
  local_bc = iVar23 * iVar32 + local_6c[0];
  puVar24 = param_2 + 0x9f;
  puVar25 = param_2 + 7;
  iVar23 = (uint)param_2[7] << 0x10;
  iVar32 = local_6c[1];
  do {
    puVar2 = puVar25 + -1;
    puVar1 = puVar25 + 1;
    puVar3 = puVar25 + -2;
    puVar4 = puVar25 + -3;
    puVar5 = puVar25 + -4;
    puVar6 = puVar25 + -5;
    puVar7 = puVar25 + -6;
    puVar8 = puVar25 + -7;
    iVar14 = (int)((uint)*puVar1 << 0x10) >> 0x10;
    local_84 = iVar14 * (iVar23 >> 0x10) + local_84;
    puVar25 = puVar25 + 1;
    local_80 = iVar14 * (short)*puVar2 + local_80;
    local_7c = iVar14 * (short)*puVar3 + local_7c;
    local_78 = iVar14 * (short)*puVar4 + local_78;
    local_74 = iVar14 * (short)*puVar5 + local_74;
    local_70 = iVar14 * (short)*puVar6 + local_70;
    iVar18 = iVar14 * iVar14 + iVar18;
    local_bc = iVar14 * (short)*puVar7 + local_bc;
    iVar32 = iVar14 * (short)*puVar8 + iVar32;
    iVar23 = (uint)*puVar1 << 0x10;
  } while (puVar25 != puVar24);
  local_6c[0] = local_bc;
  local_6c[1] = iVar32;
  iVar23 = 8;
  piVar22 = &local_88;
  while( true ) {
    piVar22[8] = iVar32 << 1;
    if (iVar23 == 0) break;
    iVar32 = piVar22[7];
    iVar23 = iVar23 + -1;
    piVar22 = piVar22 + -1;
  }
  if (0 < local_94 >> 0x10) {
    while (*param_2 = (ushort)((iVar29 >> 0x10) << (local_94 >> 0x10 & 0xffU)), puVar24 != param_2)
    {
      param_2 = param_2 + 1;
      iVar29 = (uint)*param_2 << 0x10;
    }
  }
  if (iVar18 == 0) {
    iVar29 = 0;
    do {
      *(undefined2 *)((int)param_3 + iVar29) = 0;
      iVar29 = iVar29 + 2;
    } while (iVar29 != 0x10);
  }
  else {
    local_88 = iVar18;
    sVar11 = FUN_00019998(iVar18);
    pcVar10 = DAT_00017cd4;
    uVar13 = DAT_00017cc4;
    iVar29 = 0;
    while( true ) {
      *(short *)((int)local_3c + iVar29) = (short)((uint)(iVar18 << ((int)sVar11 & 0xffU)) >> 0x10);
      iVar29 = iVar29 + 2;
      if (iVar29 == 0x12) break;
      piVar15 = piVar15 + 1;
      iVar18 = *piVar15;
    }
    puVar21 = (undefined2 *)&uStack_64;
    puVar16 = local_3c;
    do {
      puVar16 = puVar16 + 1;
      puVar21 = puVar21 + 1;
      *puVar21 = *puVar16;
    } while (puVar16 != local_3c + 7);
    iVar29 = 0;
    do {
      *(undefined2 *)((int)local_50 + iVar29) = *(undefined2 *)((int)local_3c + iVar29);
      iVar29 = iVar29 + 2;
    } while (iVar29 != 0x12);
    iVar29 = 7;
    sVar11 = (short)DAT_00017cc4;
    iVar23 = 1;
    puVar24 = param_3;
    while( true ) {
      iVar32 = (uint)(ushort)local_50[1] << 0x10;
      iVar14 = iVar32 >> 0x10;
      uVar12 = local_50[1];
      if (iVar14 < 0) {
        uVar27 = DAT_00017cc4;
        if (iVar14 != -0x8000) {
          uVar27 = (uint)(ushort)local_50[1] * -0x10000 >> 0x10;
        }
        uVar12 = (ushort)uVar27;
      }
      iVar18 = (int)local_50[0];
      if (iVar18 < (short)uVar12) goto LAB_00017aec;
      uVar12 = FUN_00019b24();
      *puVar24 = uVar12;
      if (0 < iVar32) {
        *puVar24 = -uVar12;
      }
      if (iVar29 == 0) break;
      iVar32 = (int)(short)*puVar24;
      iVar23 = iVar32 * iVar14 + 0x4000;
      if (iVar23 < 0) {
        uVar12 = ~(ushort)(-0x4001 - iVar32 * iVar14 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)(iVar23 * 2) >> 0x10);
      }
      iVar18 = iVar18 + (short)uVar12;
      if (pcVar10 < (char *)(iVar18 + 0x8000)) {
        local_50[0] = sVar11;
        if (iVar18 < 1) {
          local_50[0] = -0x8000;
        }
      }
      else {
        local_50[0] = (short)iVar18;
      }
      puVar16 = (undefined2 *)&uStack_64;
      iVar23 = 1;
      psVar26 = local_50;
      do {
        sVar9 = puVar16[1];
        iVar23 = iVar23 + 1;
        iVar14 = iVar32 * sVar9;
        iVar18 = iVar14 + 0x4000;
        if (iVar18 < 0) {
          uVar12 = ~(ushort)(-0x4001 - iVar14 >> 0xf);
        }
        else {
          uVar12 = (ushort)((uint)(iVar18 * 2) >> 0x10);
        }
        uVar27 = (int)psVar26[2] + (int)(short)uVar12;
        if (pcVar10 < (char *)(uVar27 + 0x8000)) {
          uVar28 = uVar13;
          if ((int)uVar27 < 1) {
            uVar28 = 0x8000;
          }
        }
        else {
          uVar28 = uVar27 & 0xffff;
        }
        iVar14 = iVar32 * psVar26[2];
        iVar18 = iVar14 + 0x4000;
        psVar26[1] = (short)uVar28;
        if (iVar18 < 0) {
          uVar12 = ~(ushort)(-0x4001 - iVar14 >> 0xf);
        }
        else {
          uVar12 = (ushort)((uint)(iVar18 * 2) >> 0x10);
        }
        uVar27 = (int)sVar9 + (int)(short)uVar12;
        if (pcVar10 < (char *)(uVar27 + 0x8000)) {
          uVar28 = uVar13;
          if ((int)uVar27 < 1) {
            uVar28 = 0x8000;
          }
        }
        else {
          uVar28 = uVar27 & 0xffff;
        }
        puVar16 = puVar16 + 1;
        *puVar16 = (short)uVar28;
        psVar26 = psVar26 + 1;
      } while (iVar23 <= iVar29);
      iVar29 = iVar29 + -1;
      iVar23 = 8 - iVar29;
      puVar24 = puVar24 + 1;
    }
  }
  goto LAB_00017270;
  while( true ) {
    iVar23 = iVar23 + 2;
    puVar24 = puVar24 + 2;
    *puVar25 = 0;
    if (iVar23 == 9) break;
LAB_00017aec:
    puVar25 = puVar24 + 1;
    *puVar24 = 0;
    if (iVar23 == 8) break;
  }
LAB_00017270:
  iVar23 = DAT_00017ccc;
  iVar29 = DAT_00017cc8;
  puVar24 = param_3;
  do {
    puVar25 = puVar24 + 1;
    uVar13 = (uint)*puVar24;
    iVar32 = uVar13 * 0x10000;
    iVar14 = iVar32 >> 0x10;
    if (iVar14 < 0) {
      uVar27 = DAT_00017cd0;
      if (iVar14 != -0x8000) {
        uVar13 = uVar13 * -0x10000 >> 0x10;
        goto LAB_00017284;
      }
    }
    else {
LAB_00017284:
      iVar14 = uVar13 * 0x10000;
      if (iVar29 < iVar14 >> 0x10) {
        if (iVar23 < iVar14 >> 0x10) {
          uVar27 = (uint)((iVar14 + -0x66000000) * 4) >> 0x10;
        }
        else {
          uVar27 = uVar13 - 0x2b33 & 0xffff;
        }
      }
      else {
        uVar27 = iVar14 >> 0x11 & 0xffff;
      }
    }
    uVar12 = (ushort)uVar27;
    if (iVar32 < 0) {
      uVar12 = (ushort)(uVar27 * -0x10000 >> 0x10);
    }
    *puVar24 = uVar12;
    puVar24 = puVar25;
    if (puVar25 == param_3 + 8) {
      uVar13 = (short)*param_3 * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)*param_3 * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x100;
      if ("/lib/ld-uClibc.so.0" + (short)uVar12 + 0xc < (char *)0x10000) {
        iVar29 = iVar29 * 0x10000;
        uVar13 = iVar29 >> 0x10;
        if ((int)uVar13 < 0) {
          uVar12 = ~(ushort)((int)~uVar13 >> 9);
        }
        else {
          uVar12 = (ushort)(iVar29 >> 0x19);
        }
      }
      else {
        uVar17 = DAT_00017cd8;
        if (0 < iVar29) {
          uVar17 = 0x3f;
        }
        uVar12 = (ushort)uVar17;
      }
      iVar29 = (int)(short)uVar12;
      if (iVar29 < 0x20) {
        if (iVar29 + 0x20 < 0 == SCARRY4(iVar29,0x20)) {
          uVar12 = uVar12 + 0x20;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x3f;
      }
      *param_3 = uVar12;
      pcVar10 = DAT_00017cd4;
      uVar13 = (short)param_3[1] * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[1] * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x100;
      if ("/lib/ld-uClibc.so.0" + (short)uVar12 + 0xc < (char *)0x10000) {
        iVar29 = iVar29 * 0x10000;
        uVar13 = iVar29 >> 0x10;
        if ((int)uVar13 < 0) {
          uVar12 = ~(ushort)((int)~uVar13 >> 9);
        }
        else {
          uVar12 = (ushort)(iVar29 >> 0x19);
        }
      }
      else {
        uVar17 = DAT_00017cd8;
        if (0 < iVar29) {
          uVar17 = 0x3f;
        }
        uVar12 = (ushort)uVar17;
      }
      iVar29 = (int)(short)uVar12;
      if (iVar29 < 0x20) {
        if (iVar29 + 0x20 < 0 == SCARRY4(iVar29,0x20)) {
          uVar12 = uVar12 + 0x20;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x3f;
      }
      param_3[1] = uVar12;
      uVar13 = (short)param_3[2] * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[2] * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x800;
      if (pcVar10 < (char *)((short)uVar12 + 0x8800)) {
        sVar11 = (short)pcVar10 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (pcVar10 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 0x10) {
        if (iVar29 + 0x10 < 0 == SCARRY4(iVar29,0x10)) {
          uVar12 = sVar11 + 0x10;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x1f;
      }
      param_3[2] = uVar12;
      uVar13 = (short)param_3[3] * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[3] * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0xa00;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7600)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 0x10) {
        if (iVar29 + 0x10 < 0 == SCARRY4(iVar29,0x10)) {
          uVar12 = sVar11 + 0x10;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x1f;
      }
      param_3[3] = uVar12;
      uVar13 = (short)param_3[4] * 0x368c;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[4] * 0x6d18) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x5e;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x805e)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 8) {
        if (iVar29 + 8 < 0 == SCARRY4(iVar29,8)) {
          uVar12 = sVar11 + 8;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0xf;
      }
      param_3[4] = uVar12;
      uVar13 = (short)param_3[5] * 0x3c00;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[5] * 0x7800) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0x700;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7900)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 8) {
        if (iVar29 + 8 < 0 == SCARRY4(iVar29,8)) {
          uVar12 = sVar11 + 8;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0xf;
      }
      param_3[5] = uVar12;
      uVar13 = (short)param_3[6] * 0x2156;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[6] * 0x42ac) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0x155;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7eab)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 4) {
        if (iVar29 + 4 < 0 == SCARRY4(iVar29,4)) {
          uVar12 = sVar11 + 4;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 7;
      }
      param_3[6] = uVar12;
      uVar13 = (short)param_3[7] * 0x234c;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[7] * 0x4698) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0x478;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7b88)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 4) {
        if (iVar29 + 4 < 0 == SCARRY4(iVar29,4)) {
          uVar12 = sVar11 + 4;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 7;
      }
      param_3[7] = uVar12;
      return;
    }
  } while( true );
}


/* 00017cdc FUN_00017cdc */

void FUN_00017cdc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  uVar1 = DAT_00017edc;
  uVar14 = *(uint *)(param_1 + 0x234);
  uVar8 = (undefined2)DAT_00017ee0;
  iVar7 = 0;
  iVar2 = *(int *)(param_1 + 0x238) << 0x10;
  uVar11 = (uint)*(ushort *)(param_1 + 0x230);
  do {
    iVar6 = (uint)*(ushort *)(param_2 + iVar7) << 0x10;
    uVar9 = iVar6 >> 0x10;
    if ((int)uVar9 < 0) {
      uVar9 = ~((int)~uVar9 >> 3);
    }
    else {
      uVar9 = iVar6 >> 0x13;
    }
    uVar10 = (uVar9 << 0x12) >> 0x10;
    if ((int)uVar14 < 0) {
      uVar5 = ~((int)~uVar14 >> 0xf) & 0xffff;
    }
    else {
      uVar5 = (uVar14 << 1) >> 0x10;
    }
    iVar6 = (int)((uVar14 + uVar5 * -0x8000) * 0x10000) >> 0x10;
    iVar12 = iVar6 * 0x7fdf + 0x4000;
    bVar15 = iVar12 < 0;
    if (bVar15) {
      iVar12 = iVar6 * -0x7fdf;
    }
    if (bVar15) {
      iVar12 = iVar12 + -0x4000;
    }
    if (bVar15) {
      iVar12 = iVar12 + -1;
    }
    uVar13 = iVar12 >> 0xf;
    if (bVar15) {
      uVar13 = ~uVar13;
    }
    uVar5 = (short)uVar5 * 0x7fdf;
    uVar13 = uVar13 + ((int)((uVar10 - uVar11) * 0x10000) >> 1);
    if ((int)uVar5 < 0) {
      if (-1 < (int)uVar13) goto LAB_00017e50;
      if (~uVar13 + ~uVar5 < 0x7fffffff) {
        iVar6 = -(~uVar13 + ~uVar5);
        uVar14 = iVar6 - 2;
        uVar11 = iVar6 + 0x3ffe;
      }
      else {
        uVar14 = 0x80000000;
        uVar11 = DAT_00017ee4;
      }
    }
    else if ((int)uVar13 < 1) {
LAB_00017e50:
      uVar14 = uVar13 + uVar5;
      if (-1 < (int)uVar14) goto LAB_00017e60;
      uVar11 = uVar14 + 0x4000;
    }
    else {
      if (uVar13 + uVar5 < 0x7fffffff) {
LAB_00017e60:
        uVar14 = uVar13 + uVar5;
        uVar11 = uVar14 + 0x4000;
        if (uVar14 + 0x4000 < 0x7ffffffe || uVar14 == 0x7fffbffe) goto LAB_00017db8;
      }
      else {
        uVar14 = 0x7fffffff;
      }
      uVar11 = 0x7fffffff;
    }
LAB_00017db8:
    uVar5 = (iVar2 >> 0x10) * -0x6e14 + 0x4000;
    bVar15 = (int)uVar5 < 0;
    if (!bVar15) {
      uVar5 = uVar5 * 2 >> 0x10;
    }
    uVar3 = (ushort)uVar5;
    if (bVar15) {
      uVar3 = ~(ushort)((iVar2 >> 0x10) * 0x6e14 + -0x4001 >> 0xf);
    }
    if ((int)uVar11 < 0) {
      uVar11 = ~((int)~uVar11 >> 0xf) & 0xffff;
    }
    else {
      uVar11 = (uVar11 << 1) >> 0x10;
    }
    iVar2 = uVar11 << 0x10;
    iVar6 = (iVar2 >> 0x10) + (int)(short)uVar3;
    if (uVar1 < iVar6 + 0x8000U) {
      uVar4 = uVar8;
      if (iVar6 < 1) {
        uVar4 = 0x8000;
      }
    }
    else {
      uVar4 = (short)iVar6;
    }
    *(undefined2 *)(param_3 + iVar7) = uVar4;
    iVar7 = iVar7 + 2;
    uVar11 = uVar10;
    if (iVar7 == 0x140) {
      *(short *)(param_1 + 0x230) = (short)((uVar9 << 0x12) >> 0x10);
      *(uint *)(param_1 + 0x234) = uVar14;
      *(int *)(param_1 + 0x238) = iVar2 >> 0x10;
      return;
    }
  } while( true );
}


/* 00017ee8 FUN_00017ee8 */

void FUN_00017ee8(int param_1,undefined2 *param_2,short *param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint in_r12;
  bool bVar6;
  
  if (param_1 < 0x10) {
    uVar3 = 0;
  }
  else {
    in_r12 = (param_1 >> 3) - 1U & 0xffff;
    uVar3 = (in_r12 << 0x13) >> 0x10;
  }
  if (param_1 < 0x10) {
    in_r12 = uVar3;
  }
  uVar3 = param_1 - uVar3 & 0xffff;
  bVar6 = uVar3 == 0;
  if (bVar6) {
    in_r12 = DAT_00017f6c;
  }
  uVar5 = (undefined2)in_r12;
  if (bVar6) {
    uVar3 = 7;
  }
  sVar1 = (short)uVar3;
  if (!bVar6) {
    iVar4 = uVar3 * 0x10000;
    if (uVar3 == 7 || iVar4 < 0x70000) {
      do {
        uVar2 = iVar4 << 1 | 0x10000;
        uVar3 = uVar2 >> 0x10;
        sVar1 = (short)(uVar2 >> 0x10);
        uVar2 = in_r12 - 1;
        iVar4 = uVar3 * 0x10000;
        in_r12 = uVar2 & 0xffff;
        uVar5 = (undefined2)uVar2;
      } while (uVar3 == 7 || iVar4 < 0x70000);
    }
    sVar1 = sVar1 + -8;
  }
  *param_2 = uVar5;
  *param_3 = sVar1;
  return;
}


/* 00017f70 FUN_00017f70 */

void FUN_00017f70(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  
  puVar1 = param_2;
  switch(param_1) {
  case 0:
    puVar1 = param_2 + 1;
    puVar2 = param_3 + 1;
    *param_3 = *param_2;
    iVar3 = 0xc;
    break;
  case 1:
    *param_3 = 0;
    param_3[1] = *param_2;
    iVar3 = 0xc;
    param_3 = param_3 + 2;
    goto LAB_0001801c;
  case 2:
    iVar3 = 0xd;
    puVar2 = param_3;
    break;
  case 3:
    *param_3 = 0;
    iVar3 = 0xd;
    puVar2 = param_3 + 1;
    break;
  default:
    goto switchD_00017f78_default;
  }
  while( true ) {
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar3 = iVar3 + -1;
    puVar2[2] = *puVar1;
    param_3 = puVar2 + 3;
    param_2 = puVar1;
    if (iVar3 == 0) break;
LAB_0001801c:
    puVar1 = param_2 + 1;
    puVar2 = param_3;
  }
switchD_00017f78_default:
  if ((param_1 + 1) * 0x10000 < 0x30001) {
    puVar1 = param_3;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
      puVar1 = puVar2;
    } while (puVar2 != (undefined2 *)((int)param_3 + ((uint)((2 - param_1) * 0x10000) >> 0xf) + 2));
  }
  return;
}


/* 00018034 FUN_00018034 */

void FUN_00018034(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  
  sVar1 = *(short *)(DAT_00018118 + param_2 * 2);
  sVar3 = FUN_0001982c(6,param_3,param_3,DAT_00018118,param_4);
  sVar4 = FUN_0001982c((int)sVar3,1);
  sVar4 = FUN_00019a5c(1,(int)sVar4);
  uVar2 = DAT_0001811c;
  sVar11 = (short)DAT_00018120;
  iVar10 = 0;
  do {
    iVar9 = (int)sVar1 *
            ((int)((uint)*(ushort *)(param_1 + iVar10) * 0x20000000 + -0x70000000) >> 0x10);
    iVar7 = iVar9 + 0x4000;
    if (iVar7 < 0) {
      uVar8 = ~(ushort)(-0x4001 - iVar9 >> 0xf);
    }
    else {
      uVar8 = (ushort)((uint)(iVar7 * 2) >> 0x10);
    }
    iVar7 = (int)sVar4 + (int)(short)uVar8;
    if (uVar2 < iVar7 + 0x8000U) {
      sVar5 = sVar11;
      if (iVar7 < 1) {
        sVar5 = -0x8000;
      }
    }
    else {
      sVar5 = (short)((uint)(iVar7 * 0x10000) >> 0x10);
    }
    uVar6 = FUN_00019ad8((int)sVar5,(int)sVar3);
    *(undefined2 *)(param_4 + iVar10) = uVar6;
    iVar10 = iVar10 + 2;
  } while (iVar10 != 0x1a);
  return;
}


/* 00018124 FUN_00018124 */

void FUN_00018124(undefined4 param_1,int param_2,short *param_3,short *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  int iVar18;
  ushort *puVar19;
  undefined1 *puVar20;
  undefined2 uVar21;
  uint uVar22;
  ushort *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  ushort local_b4 [40];
  undefined1 auStack_64 [26];
  ushort uStack_4a;
  ushort local_48 [14];
  ushort local_2c;
  ushort local_2a;
  undefined1 auStack_28 [4];
  
  iVar5 = 0;
  iVar18 = param_2;
  do {
    while( true ) {
      uVar24 = (int)*(short *)(iVar18 + 2) + (int)*(short *)(iVar18 + -2);
      uVar22 = *(short *)(param_2 + iVar5) * 0x2000 + 0x1000 + uVar24 * 0x166d +
               ((int)*(short *)(iVar18 + 8) + (int)*(short *)(iVar18 + -8)) * -0x176 +
               ((int)*(short *)(iVar18 + 4) + (int)*(short *)(iVar18 + -4)) * 0x806 +
               ((int)*(short *)(iVar18 + 10) + (int)*(short *)(iVar18 + -10)) * -0x86;
      if ((int)uVar22 < 0) break;
      uVar22 = (int)uVar22 >> 0xd;
LAB_0001814c:
      uVar7 = uVar22;
      if ((int)uVar22 <= (int)DAT_000188f4) {
        uVar7 = uVar22 & 0xffff;
      }
      uVar21 = (undefined2)uVar7;
      if ((int)DAT_000188f4 < (int)uVar22) {
        uVar21 = (undefined2)DAT_000188f4;
      }
      *(undefined2 *)((int)local_b4 + iVar5) = uVar21;
      iVar5 = iVar5 + 2;
      iVar18 = iVar18 + 2;
      if (iVar5 == 0x50) goto LAB_00018224;
    }
    uVar22 = ~((int)~uVar22 >> 0xd);
    if ((int)(uVar22 + 0x8000) < 0 == SCARRY4(uVar22,0x8000)) goto LAB_0001814c;
    *(undefined2 *)((int)local_b4 + iVar5) = 0x8000;
    iVar5 = iVar5 + 2;
    iVar18 = iVar18 + 2;
  } while (iVar5 != 0x50);
LAB_00018224:
  uVar22 = (int)((uint)local_b4[3] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar7 = (int)((uint)local_b4[3] << 0x10) >> 0x12;
  }
  else {
    uVar7 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar7 = ~((int)uVar7 >> 2);
  }
  uVar22 = (int)((uint)local_b4[6] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar8 = (int)((uint)local_b4[6] << 0x10) >> 0x12;
  }
  else {
    uVar8 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar8 = ~((int)uVar8 >> 2);
  }
  uVar22 = (int)((uint)local_b4[9] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar9 = (int)((uint)local_b4[9] << 0x10) >> 0x12;
  }
  else {
    uVar9 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar9 = ~((int)uVar9 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xc] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar10 = (int)((uint)local_b4[0xc] << 0x10) >> 0x12;
  }
  else {
    uVar10 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar10 = ~((int)uVar10 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xf] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar11 = (int)((uint)local_b4[0xf] << 0x10) >> 0x12;
  }
  else {
    uVar11 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar11 = ~((int)uVar11 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x12] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar12 = (int)((uint)local_b4[0x12] << 0x10) >> 0x12;
  }
  else {
    uVar12 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar12 = ~((int)uVar12 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x15] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar13 = (int)((uint)local_b4[0x15] << 0x10) >> 0x12;
  }
  else {
    uVar13 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar13 = ~((int)uVar13 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x18] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar14 = (int)((uint)local_b4[0x18] << 0x10) >> 0x12;
  }
  else {
    uVar14 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar14 = ~((int)uVar14 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1b] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar15 = (int)((uint)local_b4[0x1b] << 0x10) >> 0x12;
  }
  else {
    uVar15 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar15 = ~((int)uVar15 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1e] << 0x10) >> 0x10;
  if ((int)uVar22 < 0) {
    uVar22 = ~((int)~uVar22 >> 2);
  }
  else {
    uVar22 = (int)((uint)local_b4[0x1e] << 0x10) >> 0x12;
  }
  uVar6 = (int)((uint)local_b4[0x21] << 0x10) >> 0x10;
  bVar27 = -1 < (int)uVar6;
  if (bVar27) {
    uVar24 = (int)((uint)local_b4[0x21] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar6;
  }
  if (!bVar27) {
    uVar24 = ~((int)uVar6 >> 2);
  }
  iVar18 = uVar24 * uVar24;
  uVar6 = (int)((uint)local_b4[0x24] << 0x10) >> 0x10;
  bVar27 = -1 < (int)uVar6;
  if (bVar27) {
    uVar24 = (int)((uint)local_b4[0x24] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar6;
  }
  if (!bVar27) {
    uVar24 = ~((int)uVar6 >> 2);
  }
  uVar6 = (uint)local_b4[0] << 0x10;
  iVar18 = uVar24 * uVar24 +
           iVar18 + uVar22 * uVar22 +
                    uVar15 * uVar15 +
                    uVar14 * uVar14 +
                    uVar13 * uVar13 +
                    uVar12 * uVar12 +
                    uVar11 * uVar11 +
                    uVar10 * uVar10 + uVar9 * uVar9 + uVar8 * uVar8 + uVar7 * uVar7;
  uVar22 = (int)uVar6 >> 0x10;
  if ((int)uVar22 < 0) {
    uVar6 = ~uVar22;
  }
  if ((int)uVar22 < 0) {
    uVar6 = ~((int)uVar6 >> 2);
  }
  else {
    uVar6 = (int)uVar6 >> 0x12;
  }
  uVar22 = (int)((uint)local_b4[1] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar24 = (int)((uint)local_b4[1] << 0x10) >> 0x12;
  }
  else {
    uVar24 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar24 = ~((int)uVar24 >> 2);
  }
  iVar5 = (iVar18 + uVar6 * uVar6) * 2;
  uVar22 = (int)((uint)local_b4[4] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar7 = (int)((uint)local_b4[4] << 0x10) >> 0x12;
  }
  else {
    uVar7 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar7 = ~((int)uVar7 >> 2);
  }
  uVar22 = (int)((uint)local_b4[7] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar8 = (int)((uint)local_b4[7] << 0x10) >> 0x12;
  }
  else {
    uVar8 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar8 = ~((int)uVar8 >> 2);
  }
  uVar22 = (int)((uint)local_b4[10] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar9 = (int)((uint)local_b4[10] << 0x10) >> 0x12;
  }
  else {
    uVar9 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar9 = ~((int)uVar9 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xd] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar10 = (int)((uint)local_b4[0xd] << 0x10) >> 0x12;
  }
  else {
    uVar10 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar10 = ~((int)uVar10 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x10] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar11 = (int)((uint)local_b4[0x10] << 0x10) >> 0x12;
  }
  else {
    uVar11 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar11 = ~((int)uVar11 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x13] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar12 = (int)((uint)local_b4[0x13] << 0x10) >> 0x12;
  }
  else {
    uVar12 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar12 = ~((int)uVar12 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x16] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar13 = (int)((uint)local_b4[0x16] << 0x10) >> 0x12;
  }
  else {
    uVar13 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar13 = ~((int)uVar13 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x19] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar14 = (int)((uint)local_b4[0x19] << 0x10) >> 0x12;
  }
  else {
    uVar14 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar14 = ~((int)uVar14 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1c] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar15 = (int)((uint)local_b4[0x1c] << 0x10) >> 0x12;
  }
  else {
    uVar15 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar15 = ~((int)uVar15 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1f] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar6 = (int)((uint)local_b4[0x1f] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar6 = ~((int)uVar6 >> 2);
  }
  uVar22 = (uint)local_b4[0x22] << 0x10;
  uVar16 = (int)uVar22 >> 0x10;
  if ((int)uVar16 < 0) {
    uVar22 = ~uVar16;
  }
  if ((int)uVar16 < 0) {
    uVar22 = ~((int)uVar22 >> 2);
  }
  else {
    uVar22 = (int)uVar22 >> 0x12;
  }
  uVar16 = (int)((uint)local_b4[0x25] << 0x10) >> 0x10;
  if ((int)uVar16 < 0) {
    uVar16 = ~((int)~uVar16 >> 2);
  }
  else {
    uVar16 = (int)((uint)local_b4[0x25] << 0x10) >> 0x12;
  }
  iVar25 = uVar16 * uVar16 +
           uVar22 * uVar22 +
           uVar6 * uVar6 +
           uVar15 * uVar15 +
           uVar14 * uVar14 +
           uVar13 * uVar13 +
           uVar12 * uVar12 +
           uVar11 * uVar11 +
           uVar10 * uVar10 + uVar9 * uVar9 + uVar8 * uVar8 + uVar7 * uVar7 + uVar24 * uVar24;
  iVar2 = iVar25 * 2;
  bVar27 = iVar5 + iVar25 * -2 < 0 != SBORROW4(iVar5,iVar2);
  if (bVar27) {
    iVar5 = iVar2;
  }
  uVar24 = (uint)bVar27;
  uVar22 = (int)((uint)local_b4[2] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar7 = (int)((uint)local_b4[2] << 0x10) >> 0x12;
  }
  else {
    uVar7 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar7 = ~((int)uVar7 >> 2);
  }
  uVar22 = (int)((uint)local_b4[5] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar8 = (int)((uint)local_b4[5] << 0x10) >> 0x12;
  }
  else {
    uVar8 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar8 = ~((int)uVar8 >> 2);
  }
  uVar22 = (int)((uint)local_b4[8] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar9 = (int)((uint)local_b4[8] << 0x10) >> 0x12;
  }
  else {
    uVar9 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar9 = ~((int)uVar9 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xb] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar10 = (int)((uint)local_b4[0xb] << 0x10) >> 0x12;
  }
  else {
    uVar10 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar10 = ~((int)uVar10 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xe] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar11 = (int)((uint)local_b4[0xe] << 0x10) >> 0x12;
  }
  else {
    uVar11 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar11 = ~((int)uVar11 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x11] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar12 = (int)((uint)local_b4[0x11] << 0x10) >> 0x12;
  }
  else {
    uVar12 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar12 = ~((int)uVar12 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x14] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar13 = (int)((uint)local_b4[0x14] << 0x10) >> 0x12;
  }
  else {
    uVar13 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar13 = ~((int)uVar13 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x17] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar14 = (int)((uint)local_b4[0x17] << 0x10) >> 0x12;
  }
  else {
    uVar14 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar14 = ~((int)uVar14 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1a] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar15 = (int)((uint)local_b4[0x1a] << 0x10) >> 0x12;
  }
  else {
    uVar15 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar15 = ~((int)uVar15 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1d] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar6 = (int)((uint)local_b4[0x1d] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar6 = ~((int)uVar6 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x20] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar16 = (int)((uint)local_b4[0x20] << 0x10) >> 0x12;
  }
  else {
    uVar16 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar16 = ~((int)uVar16 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x23] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar26 = (int)((uint)local_b4[0x23] << 0x10) >> 0x12;
  }
  else {
    uVar26 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar26 = ~((int)uVar26 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x26] << 0x10) >> 0x10;
  if ((int)uVar22 < 0) {
    uVar22 = ~((int)~uVar22 >> 2);
  }
  else {
    uVar22 = (int)((uint)local_b4[0x26] << 0x10) >> 0x12;
  }
  iVar2 = (uVar22 * uVar22 +
          uVar26 * uVar26 +
          uVar16 * uVar16 +
          uVar6 * uVar6 +
          uVar15 * uVar15 +
          uVar14 * uVar14 +
          uVar13 * uVar13 +
          uVar12 * uVar12 +
          uVar11 * uVar11 + uVar10 * uVar10 + uVar9 * uVar9 + uVar8 * uVar8 + uVar7 * uVar7) * 2;
  bVar27 = iVar2 - iVar5 == 0;
  iVar25 = iVar2;
  if (bVar27 || iVar2 < iVar5) {
    iVar25 = iVar5;
  }
  if (!bVar27 && iVar5 <= iVar2) {
    uVar24 = 2;
  }
  uVar22 = (int)((uint)local_b4[0x27] << 0x10) >> 0x10;
  if ((int)uVar22 < 0) {
    uVar22 = ~((int)~uVar22 >> 2);
  }
  else {
    uVar22 = (int)((uint)local_b4[0x27] << 0x10) >> 0x12;
  }
  puVar20 = (undefined1 *)(iVar18 + uVar22 * uVar22);
  bVar28 = SBORROW4(iVar25,(int)puVar20 * 2);
  bVar27 = iVar25 + (int)puVar20 * -2 < 0;
  if (bVar27 == bVar28) {
    puVar20 = auStack_28 + uVar24 * 2;
  }
  else {
    uVar24 = 3;
  }
  if (bVar27 == bVar28) {
    local_b4[3] = *(ushort *)(puVar20 + -0x8c);
  }
  puVar19 = &uStack_4a;
  puVar17 = puVar19;
  puVar23 = local_b4 + uVar24 + 3;
  while( true ) {
    puVar17 = puVar17 + 1;
    *puVar17 = local_b4[3];
    if (puVar17 == local_48 + 0xc) break;
    local_b4[3] = *puVar23;
    puVar23 = puVar23 + 3;
  }
  *param_4 = (short)uVar24;
  uVar22 = 0;
  do {
    puVar19 = puVar19 + 1;
    sVar1 = (short)uVar22;
    uVar24 = (uint)(short)*puVar19;
    if ((int)uVar24 < 0) {
      uVar22 = DAT_000188f4;
      if (uVar24 != 0xffff8000) {
        uVar22 = (int)((uint)*puVar19 * -0x10000) >> 0x10;
        uVar24 = (int)sVar1;
        if ((int)sVar1 < (int)uVar22) {
          uVar24 = uVar22;
        }
        uVar22 = uVar24 & 0xffff;
      }
    }
    else {
      uVar22 = (uint)sVar1;
      if ((int)uVar22 < (int)uVar24) {
        uVar22 = uVar24;
      }
      uVar22 = uVar22 & 0xffff;
    }
  } while (puVar19 != local_48 + 0xc);
  uVar24 = (int)(uVar22 << 0x10) >> 0x19;
  uVar7 = 0;
  iVar18 = 0;
  bVar27 = false;
  do {
    iVar5 = (uVar24 & 0xffff) * 0x10000;
    if ((uVar24 & 0xffff) == 0 || iVar5 < 0) {
      bVar27 = true;
    }
    uVar8 = uVar7;
    if (!bVar27) {
      uVar8 = uVar7 + 1 & 0xffff;
    }
    uVar24 = iVar5 >> 0x11;
    iVar18 = iVar18 + 1;
    if (!bVar27) {
      uVar7 = uVar8;
    }
  } while (iVar18 != 6);
  local_2a = (ushort)uVar7;
  sVar3 = FUN_000197fc(((int)(uVar22 << 0x10) >> 0x10) >>
                       ((int)((uVar8 + 5) * 0x10000) >> 0x10 & 0xffU),(int)(uVar8 << 0x13) >> 0x10);
  FUN_00017ee8((int)sVar3,&local_2a,&local_2c);
  sVar1 = *(short *)(DAT_000188f8 + ((int)((uint)local_2c << 0x10) >> 0xf));
  iVar18 = 0;
  do {
    uVar22 = (int)sVar1 *
             (int)(short)((int)*(short *)((int)local_48 + iVar18) <<
                         ((int)((6 - (uint)local_2a) * 0x10000) >> 0x10 & 0xffU));
    if ((int)uVar22 < 0) {
      uVar4 = ~(ushort)((int)~uVar22 >> 0xf);
    }
    else {
      uVar4 = (ushort)(uVar22 * 2 >> 0x10);
    }
    if ((short)uVar4 < 0) {
      uVar4 = ~(ushort)((uint)(~(int)(short)uVar4 << 4) >> 0x10);
    }
    else {
      uVar4 = (short)uVar4 >> 0xc;
    }
    *(ushort *)(param_5 + iVar18) = uVar4 + 4;
    iVar18 = iVar18 + 2;
  } while (iVar18 != 0x1a);
  *param_3 = sVar3;
  FUN_00018034(param_5,(int)((uint)local_2c << 0x10) >> 0x10,(int)(short)local_2a,auStack_64);
  FUN_00017f70((int)*param_4,auStack_64,param_2);
  return;
}


/* 000188fc FUN_000188fc */

void FUN_000188fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_30 [28];
  short local_14;
  short local_12;
  
  FUN_00017ee8(param_2,&local_12,&local_14);
  FUN_00018034(param_4,(int)local_14,(int)local_12,auStack_30);
  FUN_00017f70(param_3,auStack_30,param_5);
  return;
}


/* 0001894c FUN_0001894c */

void FUN_0001894c(short *param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar2 = *param_1 + -0x20;
  if ((int)*param_1 + 0x7fe0U < 0x10000) {
    iVar2 = iVar2 * 0x4000000;
    iVar3 = DAT_00018fc4;
    if (iVar2 >> 0x10 != DAT_00018f7c) {
      iVar3 = DAT_00018fcc;
      uVar1 = DAT_00018fc8;
      if (iVar2 >> 0x10 != -0x8000) goto LAB_00018974;
      goto LAB_00018dac;
    }
LAB_00018998:
    uVar5 = (undefined2)iVar3;
  }
  else {
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0x4000000;
    }
LAB_00018974:
    iVar3 = (iVar2 >> 0x10) * 0x3333 + 0x4000;
    if (-1 < iVar3) {
      iVar3 = (iVar3 * 2 >> 0x10) << 1;
      goto LAB_00018998;
    }
    iVar3 = (int)(~((uint)(((iVar2 >> 0x10) * -0x3333 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar3 + 0x8000;
LAB_00018dac:
    if (uVar1 < 0x10000) goto LAB_00018998;
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar3 < 1) {
      uVar5 = 0x8000;
    }
  }
  *param_2 = uVar5;
  iVar2 = param_1[1] + -0x20;
  if ((int)param_1[1] + 0x7fe0U < 0x10000) {
    iVar2 = iVar2 * 0x4000000;
    iVar3 = DAT_00018fc4;
    if (iVar2 >> 0x10 != DAT_00018f7c) {
      uVar1 = DAT_00018fc8;
      iVar3 = DAT_00018fcc;
      if (iVar2 >> 0x10 != -0x8000) goto LAB_000189cc;
      goto LAB_00018d68;
    }
LAB_000189f0:
    uVar5 = (undefined2)iVar3;
  }
  else {
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0x4000000;
    }
LAB_000189cc:
    iVar3 = (iVar2 >> 0x10) * 0x3333 + 0x4000;
    if (-1 < iVar3) {
      iVar3 = (iVar3 * 2 >> 0x10) << 1;
      goto LAB_000189f0;
    }
    iVar3 = (int)(~((uint)(((iVar2 >> 0x10) * -0x3333 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar3 + 0x8000;
LAB_00018d68:
    if (uVar1 < 0x10000) goto LAB_000189f0;
    iVar2 = iVar3;
    if (0 < iVar3) {
      iVar2 = DAT_00018f7c;
    }
    uVar5 = (undefined2)iVar2;
    if (iVar3 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[1] = uVar5;
  iVar2 = param_1[2] + -0x10;
  if ((int)param_1[2] + 0x7ff0U < 0x10000) {
    iVar3 = iVar2 * 0x4000000 >> 0x10;
    iVar4 = iVar3 + -0x1000;
    iVar2 = DAT_00018fcc;
    uVar1 = DAT_00018fc8;
    if (iVar4 != -0x8000 && iVar3 + 0x7000 < 0 == SCARRY4(iVar4,0x8000)) {
      iVar3 = iVar4 * 0x10000 >> 0x10;
      iVar2 = iVar3 * DAT_00018fe0 + 0x4000;
      if (iVar2 < 0) goto LAB_00018a28;
      iVar2 = (iVar2 >> 0xf) * 2;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f78;
    if (0 < iVar2) {
      iVar3 = DAT_00018f74;
    }
LAB_00018a28:
    iVar2 = (int)(~((uint)((iVar3 * -0x3333 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[2] = uVar5;
  iVar2 = param_1[3] + -0x10;
  if ((int)param_1[3] + 0x7ff0U < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0x1400;
    iVar2 = DAT_00018fc4;
    uVar1 = DAT_00018fc0;
    if (iVar3 <= DAT_00018f9c) {
      iVar2 = iVar3 * 0x10000 >> 0x10;
      iVar3 = iVar2 * DAT_00018fe0 + 0x4000;
      if (-1 < iVar3) goto LAB_00018aa0;
      iVar2 = (~(iVar2 * -0x3333 + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f84;
    if (0 < iVar2) {
      iVar3 = DAT_00018f80;
    }
LAB_00018aa0:
    iVar2 = (iVar3 >> 0xf) * 2;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[3] = uVar5;
  iVar2 = param_1[4] + -8;
  if ((int)param_1[4] + 0x7ff8U < 0x10000) {
    iVar3 = iVar2 * 0x4000000 >> 0x10;
    iVar4 = iVar3 + -0xbc;
    uVar1 = DAT_00018fa8;
    iVar2 = DAT_00018fac;
    if (iVar4 != -0x8000 && iVar3 + 0x7f44 < 0 == SCARRY4(iVar4,0x8000)) {
      iVar3 = iVar4 * 0x10000 >> 0x10;
      iVar2 = iVar3 * DAT_00018fe4 + 0x4000;
      if (iVar2 < 0) goto LAB_00018afc;
      iVar2 = (iVar2 * 2 >> 0x10) * 2;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f88;
    if (iVar2 < 1) {
      iVar3 = -0xbc;
    }
LAB_00018afc:
    iVar2 = (int)(~((uint)((iVar3 * -0x4b17 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[4] = uVar5;
  iVar2 = param_1[5] + -8;
  if ((int)param_1[5] + 0x7ff8U < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0xe00;
    iVar2 = DAT_00018fa4;
    uVar1 = DAT_00018fa0;
    if (iVar3 <= DAT_00018f9c) {
      iVar2 = iVar3 * 0x10000 >> 0x10;
      iVar3 = iVar2 * DAT_00018fdc + 0x4000;
      if (-1 < iVar3) goto LAB_00018b7c;
      iVar2 = (~(iVar2 * -0x4444 + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f90;
    if (0 < iVar2) {
      iVar3 = DAT_00018f8c;
    }
LAB_00018b7c:
    iVar2 = ((iVar3 << 1) >> 0x10) * 2;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[5] = uVar5;
  iVar2 = param_1[6] + -4;
  if ((int)param_1[6] + 0x7ffcU < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0x2aa;
    uVar1 = DAT_00018fb0;
    iVar2 = DAT_00018fb4;
    if (iVar3 <= DAT_00018f9c) {
      iVar3 = iVar3 * 0x10000 >> 0x10;
      iVar4 = iVar3 * DAT_00018fd0 + 0x4000;
      if (-1 < iVar4) goto LAB_00018ddc;
      goto LAB_00018bd8;
    }
  }
  else {
    iVar3 = DAT_00018f98;
    iVar4 = DAT_00018f94;
    if (iVar2 < 1) {
LAB_00018ddc:
      iVar2 = ((iVar4 << 1) >> 0x10) * 2;
      uVar1 = iVar2 + 0x8000;
    }
    else {
LAB_00018bd8:
      iVar2 = (~(iVar3 * -0x7ade + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
    }
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[6] = uVar5;
  iVar2 = param_1[7] + -4;
  if ((int)param_1[7] + 0x7ffcU < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0x8f0;
    uVar1 = DAT_00018fd4;
    iVar2 = DAT_00018fd8;
    if (DAT_00018f9c < iVar3) goto LAB_00018cd0;
    iVar2 = iVar3 * 0x10000 >> 0x10;
    iVar3 = iVar2 * DAT_00018fe8 + 0x4000;
    if (iVar3 < 0) {
      iVar2 = (~(iVar2 * -0x740c + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
      goto LAB_00018cd0;
    }
  }
  else {
    iVar3 = DAT_00018fbc;
    if (iVar2 < 1) {
      iVar3 = DAT_00018fb8;
    }
  }
  iVar2 = ((iVar3 << 1) >> 0x10) * 2;
  uVar1 = iVar2 + 0x8000;
LAB_00018cd0:
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[7] = uVar5;
  return;
}


/* 00018fec FUN_00018fec */

void FUN_00018fec(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar4 = DAT_000190c0;
  uVar3 = DAT_000190bc;
  uVar2 = DAT_000190b8;
  iVar5 = 0;
  do {
    iVar1 = (uint)*(ushort *)(param_1 + iVar5) << 0x10;
    uVar8 = iVar1 >> 0x10;
    bVar10 = -1 < (int)uVar8;
    if (bVar10) {
      uVar8 = iVar1 >> 0x12;
    }
    if (!bVar10) {
      uVar8 = ~uVar8;
    }
    iVar1 = (uint)*(ushort *)(param_2 + iVar5) << 0x10;
    if (!bVar10) {
      uVar8 = ~((int)uVar8 >> 2);
    }
    uVar7 = iVar1 >> 0x10;
    if ((int)uVar7 < 0) {
      uVar6 = ~((int)~uVar7 >> 2);
    }
    else {
      uVar6 = iVar1 >> 0x12;
    }
    uVar6 = uVar6 + uVar8;
    uVar8 = uVar6;
    if (uVar6 + 0x8000 <= uVar2) {
      uVar8 = uVar6 * 0x10000;
      uVar7 = uVar6 & 0xffff;
    }
    uVar9 = (undefined2)uVar7;
    if (uVar2 < uVar6 + 0x8000) {
      if ((int)uVar8 < 1) {
        uVar9 = 0x8000;
        uVar8 = uVar3;
      }
      else {
        uVar9 = (undefined2)uVar4;
        uVar8 = uVar4;
      }
    }
    else {
      uVar8 = (int)uVar8 >> 0x10;
    }
    *(undefined2 *)(param_3 + iVar5) = uVar9;
    iVar1 = (uint)*(ushort *)(param_1 + iVar5) << 0x10;
    uVar7 = iVar1 >> 0x10;
    if ((int)uVar7 < 0) {
      uVar7 = ~((int)~uVar7 >> 1);
    }
    else {
      uVar7 = iVar1 >> 0x11;
    }
    uVar7 = uVar7 + uVar8;
    if (uVar2 < uVar7 + 0x8000) {
      uVar8 = uVar4;
      if ((int)uVar7 < 1) {
        uVar8 = 0x8000;
      }
    }
    else {
      uVar8 = uVar7 & 0xffff;
    }
    *(short *)(param_3 + iVar5) = (short)uVar8;
    iVar5 = iVar5 + 2;
  } while (iVar5 != 0x10);
  return;
}


/* 000190c4 FUN_000190c4 */

void FUN_000190c4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  bool bVar8;
  
  uVar1 = DAT_00019140;
  uVar7 = (undefined2)DAT_00019144;
  iVar2 = 0;
  do {
    iVar5 = (uint)*(ushort *)(param_1 + iVar2) << 0x10;
    uVar6 = iVar5 >> 0x10;
    bVar8 = -1 < (int)uVar6;
    if (bVar8) {
      uVar6 = iVar5 >> 0x11;
    }
    if (!bVar8) {
      uVar6 = ~uVar6;
    }
    iVar5 = (uint)*(ushort *)(param_2 + iVar2) << 0x10;
    if (!bVar8) {
      uVar6 = ~((int)uVar6 >> 1);
    }
    uVar4 = iVar5 >> 0x10;
    if ((int)uVar4 < 0) {
      uVar4 = ~((int)~uVar4 >> 1);
    }
    else {
      uVar4 = iVar5 >> 0x11;
    }
    iVar5 = uVar4 + uVar6;
    if (uVar1 < iVar5 + 0x8000U) {
      uVar3 = uVar7;
      if (iVar5 < 1) {
        uVar3 = 0x8000;
      }
    }
    else {
      uVar3 = (short)iVar5;
    }
    *(undefined2 *)(param_3 + iVar2) = uVar3;
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x10);
  return;
}


/* 00019148 FUN_00019148 */

void FUN_00019148(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar4 = DAT_0001921c;
  uVar3 = DAT_00019218;
  uVar2 = DAT_00019214;
  iVar5 = 0;
  do {
    iVar1 = (uint)*(ushort *)(param_1 + iVar5) << 0x10;
    uVar8 = iVar1 >> 0x10;
    bVar10 = -1 < (int)uVar8;
    if (bVar10) {
      uVar8 = iVar1 >> 0x12;
    }
    if (!bVar10) {
      uVar8 = ~uVar8;
    }
    iVar1 = (uint)*(ushort *)(param_2 + iVar5) << 0x10;
    if (!bVar10) {
      uVar8 = ~((int)uVar8 >> 2);
    }
    uVar7 = iVar1 >> 0x10;
    if ((int)uVar7 < 0) {
      uVar6 = ~((int)~uVar7 >> 2);
    }
    else {
      uVar6 = iVar1 >> 0x12;
    }
    uVar6 = uVar6 + uVar8;
    uVar8 = uVar6;
    if (uVar6 + 0x8000 <= uVar2) {
      uVar8 = uVar6 * 0x10000;
      uVar7 = uVar6 & 0xffff;
    }
    uVar9 = (undefined2)uVar7;
    if (uVar2 < uVar6 + 0x8000) {
      if ((int)uVar8 < 1) {
        uVar9 = 0x8000;
        uVar8 = uVar3;
      }
      else {
        uVar9 = (undefined2)uVar4;
        uVar8 = uVar4;
      }
    }
    else {
      uVar8 = (int)uVar8 >> 0x10;
    }
    *(undefined2 *)(param_3 + iVar5) = uVar9;
    iVar1 = (uint)*(ushort *)(param_2 + iVar5) << 0x10;
    uVar7 = iVar1 >> 0x10;
    if ((int)uVar7 < 0) {
      uVar7 = ~((int)~uVar7 >> 1);
    }
    else {
      uVar7 = iVar1 >> 0x11;
    }
    uVar7 = uVar7 + uVar8;
    if (uVar2 < uVar7 + 0x8000) {
      uVar8 = uVar4;
      if ((int)uVar7 < 1) {
        uVar8 = 0x8000;
      }
    }
    else {
      uVar8 = uVar7 & 0xffff;
    }
    *(short *)(param_3 + iVar5) = (short)uVar8;
    iVar5 = iVar5 + 2;
  } while (iVar5 != 0x10);
  return;
}


/* 00019220 FUN_00019220 */

void FUN_00019220(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort uVar8;
  ushort *puVar7;
  uint uVar9;
  
  uVar5 = DAT_0001932c;
  iVar4 = DAT_00019328;
  iVar3 = DAT_00019324;
  puVar6 = param_1;
  do {
    puVar7 = puVar6 + 1;
    uVar8 = *puVar6;
    iVar1 = (uint)uVar8 << 0x10;
    iVar2 = iVar1 >> 0x10;
    if (iVar2 < 0) {
      if (iVar2 == -0x8000) {
LAB_000192f8:
        *puVar6 = (ushort)DAT_00019334;
      }
      else {
        uVar9 = (uint)uVar8 * -0x10000 >> 0x10;
        iVar1 = uVar9 << 0x10;
        iVar2 = iVar1 >> 0x10;
        if (iVar3 < iVar2) {
          if (iVar2 <= iVar4) {
            *puVar6 = (ushort)((DAT_00019338 - uVar9) * 0x10000 >> 0x10);
            goto LAB_00019270;
          }
          iVar1 = iVar1 >> 0x12;
          if (uVar5 < iVar1 + 0xe600U) goto LAB_000192f8;
          uVar8 = (ushort)((uint)((iVar1 + 0x6600) * -0x10000) >> 0x10);
        }
        else {
          uVar8 = (ushort)((uint)(iVar2 * -0x20000) >> 0x10);
        }
        *puVar6 = uVar8;
      }
    }
    else {
      if (iVar3 < iVar2) {
        if (iVar4 < iVar2) {
          iVar1 = iVar1 >> 0x12;
          uVar9 = DAT_00019330;
          if (iVar1 + 0xe600U <= uVar5) {
            uVar9 = iVar1 + 0x6600U & 0xffff;
          }
          uVar8 = (ushort)uVar9;
        }
        else {
          uVar8 = uVar8 + 0x2b33;
        }
      }
      else {
        uVar8 = (ushort)((uint)(iVar2 << 0x11) >> 0x10);
      }
      *puVar6 = uVar8;
    }
LAB_00019270:
    puVar6 = puVar7;
    if (puVar7 == param_1 + 8) {
      return;
    }
  } while( true );
}


/* 0001933c FUN_0001933c */

void FUN_0001933c(int param_1,int param_2,int param_3,ushort *param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  uVar4 = DAT_00019454;
  uVar3 = DAT_00019450;
  if (param_3 != 0) {
    do {
      uVar9 = (uint)*param_4;
      iVar7 = 0;
      psVar5 = (short *)(param_1 + 0x23c);
      uVar12 = uVar9;
      do {
        sVar1 = *(short *)(param_2 + iVar7);
        iVar6 = (int)sVar1 * (int)(short)uVar12;
        iVar11 = iVar6 + 0x4000;
        sVar2 = *psVar5;
        *psVar5 = (short)uVar9;
        if (iVar11 < 0) {
          uVar8 = ~(ushort)(-0x4001 - iVar6 >> 0xf);
        }
        else {
          uVar8 = (ushort)((uint)(iVar11 * 2) >> 0x10);
        }
        uVar10 = (int)sVar2 + (int)(short)uVar8;
        if (uVar3 < uVar10 + 0x8000) {
          uVar9 = uVar4;
          if ((int)uVar10 < 1) {
            uVar9 = 0x8000;
          }
        }
        else {
          uVar9 = uVar10 & 0xffff;
        }
        iVar11 = (int)sVar2 * (int)sVar1;
        iVar6 = iVar11 + 0x4000;
        if (iVar6 < 0) {
          uVar8 = ~(ushort)(-0x4001 - iVar11 >> 0xf);
        }
        else {
          uVar8 = (ushort)((uint)(iVar6 * 2) >> 0x10);
        }
        uVar10 = (int)(short)uVar12 + (int)(short)uVar8;
        if (uVar3 < uVar10 + 0x8000) {
          uVar12 = uVar4;
          if ((int)uVar10 < 1) {
            uVar12 = 0x8000;
          }
        }
        else {
          uVar12 = uVar10 & 0xffff;
        }
        iVar7 = iVar7 + 2;
        psVar5 = psVar5 + 1;
      } while (iVar7 != 0x10);
      param_3 = param_3 + -1;
      *param_4 = (ushort)uVar12;
      param_4 = param_4 + 1;
    } while (param_3 != 0);
  }
  return;
}


/* 00019458 FUN_00019458 */

void FUN_00019458(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  int local_3c;
  int local_38;
  
  uVar7 = DAT_000195c8;
  iVar6 = DAT_000195c4;
  iVar5 = DAT_000195c0;
  uVar4 = DAT_000195bc;
  if (param_3 != 0) {
    local_3c = 0;
    local_38 = param_3;
    do {
      uVar10 = (uint)*(ushort *)(param_4 + local_3c);
      iVar12 = 8;
      puVar13 = (undefined2 *)(param_1 + 0x284);
      psVar14 = (short *)(param_1 + 0x282);
      psVar15 = (short *)(param_2 + 0x10);
      do {
        psVar15 = psVar15 + -1;
        psVar14 = psVar14 + -1;
        iVar8 = (int)*psVar14;
        iVar2 = (int)*psVar15;
        iVar16 = iVar2 + 0x8000;
        if (iVar16 != 0) {
          iVar16 = 1;
        }
        uVar11 = DAT_000195bc;
        if (iVar2 != -0x8000 || iVar8 != -0x8000) {
          uVar11 = (iVar8 * iVar2 + 0x4000) * 2 >> 0x10;
        }
        uVar11 = (int)(short)uVar10 - uVar11;
        if (iVar2 == -0x8000 && iVar8 == -0x8000) {
          iVar8 = DAT_000195cc;
        }
        if (iVar5 < (int)uVar11) {
          bVar3 = true;
          uVar10 = DAT_000195bc;
        }
        else if ((int)uVar11 < iVar6) {
          bVar3 = false;
          uVar10 = 0x8000;
        }
        else {
          uVar10 = uVar11 & 0xffff;
          bVar3 = true;
        }
        sVar1 = (short)uVar10;
        uVar11 = DAT_000195bc;
        if (bVar3 || iVar16 != 0) {
          uVar11 = (iVar2 * sVar1 + 0x4000) * 2 >> 0x10;
        }
        uVar11 = uVar11 + iVar8;
        if (uVar7 < uVar11 + 0x8000) {
          uVar9 = uVar4;
          if ((int)uVar11 < 1) {
            uVar9 = 0x8000;
          }
        }
        else {
          uVar9 = uVar11 & 0xffff;
        }
        iVar12 = iVar12 + -1;
        puVar13 = puVar13 + -1;
        *puVar13 = (short)uVar9;
      } while (iVar12 != 0);
      local_38 = local_38 + -1;
      *(short *)(param_1 + DAT_000195d0) = sVar1;
      *(short *)(param_5 + local_3c) = sVar1;
      local_3c = local_3c + 2;
    } while (local_38 != 0);
  }
  return;
}


/* 000195d4 FUN_000195d4 */

void FUN_000195d4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined2 local_28 [8];
  
  uVar3 = *(ushort *)(param_1 + 0x26c) ^ 1;
  iVar1 = param_1 + 0x24c + ((int)((uint)*(ushort *)(param_1 + 0x26c) << 0x10) >> 0xc);
  *(ushort *)(param_1 + 0x26c) = uVar3;
  iVar2 = param_1 + 0x24c + ((int)((uint)uVar3 << 0x10) >> 0xc);
  FUN_0001894c(param_2,iVar1);
  FUN_00018fec(iVar2,iVar1,local_28);
  FUN_00019220(local_28);
  FUN_0001933c(param_1,local_28,0xd,param_3);
  FUN_000190c4(iVar2,iVar1,local_28);
  FUN_00019220(local_28);
  FUN_0001933c(param_1,local_28,0xe,param_3 + 0x1a);
  FUN_00019148(iVar2,iVar1,local_28);
  FUN_00019220(local_28);
  FUN_0001933c(param_1,local_28,0xd,param_3 + 0x36);
  iVar2 = 0;
  do {
    *(undefined2 *)((int)local_28 + iVar2) = *(undefined2 *)(iVar1 + iVar2);
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x10);
  FUN_00019220(local_28);
  FUN_0001933c(param_1,local_28,0x78,param_3 + 0x50);
  return;
}


/* 000196d8 FUN_000196d8 */

void FUN_000196d8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined2 local_30 [10];
  
  uVar3 = *(ushort *)(param_1 + 0x26c) ^ 1;
  iVar1 = param_1 + 0x24c + ((int)((uint)*(ushort *)(param_1 + 0x26c) << 0x10) >> 0xc);
  *(ushort *)(param_1 + 0x26c) = uVar3;
  iVar2 = param_1 + 0x24c + ((int)((uint)uVar3 << 0x10) >> 0xc);
  FUN_0001894c(param_2,iVar1);
  FUN_00018fec(iVar2,iVar1,local_30);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0xd,param_3,param_4);
  FUN_000190c4(iVar2,iVar1,local_30);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0xe,param_3 + 0x1a,param_4 + 0x1a);
  FUN_00019148(iVar2,iVar1,local_30);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0xd,param_3 + 0x36,param_4 + 0x36);
  iVar2 = 0;
  do {
    *(undefined2 *)((int)local_30 + iVar2) = *(undefined2 *)(iVar1 + iVar2);
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x10);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0x78,param_3 + 0x50,param_4 + 0x50);
  return;
}


/* 000197fc FUN_000197fc */

int FUN_000197fc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 + param_1;
  if ((int)(uVar2 + 0x8000) < 0 == SCARRY4(uVar2,0x8000)) {
    uVar1 = DAT_00019828;
    if ((int)uVar2 <= (int)DAT_00019828) {
      uVar1 = uVar2 & 0xffff;
    }
  }
  else {
    uVar1 = 0x8000;
  }
  return (int)(short)uVar1;
}


/* 0001982c FUN_0001982c */

int FUN_0001982c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 - param_2;
  if ((int)(uVar2 + 0x8000) < 0 == SCARRY4(uVar2,0x8000)) {
    uVar1 = DAT_00019858;
    if ((int)uVar2 <= (int)DAT_00019858) {
      uVar1 = uVar2 & 0xffff;
    }
  }
  else {
    uVar1 = 0x8000;
  }
  return (int)(short)uVar1;
}


/* 0001985c FUN_0001985c */

int FUN_0001985c(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  
  if (param_1 == -0x8000 && param_2 == -0x8000) {
    uVar1 = (ushort)DAT_00019894;
  }
  else {
    uVar2 = param_2 * param_1;
    if ((int)uVar2 < 0) {
      uVar1 = ~(ushort)((int)~uVar2 >> 0xf);
    }
    else {
      uVar1 = (ushort)(uVar2 * 2 >> 0x10);
    }
  }
  return (int)(short)uVar1;
}


/* 00019998 FUN_00019998 */

int FUN_00019998(uint param_1)

{
  short sVar1;
  
  if ((int)param_1 < 0) {
    if ((int)param_1 < -0x3fffffff) {
      sVar1 = 0;
      goto LAB_000199d0;
    }
    param_1 = ~param_1;
  }
  if (param_1 >> 0x10 != 0) {
    if ((param_1 & 0xff000000) == 0) {
      sVar1 = *(byte *)(DAT_00019a28 + ((int)param_1 >> 0x10 & 0xffU)) + 7;
    }
    else {
      sVar1 = *(byte *)(DAT_00019a28 + (param_1 >> 0x18)) - 1;
    }
    return (int)sVar1;
  }
  if ((param_1 & 0xff00) == 0) {
    sVar1 = *(byte *)(DAT_00019a28 + (param_1 & 0xff)) + 0x17;
  }
  else {
    sVar1 = *(byte *)(DAT_00019a28 + ((int)param_1 >> 8 & 0xffU)) + 0xf;
  }
LAB_000199d0:
  return (int)sVar1;
}


/* 00019a5c FUN_00019a5c */

int FUN_00019a5c(int param_1,uint param_2)

{
  short sVar1;
  
  if ((int)param_2 < 0x10) {
    if ((int)(param_2 + 0xf) < 0 == SCARRY4(param_2,0xf)) {
      if ((int)param_2 < 0) {
        sVar1 = (short)(param_1 >> (-param_2 & 0xff));
      }
      else {
        sVar1 = (short)(param_1 << (param_2 & 0xff));
      }
    }
    else {
      sVar1 = (short)(param_1 >> 0x1f);
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)sVar1;
}


/* 00019ad8 FUN_00019ad8 */

int FUN_00019ad8(int param_1,uint param_2)

{
  short sVar1;
  
  if ((int)param_2 < 0x10) {
    if ((int)(param_2 + 0xf) < 0 == SCARRY4(param_2,0xf)) {
      if ((int)param_2 < 0) {
        sVar1 = (short)(param_1 << (-param_2 & 0xff));
      }
      else {
        sVar1 = (short)(param_1 >> (param_2 & 0xff));
      }
    }
    else {
      sVar1 = 0;
    }
  }
  else {
    sVar1 = (short)(param_1 >> 0x1f);
  }
  return (int)sVar1;
}


/* 00019b24 FUN_00019b24 */

int FUN_00019b24(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    iVar4 = 0xf;
    uVar3 = 0;
    uVar5 = param_1;
    do {
      uVar1 = uVar5 * 2;
      iVar2 = uVar5 * -2;
      param_1 = (uVar3 << 0x11) >> 0x10;
      uVar5 = uVar1;
      if (param_2 == uVar1 || (int)(param_2 + iVar2) < 0 != SBORROW4(param_2,uVar1)) {
        uVar5 = uVar1 - param_2;
        param_1 = param_1 + 1 & 0xffff;
      }
      iVar4 = iVar4 + -1;
      uVar3 = param_1;
    } while (iVar4 != 0);
  }
  return (int)(short)param_1;
}


/* 00019b6c FUN_00019b6c */

int FUN_00019b6c(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  uVar3 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = uVar3;
  param_1[6] = uVar5;
  param_1[7] = uVar6;
  pcVar1 = strdup((char *)*param_2);
  *param_1 = pcVar1;
  if (param_2[7] == 0) {
    return 0;
  }
  iVar2 = FUN_00026c40();
  param_1[7] = iVar2;
  if (iVar2 != 0) {
    iVar4 = param_2[7];
    puVar7 = *(undefined4 **)(iVar2 + 8);
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      do {
        puVar8 = (undefined4 *)puVar7[3];
        if (puVar7[1] != 0) {
          FUN_0002d70c(puVar7[1],puVar7[2]);
        }
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[3] = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 **)(iVar2 + 0x10) = puVar7;
        puVar7 = puVar8;
      } while (puVar8 != (undefined4 *)0x0);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    puVar7 = *(undefined4 **)(iVar4 + 8);
    if (puVar7 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        if (puVar7[1] != 0) {
          FUN_00026cb4(iVar2,*puVar7);
        }
        FUN_00026dc4(iVar2,*puVar7,puVar7[2]);
        puVar7 = (undefined4 *)puVar7[3];
        iVar4 = iVar4 + 1;
      } while (puVar7 != (undefined4 *)0x0);
    }
    return iVar4;
  }
  return -1;
}


/* 00019bcc FUN_00019bcc */

int FUN_00019bcc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 1) != -1) && (*(char *)(param_2 + 1) == *(char *)(param_1 + 1))) {
    return 0;
  }
  iVar1 = strcmp((char *)*param_1,(char *)*param_2);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00019c08 FUN_00019c08 */

void FUN_00019c08(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int aiStack_14 [3];
  
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  piVar1 = (int *)param_1[7];
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*piVar1 < 2) {
    aiStack_14[0] = piVar1[1];
    for (iVar2 = piVar1[2]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      if (*(int *)(iVar2 + 4) != 0) {
        FUN_0002d70c(*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
      }
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    FUN_0002da7c(aiStack_14);
  }
  else {
    *piVar1 = *piVar1 + -1;
  }
  return;
}


/* 00019c34 FUN_00019c34 */

undefined4 FUN_00019c34(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (param_2[3] != 0) {
    pvVar1 = malloc(0x80);
    param_1[3] = pvVar1;
    FUN_0002a160(pvVar1,param_2[3]);
  }
  if (param_2[4] != 0) {
    pvVar1 = malloc(0x80);
    param_1[4] = pvVar1;
    FUN_0002a160(pvVar1,param_2[4]);
  }
  if (param_2[5] != 0) {
    pvVar1 = malloc(0x80);
    param_1[5] = pvVar1;
    FUN_0002a160(pvVar1,param_2[5]);
  }
  if (param_2[6] != 0) {
    pvVar1 = malloc(0x80);
    param_1[6] = pvVar1;
    FUN_0002a160(pvVar1,param_2[6]);
  }
  if (param_2[7] != 0) {
    pvVar1 = malloc(0x20);
    param_1[7] = pvVar1;
    FUN_00019b6c(pvVar1,param_2[7]);
  }
  return 0;
}


/* 00019d00 FUN_00019d00 */

void FUN_00019d00(int param_1)

{
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x10));
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    free(*(void **)(param_1 + 0x14));
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    free(*(void **)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  FUN_00019c08();
  free(*(void **)(param_1 + 0x1c));
  return;
}


/* 00019d64 FUN_00019d64 */

undefined4 FUN_00019d64(undefined4 *param_1,char *param_2,int param_3)

{
  if (param_3 < 0x33) {
    return 0xffffffff;
  }
  memset(param_2,0,0x20);
  strncpy(param_2,(char *)*param_1,0x20);
  param_2[0x20] = *(char *)(param_1 + 1);
  memcpy(param_2 + 0x21,param_1 + 2,4);
  memcpy(param_2 + 0x26,param_1 + 3,4);
  memcpy(param_2 + 0x2a,param_1 + 4,2);
  memcpy(param_2 + 0x2c,(void *)((int)param_1 + 0x12),2);
  memcpy(param_2 + 0x2e,param_1 + 5,2);
  memcpy(param_2 + 0x30,(void *)((int)param_1 + 0x16),2);
  return 0x33;
}


/* 00019e10 FUN_00019e10 */

undefined4 FUN_00019e10(char *param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  
  if (param_2 < 0x33) {
    return 0xffffffff;
  }
  pcVar1 = strdup(param_1);
  *param_3 = pcVar1;
  *(char *)(param_3 + 1) = param_1[0x20];
  memcpy(param_3 + 2,param_1 + 0x21,4);
  memcpy(param_3 + 3,param_1 + 0x26,4);
  memcpy(param_3 + 4,param_1 + 0x2a,2);
  memcpy((void *)((int)param_3 + 0x12),param_1 + 0x2c,2);
  memcpy(param_3 + 5,param_1 + 0x2e,2);
  memcpy((void *)((int)param_3 + 0x16),param_1 + 0x30,2);
  param_3[7] = 0;
  return 0x33;
}


/* 00019eac FUN_00019eac */

int FUN_00019eac(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  undefined4 *puVar4;
  
  if (0x21 < param_3) {
    __s1 = (char *)*param_1;
    iVar1 = strcmp(__s1,DAT_00019fc8);
    if (iVar1 == 0) {
      *param_2 = 1;
    }
    else {
      iVar1 = strcmp(__s1,DAT_00019fcc);
      if (iVar1 == 0) {
        *param_2 = 2;
      }
      else {
        iVar1 = strcmp(__s1,DAT_00019fd0);
        if (iVar1 == 0) {
          *param_2 = 3;
        }
        else {
          iVar1 = strcmp(__s1,DAT_00019fd4);
          if (iVar1 != 0) {
            return -1;
          }
          *param_2 = 4;
        }
      }
    }
    memset(param_2 + 1,0,0x20);
    strncpy(param_2 + 1,(char *)param_1[1],0x20);
    param_2[0x21] = (char)param_1[2];
    if ((int)param_1[2] < 1) {
      return 0x22;
    }
    param_3 = param_3 + -0x22;
    puVar4 = param_1 + 2;
    iVar1 = 0x22;
    iVar3 = 0;
    while( true ) {
      puVar4 = puVar4 + 1;
      iVar2 = FUN_00019d64(*puVar4,param_2 + iVar1,param_3);
      iVar3 = iVar3 + 1;
      if (iVar2 < 0) break;
      iVar1 = iVar1 + iVar2;
      if ((int)param_1[2] <= iVar3) {
        return iVar1;
      }
      param_3 = param_3 - iVar2;
    }
  }
  return -1;
}


/* 00019fd8 FUN_00019fd8 */

int FUN_00019fd8(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *__ptr;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_2 < 0x22) {
switchD_0001a00c_default:
    iVar5 = -1;
  }
  else {
    switch(*param_1) {
    case 1:
      *param_3 = DAT_0001a120;
      break;
    case 2:
      *param_3 = DAT_0001a11c;
      break;
    case 3:
      *param_3 = DAT_0001a118;
      break;
    case 4:
      *param_3 = DAT_0001a114;
      break;
    default:
      goto switchD_0001a00c_default;
    }
    pcVar2 = strdup(param_1 + 1);
    param_3[1] = pcVar2;
    uVar4 = (uint)(byte)param_1[0x21];
    uVar1 = param_3[2];
    if ((int)uVar4 < (int)param_3[2]) {
      param_3[2] = uVar4;
      uVar1 = uVar4;
    }
    if ((int)uVar1 < 1) {
      iVar5 = 0x22;
    }
    else {
      iVar7 = 0;
      puVar6 = param_3 + 2;
      iVar5 = 0x22;
      do {
        __ptr = (undefined4 *)malloc(0x20);
        *__ptr = 0;
        __ptr[1] = 0;
        __ptr[2] = 0;
        __ptr[3] = 0;
        __ptr[4] = 0;
        __ptr[5] = 0;
        __ptr[6] = 0;
        __ptr[7] = 0;
        iVar3 = FUN_00019e10(param_1 + iVar5,param_2 + -0x22,__ptr);
        if (iVar3 < 0) {
          free(__ptr);
          param_3[2] = iVar7;
          return -1;
        }
        puVar6 = puVar6 + 1;
        *puVar6 = __ptr;
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + iVar3;
      } while (iVar7 < (int)param_3[2]);
    }
  }
  return iVar5;
}


/* 0001a124 FUN_0001a124 */

int FUN_0001a124(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (0x22 < param_3) {
    memset(param_2,0,0x20);
    strncpy(param_2,(char *)*param_1,0x20);
    memcpy(param_2 + 0x21,param_1 + 1,2);
    param_2[0x22] = (char)param_1[2];
    iVar2 = param_1[2];
    if (iVar2 < 1) {
      return 0x23;
    }
    param_3 = param_3 + -0x23;
    puVar5 = param_1 + 2;
    iVar3 = 0x23;
    iVar4 = 0;
    while( true ) {
      puVar5 = puVar5 + 1;
      iVar1 = FUN_00019eac(*puVar5,param_2 + iVar3,param_3,iVar2,param_4);
      iVar4 = iVar4 + 1;
      if (iVar1 < 0) break;
      iVar2 = param_1[2];
      iVar3 = iVar3 + iVar1;
      if (iVar2 <= iVar4) {
        return iVar3;
      }
      param_3 = param_3 - iVar1;
    }
  }
  return -1;
}


/* 0001a2b0 FUN_0001a2b0 */

undefined4 FUN_0001a2b0(short *param_1,undefined1 *param_2)

{
  if (param_1 == (short *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    return 4;
  }
  if (*param_1 != 2) {
    return 0xffffffff;
  }
  memcpy(param_2,param_1 + 2,4);
  memcpy(param_2 + 4,param_1 + 1,2);
  return 4;
}


/* 0001a324 FUN_0001a324 */

undefined4 FUN_0001a324(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0x20 < param_3) {
    memcpy(param_2,param_1,4);
    memcpy((void *)((int)param_2 + 4),(void *)((int)param_1 + 4),4);
    *(char *)((int)param_2 + 8) = (char)*(undefined4 *)((int)param_1 + 8);
    iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0xc),(int)param_2 + 9);
    if ((((-1 < iVar1) &&
         (iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0x10),(int)param_2 + 0xf), -1 < iVar1)
         ) && (iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0x14),(int)param_2 + 0x15),
              -1 < iVar1)) &&
       (iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0x18),(int)param_2 + 0x1b), -1 < iVar1))
    {
      if (*(int *)((int)param_1 + 0x1c) != 0) {
        iVar1 = FUN_00019d64(*(int *)((int)param_1 + 0x1c),(int)param_2 + 0x21,param_3 + -0x21);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0x54;
        }
        return uVar2;
      }
      return 0x21;
    }
  }
  return 0xffffffff;
}


/* 0001a3ec FUN_0001a3ec */

undefined2 * FUN_0001a3ec(void *param_1)

{
  undefined2 *puVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  local_14 = 0;
  local_13 = 0;
  puVar1 = (undefined2 *)memcmp(param_1,&local_18,6);
  if (puVar1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)malloc(0x10);
    *puVar1 = 2;
    memcpy(puVar1 + 2,param_1,4);
    memcpy(puVar1 + 1,(void *)((int)param_1 + 4),2);
  }
  return puVar1;
}


/* 0001a464 FUN_0001a464 */

int FUN_0001a464(void *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *__ptr;
  int iVar3;
  undefined4 extraout_r3;
  
  if (param_2 < 0x21) {
    param_2 = -1;
  }
  else {
    memcpy(param_3,param_1,4);
    memcpy((void *)((int)param_3 + 4),(void *)((int)param_1 + 4),4);
    *(uint *)((int)param_3 + 8) = (uint)*(byte *)((int)param_1 + 8);
    uVar1 = FUN_0001a3ec((int)param_1 + 9);
    *(undefined4 *)((int)param_3 + 0xc) = uVar1;
    uVar1 = FUN_0001a3ec((int)param_1 + 0xf);
    *(undefined4 *)((int)param_3 + 0x10) = uVar1;
    uVar1 = FUN_0001a3ec((int)param_1 + 0x15);
    *(undefined4 *)((int)param_3 + 0x14) = uVar1;
    uVar2 = FUN_0001a3ec((int)param_1 + 0x1b);
    uVar1 = extraout_r3;
    if (param_2 == 0x21) {
      uVar1 = 0;
    }
    *(undefined4 *)((int)param_3 + 0x18) = uVar2;
    if (param_2 == 0x21) {
      *(undefined4 *)((int)param_3 + 0x1c) = uVar1;
    }
    else {
      __ptr = malloc(0x20);
      iVar3 = FUN_00019e10((int)param_1 + 0x21,param_2 + -0x21,__ptr);
      if (iVar3 < 0) {
        free(__ptr);
        param_2 = -1;
      }
      else {
        *(void **)((int)param_3 + 0x1c) = __ptr;
      }
    }
  }
  return param_2;
}


/* 0001a528 FUN_0001a528 */

void FUN_0001a528(void *param_1)

{
  if (*(void **)((int)param_1 + 8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}


/* 0001a56c FUN_0001a56c */

size_t FUN_0001a56c(int param_1,undefined4 *param_2,size_t param_3)

{
  int *piVar1;
  void *pvVar2;
  ushort uVar3;
  uint uVar4;
  size_t __size;
  undefined1 auStack_2c [2];
  undefined2 local_2a;
  uint local_1c;
  
  __size = param_3 + 4;
  if (*(int *)(param_1 + 0xc) < (int)__size) {
    pvVar2 = realloc(*(void **)(param_1 + 8),__size);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 8) = pvVar2;
    *(size_t *)(param_1 + 0xc) = __size;
  }
  uVar3 = *(ushort *)(param_1 + 0x10);
  if (uVar3 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar1 + 0x30))(piVar1,auStack_2c);
    uVar3 = *(ushort *)(param_1 + 0x12);
    *(undefined2 *)(param_1 + 0x10) = local_2a;
    uVar4 = DAT_0001a678;
    if (uVar3 != 0) {
      uVar4 = (uint)uVar3 << 8 | (uint)(uVar3 >> 8);
    }
    local_2a = (undefined2)uVar4;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar1 + 0x24))(piVar1,auStack_2c,0);
    uVar3 = *(ushort *)(param_1 + 0x10);
  }
  local_1c._0_3_ = (uint3)uVar3;
  local_1c = local_1c & 0x80ffffff | 0x91000000;
  memcpy(*(void **)(param_1 + 8),&local_1c,4);
  memcpy((void *)(*(int *)(param_1 + 8) + 4),(void *)*param_2,param_3);
  *param_2 = *(undefined4 *)(param_1 + 8);
  return __size;
}


/* 0001a67c FUN_0001a67c */

void FUN_0001a67c(undefined4 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *puVar1 = DAT_0001a6bc;
  puVar1[1] = param_1;
  *(undefined2 *)((int)puVar1 + 0x12) = param_2;
  return;
}


/* 0001a6c0 FUN_0001a6c0 */

void FUN_0001a6c0(void *param_1)

{
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


/* 0001a6e4 FUN_0001a6e4 */

size_t FUN_0001a6e4(int param_1,int *param_2,size_t param_3)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    pvVar1 = realloc(*(void **)(param_1 + 0x24),param_3);
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0x24) = pvVar1;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  else {
    pvVar1 = *(void **)(param_1 + 0x24);
  }
  if (0 < (int)param_3) {
    sVar2 = 0;
    do {
      *(byte *)((int)pvVar1 + sVar2) = *(byte *)(iVar3 + sVar2) >> 4 | *(byte *)(iVar3 + sVar2) << 4
      ;
      sVar2 = sVar2 + 1;
    } while (sVar2 != param_3);
    sVar2 = 0;
    do {
      *(byte *)((int)pvVar1 + sVar2) =
           *(byte *)(param_1 + (int)sVar2 % 0x20 + 4) ^ *(byte *)((int)pvVar1 + sVar2);
      sVar2 = sVar2 + 1;
    } while (sVar2 != param_3);
    pvVar1 = *(void **)(param_1 + 0x24);
  }
  *param_2 = (int)pvVar1;
  return param_3;
}


/* 0001a7a8 FUN_0001a7a8 */

size_t FUN_0001a7a8(int param_1,undefined4 *param_2,size_t param_3)

{
  byte *__src;
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  void *__dest;
  
  __dest = (void *)*param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    __src = (byte *)realloc(*(void **)(param_1 + 0x24),param_3);
    if (__src == (byte *)0x0) {
      return 0xffffffff;
    }
    *(byte **)(param_1 + 0x24) = __src;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  else {
    __src = *(byte **)(param_1 + 0x24);
  }
  if (0 < (int)param_3) {
    sVar1 = 0;
    do {
      __src[sVar1] = *(byte *)(param_1 + (int)sVar1 % 0x20 + 4) ^ *(byte *)((int)__dest + sVar1);
      sVar1 = sVar1 + 1;
    } while (sVar1 != param_3);
    pbVar2 = __src;
    do {
      pbVar3 = pbVar2 + 1;
      *pbVar2 = *pbVar2 >> 4 | *pbVar2 << 4;
      pbVar2 = pbVar3;
    } while (pbVar3 != __src + param_3);
  }
  memcpy(__dest,__src,param_3);
  return param_3;
}


/* 0001a860 FUN_0001a860 */

undefined4 * FUN_0001a860(void)

{
  undefined4 *puVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  byte *pbVar4;
  char *__s_00;
  undefined1 auStack_80 [87];
  byte bStack_29;
  byte local_28 [16];
  
  puVar1 = (undefined4 *)malloc(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    __s_00 = (char *)(puVar1 + 1);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    __s = (char *)FUN_0002c0d8(DAT_0001a93c);
    if (__s == (char *)0x0) {
      FUN_0001a6c0(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_000277ac(auStack_80);
      sVar2 = strlen(__s);
      FUN_000282b8(auStack_80,__s,sVar2);
      FUN_00028210(local_28,auStack_80);
      pbVar4 = &bStack_29;
      do {
        pbVar4 = pbVar4 + 1;
        iVar3 = sprintf(__s_00,DAT_0001a940,(uint)*pbVar4);
        __s_00 = __s_00 + iVar3;
      } while (pbVar4 != local_28 + 0xf);
      *puVar1 = DAT_0001a944;
    }
  }
  return puVar1;
}


/* 0001a948 FUN_0001a948 */

undefined4 FUN_0001a948(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))
                    (*(int **)(param_1 + 4),*param_2,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 < 0) {
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0001a97c FUN_0001a97c */

undefined4 FUN_0001a97c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))
                    (*(int **)(param_1 + 4),*param_2,param_3,*(undefined4 *)(param_1 + 8));
  if (iVar1 < 0) {
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0001a9b0 FUN_0001a9b0 */

void FUN_0001a9b0(void *param_1)

{
  if (*(undefined4 **)((int)param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 4))();
  }
  free(param_1);
  return;
}


/* 0001a9ec FUN_0001a9ec */

undefined4 FUN_0001a9ec(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  if ((int)param_4 < 2) {
    fprintf((FILE *)*DAT_0001aa9c,DAT_0001aab0,DAT_0001aaa8,DAT_0001aaac,0xfc);
    uVar2 = 0xffffffff;
  }
  else if ((int)param_3 < 2) {
    fprintf((FILE *)*DAT_0001aa9c,DAT_0001aaa4,DAT_0001aaa8,DAT_0001aaac,DAT_0001aaa0);
    uVar2 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      param_3 = param_3 & 0xfffffffe;
    }
    else {
      param_3 = param_4 & 0xfffffffe;
    }
    puVar3 = (undefined1 *)(param_2 + 1);
    do {
      uVar1 = *puVar3;
      param_3 = param_3 - 2;
      *puVar3 = puVar3[-1];
      puVar3[-1] = uVar1;
      puVar3 = puVar3 + 2;
    } while (0 < (int)param_3);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0001aab8 FUN_0001aab8 */

undefined4 FUN_0001aab8(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  void *__src;
  undefined1 auStack_1a [6];
  
  if ((int)param_4 < 4) {
    fprintf((FILE *)*DAT_0001ab84,DAT_0001ab94,DAT_0001ab8c,DAT_0001ab90,0xb2);
    uVar1 = 0xffffffff;
  }
  else if ((int)param_3 < 4) {
    fprintf((FILE *)*DAT_0001ab84,DAT_0001ab88,DAT_0001ab8c,DAT_0001ab90,0xb7);
    uVar1 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      param_3 = param_3 & 0xfffffffc;
    }
    else {
      param_3 = param_4 & 0xfffffffc;
    }
    __src = (void *)(param_2 + 2);
    do {
      memcpy(auStack_1a,__src,2);
      memcpy(__src,(void *)((int)__src + -2),2);
      param_3 = param_3 - 4;
      memcpy((void *)((int)__src + -2),auStack_1a,2);
      __src = (void *)((int)__src + 4);
    } while (0 < (int)param_3);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0001ab9c FUN_0001ab9c */

undefined4 FUN_0001ab9c(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  void *__src;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  size_t sVar4;
  size_t __size;
  
  if ((int)param_4 < 2) {
    fprintf((FILE *)*DAT_0001ac68,DAT_0001ac78,DAT_0001ac70,DAT_0001ac74,0x68);
    uVar1 = 0xffffffff;
  }
  else if ((int)param_3 < 2) {
    fprintf((FILE *)*DAT_0001ac68,DAT_0001ac6c,DAT_0001ac70,DAT_0001ac74,0x6d);
    uVar1 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      __size = param_3 & 0xfffffffe;
    }
    else {
      __size = param_4 & 0xfffffffe;
    }
    __src = malloc(__size);
    puVar2 = (undefined1 *)((int)__src + (__size - 1));
    puVar3 = param_2;
    sVar4 = __size;
    do {
      sVar4 = sVar4 - 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + 1;
    } while (0 < (int)sVar4);
    memcpy(param_2,__src,__size);
    free(__src);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0001ac80 FUN_0001ac80 */

undefined4 FUN_0001ac80(undefined4 param_1,void *param_2,uint param_3,uint param_4)

{
  void *__src;
  undefined4 uVar1;
  void *__src_00;
  size_t sVar2;
  void *__dest;
  size_t __size;
  
  if ((int)param_4 < 4) {
    fprintf((FILE *)*DAT_0001ad5c,DAT_0001ad6c,DAT_0001ad64,DAT_0001ad68,0x1e);
    uVar1 = 0xffffffff;
  }
  else if ((int)param_3 < 4) {
    fprintf((FILE *)*DAT_0001ad5c,DAT_0001ad60,DAT_0001ad64,DAT_0001ad68,0x23);
    uVar1 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      __size = param_3 & 0xfffffffc;
    }
    else {
      __size = param_4 & 0xfffffffc;
    }
    __src = malloc(__size);
    __dest = (void *)((int)__src + (__size - 2));
    __src_00 = param_2;
    sVar2 = __size;
    do {
      sVar2 = sVar2 - 2;
      memcpy(__dest,__src_00,2);
      __src_00 = (void *)((int)__src_00 + 2);
      __dest = (void *)((int)__dest + -2);
    } while (0 < (int)sVar2);
    memcpy(param_2,__src,__size);
    free(__src);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0001ad74 FUN_0001ad74 */

undefined4 * FUN_0001ad74(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001adc8,DAT_0001adcc,DAT_0001add0,DAT_0001add4,0x4e);
  }
  else {
    *puVar1 = DAT_0001adc4;
  }
  return puVar1;
}


/* 0001add8 FUN_0001add8 */

undefined4 * FUN_0001add8(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001ae2c,DAT_0001ae30,DAT_0001ae34,DAT_0001ae38,0x98);
  }
  else {
    *puVar1 = DAT_0001ae28;
  }
  return puVar1;
}


/* 0001ae3c FUN_0001ae3c */

undefined4 * FUN_0001ae3c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001ae90,DAT_0001ae94,DAT_0001ae98,DAT_0001ae9c,0xe2);
  }
  else {
    *puVar1 = DAT_0001ae8c;
  }
  return puVar1;
}


/* 0001aea0 FUN_0001aea0 */

undefined4 * FUN_0001aea0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(4);
  if (puVar1 == (undefined4 *)0x0) {
    fprintf((FILE *)*DAT_0001aef4,DAT_0001aef8,DAT_0001aefc,DAT_0001af00,300);
  }
  else {
    *puVar1 = DAT_0001aef0;
  }
  return puVar1;
}


/* 0001af04 FUN_0001af04 */

undefined4 * FUN_0001af04(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *__ptr;
  FILE *__stream;
  undefined4 uVar4;
  
  pcVar1 = (char *)FUN_000258d4(DAT_0001b0f4,0);
  if (pcVar1 == (char *)0x0) {
    fprintf((FILE *)*DAT_0001b100,DAT_0001b108,DAT_0001b10c,DAT_0001b110,DAT_0001b128);
    return (undefined4 *)0x0;
  }
  iVar2 = atoi(pcVar1);
  pcVar1 = (char *)FUN_000258d4(DAT_0001b0f8,0);
  if (pcVar1 == (char *)0x0) {
    fprintf((FILE *)*DAT_0001b100,DAT_0001b124,DAT_0001b10c,DAT_0001b110,DAT_0001b120);
    return (undefined4 *)0x0;
  }
  iVar3 = atoi(pcVar1);
  __ptr = (undefined4 *)malloc(0xc);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  __ptr[1] = 0;
  __ptr[2] = 0;
  *__ptr = DAT_0001b0fc;
  switch(iVar2) {
  case 1:
    iVar2 = FUN_0001ad74();
    __ptr[1] = iVar2;
    if (iVar2 != 0) {
LAB_0001afa4:
      __ptr[2] = iVar3;
      return __ptr;
    }
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = DAT_0001b118;
    break;
  case 2:
    iVar2 = FUN_0001add8();
    __ptr[1] = iVar2;
    if (iVar2 != 0) goto LAB_0001afa4;
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = 0x180;
    break;
  case 3:
    iVar2 = FUN_0001ae3c();
    __ptr[1] = iVar2;
    if (iVar2 != 0) goto LAB_0001afa4;
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = DAT_0001b11c;
    break;
  case 4:
    iVar2 = FUN_0001aea0(__ptr);
    __ptr[1] = iVar2;
    if (iVar2 != 0) goto LAB_0001afa4;
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = DAT_0001b12c;
    break;
  default:
    fprintf((FILE *)*DAT_0001b100,DAT_0001b108,DAT_0001b10c,DAT_0001b110,DAT_0001b104);
    free(__ptr);
    return (undefined4 *)0x0;
  }
  fprintf(__stream,DAT_0001b114,DAT_0001b10c,DAT_0001b110,uVar4);
  free(__ptr);
  return (undefined4 *)0x0;
}


/* 0001b16c FUN_0001b16c */

void FUN_0001b16c(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *param_1;
  uVar1 = param_1[1];
  uVar2 = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^ (uVar2 >> 8 | uVar2 << 0x18)
  ;
  uVar1 = (uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10)) >> 8 & 0xffff00ff ^ (uVar1 >> 8 | uVar1 << 0x18)
  ;
  if (param_4 != 0) {
    uVar4 = 0;
    do {
      uVar3 = uVar4 + *(int *)(param_3 + (uVar4 & 3) * 4);
      uVar4 = uVar4 + 0x9e3779b9;
      uVar2 = uVar2 + (uVar3 ^ (uVar1 << 4 ^ uVar1 >> 5) + uVar1);
      param_4 = param_4 + -1;
      uVar1 = uVar1 + ((uVar2 * 0x10 ^ uVar2 >> 5) + uVar2 ^
                      uVar4 + *(int *)(param_3 + (uVar4 >> 0xb & 3) * 4));
    } while (param_4 != 0);
  }
  *param_2 = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^
             (uVar2 >> 8 | uVar2 << 0x18);
  param_2[1] = (uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10)) >> 8 & 0xffff00ff ^
               (uVar1 >> 8 | uVar1 << 0x18);
  return;
}


/* 0001b230 FUN_0001b230 */

void FUN_0001b230(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *param_1;
  uVar1 = param_1[1];
  uVar4 = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^ (uVar2 >> 8 | uVar2 << 0x18)
  ;
  uVar2 = (uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10)) >> 8 & 0xffff00ff ^ (uVar1 >> 8 | uVar1 << 0x18)
  ;
  uVar1 = DAT_0001b2f4;
  if (param_4 != 0) {
    do {
      uVar3 = uVar1 + 0x61c88647;
      uVar2 = uVar2 - (uVar1 + *(int *)(param_3 + (uVar1 >> 0xb & 3) * 4) ^
                      (uVar4 << 4 ^ uVar4 >> 5) + uVar4);
      param_4 = param_4 + -1;
      uVar4 = uVar4 - (uVar3 + *(int *)(param_3 + (uVar3 & 3) * 4) ^
                      (uVar2 * 0x10 ^ uVar2 >> 5) + uVar2);
      uVar1 = uVar3;
    } while (param_4 != 0);
  }
  *param_2 = (uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10)) >> 8 & 0xffff00ff ^
             (uVar4 >> 8 | uVar4 << 0x18);
  param_2[1] = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^
               (uVar2 >> 8 | uVar2 << 0x18);
  return;
}


/* 0001b2f8 FUN_0001b2f8 */

undefined4 FUN_0001b2f8(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 & 7) != 0) {
    return 0xffffffff;
  }
  uVar3 = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    iVar1 = param_1 + uVar3;
    iVar2 = param_3 + uVar3;
    uVar3 = uVar3 + 8;
    FUN_0001b16c(iVar1,iVar2,DAT_0001b34c,8,param_4);
  } while (uVar3 < param_2);
  return 0;
}


/* 0001b350 FUN_0001b350 */

uint FUN_0001b350(int param_1,undefined4 *param_2,size_t param_3,undefined4 param_4)

{
  void *__dest;
  int iVar1;
  byte *pbVar2;
  uint __size;
  
  __size = param_3 + 7 & 0xfffffff8;
  if (*(int *)(param_1 + 8) < (int)__size) {
    __dest = realloc(*(void **)(param_1 + 4),__size);
    if (__dest == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 4) = __dest;
    *(uint *)(param_1 + 8) = __size;
  }
  else {
    __dest = *(void **)(param_1 + 4);
  }
  memcpy(__dest,(void *)*param_2,param_3);
  pbVar2 = *(byte **)(param_1 + 4);
  *pbVar2 = (char)__size - (char)param_3 & 0xfU | *pbVar2 & 0xf0;
  iVar1 = FUN_0001b2f8(*(undefined4 *)(param_1 + 4),__size,*(undefined4 *)(param_1 + 4),pbVar2,
                       param_4);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(param_1 + 4);
  return __size;
}


/* 0001b3ec FUN_0001b3ec */

undefined4 FUN_0001b3ec(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 & 7) != 0) {
    return 0xffffffff;
  }
  uVar3 = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    iVar1 = param_1 + uVar3;
    iVar2 = param_3 + uVar3;
    uVar3 = uVar3 + 8;
    FUN_0001b230(iVar1,iVar2,DAT_0001b440,8,param_4);
  } while (uVar3 < param_2);
  return 0;
}


/* 0001b444 FUN_0001b444 */

int FUN_0001b444(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  char *__format;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar3 = (byte *)*param_2;
  iVar2 = FUN_0001b3ec(pbVar3,param_3,pbVar3);
  __format = DAT_0001b49c;
  if (-1 < iVar2) {
    bVar1 = *pbVar3;
    *pbVar3 = bVar1 & 0xf0;
    uVar4 = bVar1 & 0xf;
    fprintf((FILE *)*DAT_0001b4a0,__format,uVar4);
    return param_3 - uVar4;
  }
  return -1;
}


/* 0001b4a4 FUN_0001b4a4 */

void FUN_0001b4a4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = DAT_0001b4d4;
  return;
}


/* 0001b4d8 FUN_0001b4d8 */

int FUN_0001b4d8(void)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return ((int)((longlong)local_10.tv_usec * (longlong)DAT_0001b518 >> 0x26) -
         (local_10.tv_usec >> 0x1f)) + local_10.tv_sec * 1000;
}


/* 0001b51c FUN_0001b51c */

undefined4 FUN_0001b51c(uint *param_1,uint param_2,uint param_3,int param_4)

{
  longlong lVar1;
  void *__s;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  memset(param_1,0,0x3c);
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_2 < 0x3d) {
    param_1[4] = 0x3c;
    uVar3 = 0x1e00;
  }
  else {
    param_2 = param_2 + (param_2 >> 1);
    iVar4 = param_2 * 8000;
    lVar1 = (longlong)DAT_0001b658;
    param_1[4] = param_2;
    uVar3 = ((int)(iVar4 * lVar1 >> 0x26) - (iVar4 >> 0x1f)) * 0x10;
  }
  param_1[8] = uVar3;
  param_1[5] = 1;
  __s = malloc(0x104);
  param_1[0xc] = (uint)__s;
  iVar4 = 0;
  memset(__s,0,0x104);
  do {
    puVar2 = (undefined4 *)malloc(param_4 + 0x14U);
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(short *)((int)puVar2 + 0xe) = (short)param_4;
    *(undefined4 **)(param_1[0xc] + iVar4) = puVar2;
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x104);
  puVar2 = (undefined4 *)malloc(param_4 + 0x14U);
  param_1[9] = (uint)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  param_1[0xe] = DAT_0001b65c;
  *(short *)((int)puVar2 + 0xe) = (short)param_4;
  *(undefined1 *)puVar2 = 1;
  return 0;
}


/* 0001b660 FUN_0001b660 */

void FUN_0001b660(void *param_1)

{
  undefined4 *puVar1;
  void *__ptr;
  int iVar2;
  
  __ptr = *(void **)((int)param_1 + 0x30);
  iVar2 = 0;
  do {
    puVar1 = (undefined4 *)((int)__ptr + iVar2);
    iVar2 = iVar2 + 4;
    if ((void *)*puVar1 != (void *)0x0) {
      free((void *)*puVar1);
      __ptr = *(void **)((int)param_1 + 0x30);
    }
  } while (iVar2 != 0x104);
  free(__ptr);
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x24));
  }
  free(param_1);
  return;
}


/* 0001b6b4 FUN_0001b6b4 */

void * FUN_0001b6b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(0x3c);
  if ((pvVar1 != (void *)0x0) &&
     (iVar2 = FUN_0001b51c(pvVar1,param_1,param_2,param_3,param_4), iVar2 < 0)) {
    FUN_0001b660(pvVar1);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}


/* 0001b704 FUN_0001b704 */

void FUN_0001b704(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  do {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar2);
    iVar2 = iVar2 + 4;
    *(undefined1 *)*puVar1 = 0;
  } while (iVar2 != 0x100);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}


/* 0001b744 FUN_0001b744 */

void FUN_0001b744(int *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = param_1[9];
  uVar3 = (*(code *)param_1[0xe])();
  *(undefined4 *)(iVar11 + 8) = uVar3;
  uVar7 = (uint)*(ushort *)(param_1 + 0xb);
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x2e);
  uVar2 = *(ushort *)(iVar11 + 2);
  uVar8 = (uint)uVar2;
  uVar4 = uVar8 & 0x3f;
  if ((uVar7 == uVar5) && (iVar9 = param_1[0xc], **(char **)(iVar9 + (uVar7 & 0x3f) * 4) == '\0')) {
    param_1[9] = *(int *)(iVar9 + uVar4 * 4);
    *(int *)(iVar9 + uVar4 * 4) = iVar11;
    *(ushort *)((int)param_1 + 0x2e) = uVar2;
    *(ushort *)(param_1 + 0xb) = uVar2;
  }
  else {
    iVar9 = (int)((uVar8 - uVar7) * 0x10000) >> 0x10;
    if (iVar9 < 0) {
      if (0x400000 < (int)((uVar5 - uVar8) * 0x10000)) {
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(int *)(param_1[0xc] + uVar4 * 4) = iVar11;
      *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(iVar11 + 2);
    }
    else if ((int)((uVar8 - uVar5) * 0x10000) < 1) {
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(int *)(param_1[0xc] + uVar4 * 4) = iVar11;
    }
    else {
      if (0x40 < iVar9) {
        iVar11 = 0;
        *(undefined2 *)((int)param_1 + 0x2e) = 0;
        *(undefined2 *)(param_1 + 0xb) = 0;
        do {
          puVar1 = (undefined4 *)(param_1[0xc] + iVar11);
          iVar11 = iVar11 + 4;
          *(undefined1 *)*puVar1 = 0;
        } while (iVar11 != 0x100);
        if (param_1[5] == 0) {
          param_1[5] = 1;
        }
        return;
      }
      param_1[9] = *(int *)(param_1[0xc] + uVar4 * 4);
      *(int *)(param_1[0xc] + uVar4 * 4) = iVar11;
      *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(iVar11 + 2);
    }
    iVar9 = (*(int *)(iVar11 + 8) - param_1[6]) * 8000;
    iVar9 = ((int)((longlong)DAT_0001b954 * (longlong)iVar9 >> 0x26) - (iVar9 >> 0x1f)) -
            (*(int *)(iVar11 + 4) - param_1[7]);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar9 = (param_1[8] - (param_1[8] + 8 >> 4)) + iVar9;
    iVar6 = (iVar9 >> 4) * 1000;
    iVar10 = param_1[4];
    iVar6 = ((int)((longlong)iVar6 * (longlong)DAT_0001b954 >> 0x29) - (iVar6 >> 0x1f)) - iVar10;
    param_1[8] = iVar9;
    if (iVar6 + 10 < 0 == SCARRY4(iVar6,10)) {
      if ((8 < iVar6) && (iVar9 = param_1[1], iVar10 < iVar9)) {
        if (iVar10 + 4 < iVar9) {
          param_1[4] = iVar10 + 4;
        }
        else {
          param_1[4] = iVar9;
        }
      }
    }
    else {
      iVar9 = *param_1;
      if (iVar9 < iVar10) {
        if (iVar9 < iVar10 + -2) {
          param_1[4] = iVar10 + -2;
        }
        else {
          param_1[4] = iVar9;
        }
      }
    }
  }
  param_1[6] = *(int *)(iVar11 + 8);
  param_1[7] = *(int *)(iVar11 + 4);
  *(undefined1 *)param_1[9] = 1;
  *(undefined1 *)(param_1[9] + 1) = 0;
  return;
}


/* 0001b958 FUN_0001b958 */

undefined4 FUN_0001b958(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  puVar7 = *(undefined1 **)(param_1 + 0x28);
  if (puVar7 != (undefined1 *)0x0) {
    param_3 = 0;
    *puVar7 = 0;
  }
  uVar2 = *(ushort *)(param_1 + 0x2e);
  if (puVar7 != (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = param_3;
  }
  uVar12 = uVar2 & 0x3f;
  uVar10 = (uint)*(ushort *)(param_1 + 0x2c);
  if (**(char **)(*(int *)(param_1 + 0x30) + uVar12 * 4) == '\0') {
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
    return 0;
  }
  iVar3 = (**(code **)(param_1 + 0x38))();
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = *(int *)(param_1 + 0x30);
    pcVar8 = *(char **)(iVar4 + (uVar10 & 0x3f) * 4);
    while (uVar2 != uVar10) {
      if (*pcVar8 != '\0') goto LAB_0001ba90;
      uVar10 = uVar10 + 1;
      pcVar8 = *(char **)(iVar4 + (uVar10 & 0x3f) * 4);
    }
    if (*pcVar8 == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 1;
      return 0;
    }
LAB_0001ba90:
    uVar9 = (undefined2)uVar10;
    if ((*(int *)(pcVar8 + 4) - param_2) + 0x10000U < 0x20001) {
      if (0x20 < *(int *)(pcVar8 + 4) - param_2) {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x10);
      piVar5 = (int *)(iVar4 + (uVar10 & 0x3f) * 4);
      goto LAB_0001ba24;
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x30);
  }
  uVar9 = (undefined2)uVar10;
  iVar11 = *(int *)(iVar4 + (uVar10 & 0x3f) * 4);
  iVar1 = (*(int *)(*(int *)(iVar4 + uVar12 * 4) + 4) - *(int *)(iVar11 + 4)) * 1000;
  iVar6 = *(int *)(param_1 + 0x10);
  piVar5 = (int *)(iVar4 + (uVar10 & 0x3f) * 4);
  if (((int)((longlong)iVar1 * (longlong)DAT_0001baf0 >> 0x29) - (iVar1 >> 0x1f) < iVar6) &&
     (iVar3 - *(int *)(iVar11 + 8) < iVar6)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
LAB_0001ba24:
  *(undefined2 *)(param_1 + 0x2c) = uVar9;
  iVar4 = *piVar5;
  *(int *)(param_1 + 0x28) = iVar4;
  if (0xa0 < (iVar3 - *(int *)(iVar4 + 8)) - iVar6) {
    *(byte *)(iVar4 + 1) = *(byte *)(iVar4 + 1) | 1;
    return 1;
  }
  return 1;
}


/* 0001bd04 FUN_0001bd04 */

undefined4 FUN_0001bd04(int param_1)

{
  byte bVar1;
  longlong lVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  bool bVar14;
  byte local_128 [260];
  
  pvVar4 = DAT_0001bf20;
  puVar3 = DAT_0001bf1c;
  pbVar13 = local_128;
  if ((int)*DAT_0001bf1c < 1) {
    *DAT_0001bf1c = 0x100;
    memset(pvVar4,0,0x100);
    memset(DAT_0001bf24,0,0x100);
    if (param_1 == 1) {
      memset(local_128,0,0x100);
      pvVar5 = DAT_0001bf24;
      pvVar4 = DAT_0001bf20;
      iVar8 = 0;
      do {
        local_128[iVar8] = (byte)iVar8;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x100);
      iVar12 = 0;
      uVar10 = 0xff;
      iVar8 = 0;
      do {
        FUN_0002e3a4(iVar12,0x100 - iVar8);
        bVar1 = local_128[extraout_r1];
        *(byte *)((int)pvVar5 + iVar8) = bVar1;
        *(char *)((int)pvVar4 + (uint)bVar1) = (char)iVar8;
        if (extraout_r1 == uVar10) {
          local_128[extraout_r1] = 0xff;
        }
        else {
          if (extraout_r1 < uVar10) {
            pbVar13 = local_128 + extraout_r1;
            do {
              pbVar9 = pbVar13 + 1;
              *pbVar13 = pbVar13[1];
              pbVar13 = pbVar9;
            } while (local_128 + uVar10 != pbVar9);
          }
          local_128[uVar10] = 0xff;
        }
        iVar8 = iVar8 + 1;
        uVar10 = uVar10 - 1;
        iVar12 = iVar12 + 0xb;
      } while (iVar8 != 0x100);
    }
    else if (param_1 == 2) {
      iVar8 = 0xff;
      puVar6 = DAT_0001bf28;
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = (char)iVar8;
        bVar14 = iVar8 != 0;
        iVar8 = iVar8 + -1;
      } while (bVar14);
      memcpy(DAT_0001bf20,DAT_0001bf24,0x100);
    }
    else {
      if (param_1 != 3) {
        return 0xffffffff;
      }
      memset(local_128,0,0x100);
      pvVar5 = DAT_0001bf24;
      pvVar4 = DAT_0001bf20;
      iVar8 = 0;
      do {
        local_128[iVar8] = (byte)iVar8;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x100);
      uVar10 = 0;
      do {
        iVar8 = rand();
        FUN_0002e3a4(iVar8,0x100 - uVar10);
        lVar2 = (longlong)DAT_0001bf2c;
        uVar7 = (uint)local_128[extraout_r1_00];
        *(byte *)((int)pvVar5 + uVar10) = local_128[extraout_r1_00];
        *(char *)((int)pvVar4 + uVar7) = (char)uVar10;
        if (uVar10 == ((int)((ulonglong)(lVar2 * (int)uVar10) >> 0x20) - ((int)uVar10 >> 0x1f)) * 6)
        {
          putchar(10);
          uVar7 = (uint)*(byte *)((int)pvVar5 + uVar10);
        }
        printf(DAT_0001bf30,uVar10,uVar7);
        if (extraout_r1_00 == 0xff - uVar10) {
          pbVar13[0xff] = 0xff;
        }
        else {
          if (extraout_r1_00 < 0xff - uVar10) {
            pbVar9 = local_128 + extraout_r1_00;
            do {
              pbVar11 = pbVar9 + 1;
              *pbVar9 = pbVar9[1];
              pbVar9 = pbVar11;
            } while (pbVar11 != pbVar13 + 0xff);
          }
          pbVar13[0xff] = 0xff;
        }
        uVar10 = uVar10 + 1;
        pbVar13 = pbVar13 + -1;
      } while (uVar10 < *puVar3);
    }
  }
  return 0;
}


/* 0001bf34 FUN_0001bf34 */

undefined4 * FUN_0001bf34(int param_1,undefined4 param_2)

{
  undefined4 *__ptr;
  int iVar1;
  
  __ptr = (undefined4 *)malloc(0x10);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  *(short *)(__ptr + 1) = (short)param_1;
  if (param_1 != 1) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  *__ptr = DAT_0001bfb8;
  iVar1 = FUN_0001bd04(param_2);
  if (iVar1 < 0) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  return __ptr;
}


/* 0001bfbc FUN_0001bfbc */

void FUN_0001bfbc(int param_1,uint param_2)

{
  ssize_t sVar1;
  int iVar2;
  char local_2c;
  char local_2b;
  
  if ((param_2 & 8) != 0) {
    iVar2 = param_1;
    do {
      if (*(code **)(iVar2 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar2 + 0x4a8))
                  (*(undefined4 *)(iVar2 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar2 = iVar2 + 0xc;
    } while (iVar2 != param_1 + 0x60);
    return;
  }
  if ((((param_2 & 1) != 0) && (*(int *)(param_1 + 4) == 1)) && (*(int *)(param_1 + 0x2c) != 0)) {
    iVar2 = *(int *)(param_1 + 0xc);
    sVar1 = recv(iVar2,&local_2c,10,0x42);
    if (-1 < sVar1) {
      if (sVar1 == 0) {
        if (*(int *)(param_1 + 4) == 2) {
          *(undefined4 *)(*(int *)(param_1 + 0x58) + 8) = DAT_0001c164;
          **(undefined4 **)(param_1 + 0x58) = DAT_0001c168;
          FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),0xffffffff);
        }
      }
      else if ((sVar1 == 10) && (local_2c == -0x25)) {
        recv(iVar2,&local_2c,10,0);
        if (local_2b == '\0') {
          local_2b = 1;
          iVar2 = 10;
          do {
            sVar1 = send(*(int *)(param_1 + 0xc),&local_2c,10,0x40);
            if (sVar1 == 0) {
              return;
            }
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          return;
        }
        if (local_2b == '\x01') {
          *(undefined4 *)(param_1 + 0x60) = 1;
          **(int **)(param_1 + 0x58) = *(int *)(param_1 + 0x54) * 1000;
          FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58));
          *(undefined4 *)(param_1 + 0x5c) = 0;
          return;
        }
      }
    }
  }
  iVar2 = param_1;
  do {
    if ((*(code **)(iVar2 + 0x4a8) != (code *)0x0) && ((param_2 & *(uint *)(iVar2 + 0x4a0)) != 0)) {
      (**(code **)(iVar2 + 0x4a8))
                (*(undefined4 *)(iVar2 + 0x4a4),param_2,*(undefined4 *)(param_1 + 0xc));
    }
    iVar2 = iVar2 + 0xc;
  } while (iVar2 != param_1 + 0x60);
  return;
}


/* 0001c16c FUN_0001c16c */

undefined4 FUN_0001c16c(undefined4 *param_1,int param_2,undefined1 *param_3)

{
  *param_3 = 5;
  param_3[1] = (char)*param_1;
  param_3[2] = 0;
  param_3[3] = 1;
  memcpy(param_3 + 4,(void *)(param_2 + 4),4);
  memcpy(param_3 + 8,(void *)(param_2 + 2),2);
  return 10;
}


/* 0001c1c0 FUN_0001c1c0 */

undefined4 FUN_0001c1c0(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  local_14 = 0;
  local_18 = 0;
  local_1c = 0x10001db;
  sVar1 = sendto(*(int *)(param_1 + 0xc),&local_1c,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0001c228 FUN_0001c228 */

void FUN_0001c228(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint local_1c [2];
  undefined2 local_14;
  
  if (*(int *)(param_1 + 4) != 2) {
    return;
  }
  sVar1 = recv(*(int *)(param_1 + 0xc),local_1c,10,0x42);
  if ((sVar1 == 10) && ((char)local_1c[0] == -0x25)) {
    recv(*(int *)(param_1 + 0xc),local_1c,10,0);
    uVar3 = local_1c[0] >> 8 & 0xff;
    if (uVar3 == 0) {
      iVar4 = FUN_0001c1c0(param_1);
      if (iVar4 != 0) {
        piVar2 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar2;
      }
    }
    else if (uVar3 == 1) {
      iVar4 = 1;
      goto LAB_0001c2f8;
    }
  }
  if (10 < *(int *)(param_1 + 0x5c)) {
    iVar4 = param_1;
    do {
      if (*(code **)(iVar4 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar4 + 0x4a8))
                  (*(undefined4 *)(iVar4 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar4 != param_1 + 0x60);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x5c) + 1;
LAB_0001c2f8:
  *(int *)(param_1 + 0x5c) = iVar4;
  local_14 = 0;
  local_1c[1] = 0;
  local_1c[0] = 0x10000db;
  sendto(*(int *)(param_1 + 0xc),local_1c,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  **(undefined4 **)(param_1 + 0x58) = DAT_0001c368;
  FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),1);
  return;
}


/* 0001c36c FUN_0001c36c */

void FUN_0001c36c(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  if (*(int *)(param_1 + 4) == 2) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0xc);
  }
  if ((*(int *)(param_1 + 0x5c) < 1) ||
     ((*(int *)(param_1 + 0x60) == 0 && (*(int *)(param_1 + 0x5c) < 0xb)))) {
    local_18 = 0;
    local_14 = 0;
    local_1c = 0x10000db;
    do {
      sVar1 = send(iVar3,&local_1c,10,0x40);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 == 0xb) {
        **(undefined4 **)(param_1 + 0x58) = 200;
        FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),1);
        return;
      }
    } while (*piVar2 == 4);
    if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0x60) == 0)) {
      FUN_0001c228(param_1);
    }
    else {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      **(undefined4 **)(param_1 + 0x58) = DAT_0001c4b0;
      FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),1);
    }
  }
  else {
    iVar3 = param_1;
    do {
      if (*(code **)(iVar3 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar3 + 0x4a8))
                  (*(undefined4 *)(iVar3 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != param_1 + 0x60);
  }
  return;
}


/* 0001c4b8 FUN_0001c4b8 */

void FUN_0001c4b8(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char local_24;
  char local_23;
  
  iVar3 = *(int *)(param_1 + 0x10);
  sVar1 = recv(iVar3,&local_24,10,0x42);
  if (sVar1 < 1) {
    if (*(int *)(param_1 + 4) == 2) {
      if (*(int *)(param_1 + 0x60) == 0) {
        FUN_000253d4(*(undefined4 *)(param_1 + 0x10),param_1,DAT_0001c694);
        close(*(int *)(param_1 + 0x10));
        uVar2 = DAT_0001c698;
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 8) = uVar2;
        **(undefined4 **)(param_1 + 0x58) = DAT_0001c69c;
        FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58));
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
    }
    FUN_000253d4(uVar2,param_1,DAT_0001c694);
    iVar3 = param_1;
    do {
      if (*(code **)(iVar3 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar3 + 0x4a8))
                  (*(undefined4 *)(iVar3 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != param_1 + 0x60);
  }
  else if (sVar1 == 10) {
    if (local_24 == -0x25) {
      recv(iVar3,&local_24,10,0);
      if (local_23 == '\0') {
        local_23 = 1;
        iVar3 = 10;
        do {
          sVar1 = send(*(int *)(param_1 + 0xc),&local_24,10,0x40);
          if (sVar1 == 10) {
            return;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      else if (local_23 == '\x01') {
        *(undefined4 *)(param_1 + 0x60) = 1;
        **(int **)(param_1 + 0x58) = *(int *)(param_1 + 0x54) * 1000;
        FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58));
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
  }
  else if (10 < sVar1) {
    recv(0,&local_24,10,0);
    if (*(int *)(param_1 + 4) == 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
    }
    FUN_000253d4(uVar2,param_1,DAT_0001c694);
    iVar3 = param_1;
    do {
      if (*(code **)(iVar3 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar3 + 0x4a8))
                  (*(undefined4 *)(iVar3 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != param_1 + 0x60);
  }
  return;
}


/* 0001c6a0 FUN_0001c6a0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0001c6a0(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  __fd_mask *p_Var6;
  uint uVar7;
  int iVar8;
  timeval *__timeout;
  int local_144;
  fd_set local_140;
  fd_set local_c0;
  timeval local_40;
  timeval local_38;
  socklen_t local_30;
  int local_2c [2];
  
  local_144 = param_2;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  local_38.tv_sec = local_38.tv_sec + param_4;
  if (0 < param_3) {
    uVar2 = 1 << (param_1 & 0x1f);
    uVar1 = param_1 >> 5;
    iVar8 = 0;
    do {
      if (param_4 < 1) {
        __timeout = (timeval *)0x0;
      }
      else {
        gettimeofday(&local_40,(__timezone_ptr_t)0x0);
        local_40.tv_usec = local_38.tv_usec - local_40.tv_usec;
        local_40.tv_sec = local_38.tv_sec - local_40.tv_sec;
        if (local_40.tv_usec < 0) {
          local_40.tv_sec = local_40.tv_sec + -1;
          local_40.tv_usec = local_40.tv_usec + 1000000;
        }
        if (local_40.tv_sec < 0) {
          return 0x6e;
        }
        __timeout = &local_40;
      }
      p_Var6 = local_140.fds_bits + 0x1f;
      do {
        p_Var6 = p_Var6 + 1;
        *p_Var6 = 0;
      } while (p_Var6 != local_c0.fds_bits + 0x1f);
      piVar5 = &local_144;
      local_c0.fds_bits[uVar1] = local_c0.fds_bits[uVar1] | uVar2;
      do {
        piVar5 = piVar5 + 1;
        *piVar5 = 0;
      } while (piVar5 != local_140.fds_bits + 0x1f);
      local_140.fds_bits[uVar1] = local_140.fds_bits[uVar1] | uVar2;
      iVar3 = select(param_1 + 1,&local_c0,(fd_set *)0x0,&local_140,__timeout);
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        if (*piVar5 != 4) {
          return *piVar5;
        }
      }
      else {
        if (iVar3 == 0) {
          return 0x6e;
        }
        if ((uVar2 & local_140.fds_bits[uVar1]) == 0) {
          uVar7 = local_c0.fds_bits[uVar1];
        }
        else {
          local_30 = 4;
          iVar3 = getsockopt(param_1,1,4,local_2c,&local_30);
          if (iVar3 < 0) goto LAB_0001c898;
          if (local_2c[0] != 0) {
            return local_2c[0];
          }
          uVar7 = local_c0.fds_bits[uVar1];
          local_2c[0] = 0;
        }
        if ((uVar2 & uVar7) != 0) {
          sVar4 = recv(param_1,(void *)(local_144 + iVar8),param_3 - iVar8,0);
          if (sVar4 < 0) {
LAB_0001c898:
            piVar5 = __errno_location();
            return *piVar5;
          }
          if (sVar4 == 0) {
            return 0x20;
          }
          iVar8 = iVar8 + sVar4;
        }
      }
    } while (iVar8 < param_3);
  }
  return 0;
}


/* 0001c8ac FUN_0001c8ac */

/* WARNING: Type propagation algorithm not settling */

int FUN_0001c8ac(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  __fd_mask *p_Var6;
  uint uVar7;
  int iVar8;
  timeval *__timeout;
  int local_144;
  fd_set local_140;
  fd_set local_c0;
  timeval local_40;
  timeval local_38;
  socklen_t local_30;
  int local_2c [2];
  
  local_144 = param_2;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  local_38.tv_sec = local_38.tv_sec + param_4;
  if (0 < param_3) {
    uVar2 = 1 << (param_1 & 0x1f);
    uVar1 = param_1 >> 5;
    iVar8 = 0;
    do {
      if (param_4 < 1) {
        __timeout = (timeval *)0x0;
      }
      else {
        gettimeofday(&local_40,(__timezone_ptr_t)0x0);
        local_40.tv_usec = local_38.tv_usec - local_40.tv_usec;
        local_40.tv_sec = local_38.tv_sec - local_40.tv_sec;
        if (local_40.tv_usec < 0) {
          local_40.tv_sec = local_40.tv_sec + -1;
          local_40.tv_usec = local_40.tv_usec + 1000000;
        }
        if (local_40.tv_sec < 0) {
          return 0x6e;
        }
        __timeout = &local_40;
      }
      p_Var6 = local_140.fds_bits + 0x1f;
      do {
        p_Var6 = p_Var6 + 1;
        *p_Var6 = 0;
      } while (p_Var6 != local_c0.fds_bits + 0x1f);
      piVar5 = &local_144;
      local_c0.fds_bits[uVar1] = local_c0.fds_bits[uVar1] | uVar2;
      do {
        piVar5 = piVar5 + 1;
        *piVar5 = 0;
      } while (piVar5 != local_140.fds_bits + 0x1f);
      local_140.fds_bits[uVar1] = local_140.fds_bits[uVar1] | uVar2;
      iVar3 = select(param_1 + 1,(fd_set *)0x0,&local_c0,&local_140,__timeout);
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        if (*piVar5 != 4) {
          return *piVar5;
        }
      }
      else {
        if (iVar3 == 0) {
          return 0x6e;
        }
        if ((uVar2 & local_140.fds_bits[uVar1]) == 0) {
          uVar7 = local_c0.fds_bits[uVar1];
        }
        else {
          local_30 = 4;
          iVar3 = getsockopt(param_1,1,4,local_2c,&local_30);
          if (iVar3 < 0) goto LAB_0001caa4;
          if (local_2c[0] != 0) {
            return local_2c[0];
          }
          uVar7 = local_c0.fds_bits[uVar1];
          local_2c[0] = 0;
        }
        if ((uVar2 & uVar7) != 0) {
          sVar4 = send(param_1,(void *)(local_144 + iVar8),param_3 - iVar8,0);
          if (sVar4 < 0) {
LAB_0001caa4:
            piVar5 = __errno_location();
            return *piVar5;
          }
          if (sVar4 == 0) {
            return 0x20;
          }
          iVar8 = iVar8 + sVar4;
        }
      }
    } while (iVar8 < param_3);
  }
  return 0;
}


/* 0001cab8 FUN_0001cab8 */

void FUN_0001cab8(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = DAT_0001cb0c;
  iVar3 = FUN_0002a204(param_1 + 0x30,*DAT_0001cb0c);
  uVar2 = DAT_0001cb10;
  if (iVar3 != 0) {
    return;
  }
  uVar4 = *puVar1;
  uVar5 = uVar4 + 0x10;
  *puVar1 = uVar5;
  if (uVar5 <= uVar2) {
    if (*(short *)(uVar4 + 0x10) == 0) {
      *puVar1 = DAT_0001cb14;
    }
    return;
  }
  *puVar1 = DAT_0001cb14;
  return;
}


/* 0001cb18 FUN_0001cb18 */

void FUN_0001cb18(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
      (**(code **)(iVar1 + 0x4a8))
                (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
    }
    iVar1 = iVar1 + 0xc;
  } while (iVar1 != param_1 + 0x60);
  FUN_0001cab8(param_1);
  return;
}


/* 0001cb5c FUN_0001cb5c */

undefined4 FUN_0001cb5c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  *param_2 = 5;
  iVar1 = FUN_000258d4(DAT_0001cc40,0,param_3,5,param_4);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0x504) == 0) || (*(int *)(param_1 + 0x51c) == 0)) {
      param_2[1] = 1;
      param_2[2] = 2;
      return 3;
    }
    param_2[1] = 0x16;
    uVar2 = 2;
  }
  else {
    if ((*(int *)(param_1 + 0x504) == 0) || (*(int *)(param_1 + 0x51c) == 0)) {
      param_2[1] = 1;
      param_2[2] = 0xdb;
      return 3;
    }
    param_2[1] = 0x16;
    uVar2 = 0xdb;
  }
  param_2[2] = uVar2;
  strncpy(param_2 + 3,(char *)(param_1 + 0x508),0x11);
  memcpy(param_2 + 0x14,(void *)(param_1 + 0x51c),4);
  return 0x18;
}


/* 0001cc44 FUN_0001cc44 */

int FUN_0001cc44(int param_1,int param_2,undefined1 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 auStack_44 [16];
  timeval local_34;
  uint local_2c [2];
  
  if (param_2 == 2) {
    pcVar9 = *(char **)(param_1 + 0x40);
    if ((pcVar9 == (char *)0x0) &&
       (pcVar9 = (char *)FUN_000258d4(DAT_0001ce94,0), pcVar9 == (char *)0x0)) {
      return -1;
    }
    pcVar6 = *(char **)(param_1 + 0x44);
    if ((pcVar6 == (char *)0x0) &&
       (pcVar6 = (char *)FUN_000258d4(DAT_0001ce90,0), pcVar6 == (char *)0x0)) {
      return -1;
    }
    sVar2 = strlen(pcVar9);
    sVar3 = strlen(pcVar6);
    sVar1 = sVar2;
    if ((int)sVar2 < 0x100) {
      sVar1 = sVar3;
    }
    if (((int)sVar1 < 0x100) && (iVar7 = sVar2 + sVar3 + 3, iVar7 < 0x401)) {
      *param_3 = 1;
      param_3[1] = (char)sVar2;
      memcpy(param_3 + 2,pcVar9,sVar2 & 0xff);
      param_3[sVar2 + 2] = (char)sVar3;
      memcpy(param_3 + sVar2 + 3,pcVar6,sVar3);
      return iVar7;
    }
  }
  else {
    if (param_2 != 0xdb) {
      if (param_2 != 0) {
        return -1;
      }
      return 0;
    }
    pcVar9 = *(char **)(param_1 + 0x40);
    if ((pcVar9 == (char *)0x0) &&
       (pcVar9 = (char *)FUN_000258d4(DAT_0001ce94,0), pcVar9 == (char *)0x0)) {
      return -1;
    }
    pcVar6 = *(char **)(param_1 + 0x44);
    if ((pcVar6 == (char *)0x0) &&
       (pcVar6 = (char *)FUN_000258d4(DAT_0001ce90,0), pcVar6 == (char *)0x0)) {
      return -1;
    }
    do {
      gettimeofday(&local_34,(__timezone_ptr_t)0x0);
      local_2c[0] = local_34.tv_usec ^ local_34.tv_sec;
      uVar5 = local_2c[0] & 0xff;
    } while (uVar5 == 0);
    uVar4 = local_2c[0] << 0x18 | uVar5 << 0x10;
    uVar8 = uVar4 | uVar5 | (local_2c[0] << 0x18) >> 0x10;
    local_2c[0] = uVar8;
    sVar2 = strlen(pcVar9);
    sVar3 = strlen(pcVar6);
    sVar1 = sVar2;
    if ((int)sVar2 < 0x100) {
      sVar1 = sVar3;
    }
    if ((int)sVar1 < 0x100) {
      *(uint *)(param_1 + 0x490) = uVar8;
      *(undefined4 *)(param_1 + 0x48c) = 1;
      *param_3 = 1;
      param_3[1] = (char)sVar2;
      memcpy(param_3 + 2,pcVar9,sVar2);
      local_2c[0] = (uVar8 ^ (uVar4 >> 0x10 | uVar8 << 0x10)) >> 8 & 0xffff00ff ^
                    (uVar8 >> 8 | uVar5 << 0x18);
      memcpy(param_3 + sVar2 + 2,local_2c,4);
      memcpy(param_3 + sVar2 + 6,pcVar6,sVar3);
      FUN_00028394(param_3 + 2,sVar2 + sVar3 + 4,auStack_44);
      memcpy(param_3 + sVar2 + 6,auStack_44,0x10);
      return sVar2 + 0x16;
    }
  }
  return -1;
}


/* 0001ce98 FUN_0001ce98 */

undefined4 FUN_0001ce98(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  char acStack_120 [256];
  
  pcVar2 = (char *)FUN_000258d4(DAT_0001cfb8,0);
  iVar3 = DAT_0001cfbc;
  if (pcVar2 != (char *)0x0) {
    iVar3 = atoi(pcVar2);
  }
  memset(DAT_0001cfc0,0,0x50);
  pcVar2 = (char *)FUN_000258d4(DAT_0001cfc4,1,0);
  iVar1 = 1;
  puVar8 = DAT_0001cfc0;
  do {
    if (pcVar2 == (char *)0x0) {
      if (*(short *)*DAT_0001cfc8 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = 0;
      }
      return uVar7;
    }
    strcpy(acStack_120,pcVar2);
    pcVar2 = strchr(acStack_120,0x3a);
    iVar4 = iVar3;
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      iVar4 = atoi(pcVar2 + 1);
    }
    iVar5 = inet_aton(acStack_120,(in_addr *)(puVar8 + 2));
    if (iVar5 == 0) {
      iVar5 = 4;
      do {
        iVar6 = FUN_0002843c(acStack_120,puVar8,0x10);
        if (-1 < iVar6) break;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar7 = DAT_0001cfc4;
    *puVar8 = 2;
    puVar8[1] = (ushort)(iVar4 << 8) | (ushort)(byte)((uint)iVar4 >> 8);
    pcVar2 = (char *)FUN_000258d4(uVar7,1,iVar1);
    puVar8 = puVar8 + 8;
    iVar1 = iVar1 + 1;
  } while( true );
}


/* 0001cfcc FUN_0001cfcc */

undefined4 * FUN_0001cfcc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *__src;
  undefined4 *__s;
  
  if ((param_1 == 2) && (iVar2 = socket(2,param_2,param_3), -1 < iVar2)) {
    __s = (undefined4 *)malloc(DAT_0001d0b8);
    if (__s != (undefined4 *)0x0) {
      memset(__s,0,DAT_0001d0b8);
      __s[6] = 0x14;
      __s[4] = 0xffffffff;
      uVar1 = DAT_0001d0bc;
      *__s = 2;
      __s[1] = param_2;
      __s[2] = param_3;
      __s[3] = iVar2;
      __s[0x15] = 0x50;
      __src = (char *)FUN_000258d4(uVar1,0);
      if ((__src != (char *)0x0) && (*__src != '\0')) {
        __s[0x141] = 1;
        strcpy((char *)(__s + 0x142),__src);
      }
      iVar2 = FUN_000258d4(DAT_0001d0c0,0);
      if (iVar2 != 0) {
        __s[0x249] = 1;
      }
      if (*(short *)*DAT_0001d0c4 != 0) {
        memcpy(__s + 0xc,(short *)*DAT_0001d0c4,0x10);
      }
    }
  }
  else {
    __s = (undefined4 *)0x0;
  }
  return __s;
}


/* 0001d0c8 FUN_0001d0c8 */

undefined4 FUN_0001d0c8(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0001d0d0 FUN_0001d0d0 */

void FUN_0001d0d0(int param_1,void *param_2,size_t param_3)

{
  memcpy((void *)(param_1 + 0x520),param_2,param_3);
  *(size_t *)(param_1 + 0x920) = param_3;
  return;
}


/* 0001d0ec FUN_0001d0ec */

void FUN_0001d0ec(int param_1)

{
  sockaddr sStack_1c;
  socklen_t asStack_c [2];
  
  getsockname(*(int *)(param_1 + 0xc),&sStack_1c,asStack_c);
  return;
}


/* 0001d10c FUN_0001d10c */

void FUN_0001d10c(int param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    FUN_000253d4(*(int *)(param_1 + 0xc),param_1,DAT_0001d20c);
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_0001d210);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    FUN_000253d4(*(int *)(param_1 + 0x10),param_1,DAT_0001d20c);
    FUN_000253d4(*(undefined4 *)(param_1 + 0x10),param_1,DAT_0001d214);
    close(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    thunk_FUN_0002c524();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    thunk_FUN_0002c524();
  }
  __ptr = *(void **)(param_1 + 0x494);
  if (*(void **)(param_1 + 0x494) != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)__ptr + 0x34);
      close(*(int *)((int)__ptr + 4));
      FUN_000253d4(*(undefined4 *)((int)__ptr + 4),__ptr,DAT_0001d218);
      if (*(void **)((int)__ptr + 0x30) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x30));
      }
      if (*(void **)((int)__ptr + 0x24) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x24));
      }
      free(__ptr);
      __ptr = pvVar1;
    } while (pvVar1 != (void *)0x0);
    *(undefined4 *)(param_1 + 0x494) = 0;
    return;
  }
  return;
}


/* 0001d21c FUN_0001d21c */

void FUN_0001d21c(int param_1)

{
  FUN_0001d10c();
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0002c9bc();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0002c9bc();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    free(*(void **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  memset((void *)(param_1 + 0x4a0),0,0x60);
  FUN_00029ce8(DAT_0001d2b0,param_1,DAT_0001d2b4,0x100);
  return;
}


/* 0001d2b8 FUN_0001d2b8 */

undefined4 FUN_0001d2b8(int param_1,void *param_2,uint *param_3)

{
  if (((*(int *)(param_1 + 0x2c) != 0) || (*(int *)(param_1 + 0x4c) == 4)) && (0xf < *param_3)) {
    memcpy(param_2,(void *)(param_1 + 100),0x10);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0x16;
  return 0xffffffff;
}


/* 0001d30c FUN_0001d30c */

undefined4 FUN_0001d30c(int param_1,undefined4 param_2,short *param_3)

{
  char *pcVar1;
  
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)param_3;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_3;
    break;
  case 3:
    if (*param_3 != 2) goto switchD_0001d320_default;
    memcpy((void *)(param_1 + 0x30),param_3,0x10);
    break;
  case 4:
    if (*(void **)(param_1 + 0x40) != (void *)0x0) {
      free(*(void **)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (param_3 != (short *)0x0) {
      pcVar1 = strdup((char *)param_3);
      *(char **)(param_1 + 0x40) = pcVar1;
    }
    break;
  case 5:
    if (*(void **)(param_1 + 0x44) != (void *)0x0) {
      free(*(void **)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (param_3 != (short *)0x0) {
      pcVar1 = strdup((char *)param_3);
      *(char **)(param_1 + 0x44) = pcVar1;
    }
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)param_3;
    break;
  case 7:
    if (*(int *)(param_1 + 4) != 2) goto switchD_0001d320_default;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)param_3;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)param_3;
    break;
  default:
switchD_0001d320_default:
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return 0;
}


/* 0001d43c FUN_0001d43c */

undefined4 FUN_0001d43c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}


/* 0001d45c FUN_0001d45c */

undefined4 FUN_0001d45c(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0x10000db;
  sVar1 = sendto(*(int *)(param_1 + 0xc),&local_14,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0001d4c0 FUN_0001d4c0 */

void FUN_0001d4c0(int param_1)

{
  undefined4 local_1c [2];
  
  local_1c[0] = 1;
  setsockopt(param_1,6,1,local_1c,4);
  setsockopt(param_1,6,0xc,local_1c,4);
  setsockopt(param_1,1,9,local_1c,4);
  return;
}


/* 0001d528 FUN_0001d528 */

undefined4 FUN_0001d528(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  socklen_t local_14;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = param_2;
  iVar1 = socket(2,1,6);
  param_1[1] = iVar1;
  FUN_0001d4c0();
  iVar1 = socket(2,2,0x11);
  param_1[2] = iVar1;
  local_14 = 0x10;
  getsockname(*(int *)(param_2 + 0xc),(sockaddr *)(param_1 + 3),&local_14);
  if (param_1[4] == 0) {
    param_1[4] = DAT_0001d658;
  }
  uVar2 = fcntl(param_1[1],3,0);
  fcntl(param_1[1],4,uVar2 | 0x800);
  connect(param_1[1],(sockaddr *)(*param_1 + 0x74),0x10);
  puVar3 = (undefined1 *)malloc(6);
  param_1[9] = (int)puVar3;
  *puVar3 = 0xdb;
  puVar3[1] = 0;
  memcpy(puVar3 + 2,(void *)(param_2 + 0x14),4);
  param_1[7] = 6;
  FUN_00025414(param_1[1],5,param_1,DAT_0001d65c);
  return 0;
}


/* 0001d660 FUN_0001d660 */

void FUN_0001d660(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(0x38);
  FUN_0001d528(pvVar1,param_1);
  iVar2 = *(int *)(param_1 + 0x498);
  *(undefined4 *)((int)pvVar1 + 0x34) = *(undefined4 *)(param_1 + 0x494);
  *(void **)(param_1 + 0x494) = pvVar1;
  *(int *)(param_1 + 0x498) = iVar2 + 1;
  return;
}


/* 0001d698 FUN_0001d698 */

int FUN_0001d698(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ssize_t sVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r3;
  undefined4 uVar9;
  bool bVar10;
  socklen_t local_14;
  
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined2 *)(param_1 + 100) = 2;
    if (*(int *)(param_1 + 0x924) == 0) {
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      memcpy((void *)(param_1 + 0x68),(void *)(param_1 + 0x90),4);
    }
    memcpy((void *)(param_1 + 0x66),(void *)(param_1 + 0x94),2);
    goto LAB_0001d6b8;
  }
  if (*(int *)(param_1 + 4) != 2) goto LAB_0001d6b8;
  *(undefined2 *)(param_1 + 0x74) = 2;
  if (*(int *)(param_1 + 0x924) == 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    memcpy((void *)(param_1 + 0x78),(void *)(param_1 + 0x90),4);
  }
  memcpy((void *)(param_1 + 0x76),(void *)(param_1 + 0x94),2);
  local_14 = 0x10;
  getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 100),&local_14);
  if (*(int *)(param_1 + 0x924) == 0) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x78);
  }
  if ((*(int *)(param_1 + 0x500) == 1) &&
     (sVar6 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x66),2,0x100), sVar6 < 0)) {
LAB_0001d8d4:
    piVar5 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar5;
    return -1;
  }
  if (*(int *)(param_1 + 0x28) - 4U < 2) {
    sVar6 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x14),4,0x100);
    if (sVar6 < 0) goto LAB_0001d8d4;
    if (*(int *)(param_1 + 0x28) != 5) goto LAB_0001d834;
    FUN_0001d660(param_1);
    FUN_0001d660(param_1);
    FUN_0001d660(param_1);
  }
  else {
LAB_0001d834:
    if (*(int *)(param_1 + 0x500) != 1) {
      FUN_0001d45c(param_1);
    }
  }
  FUN_00025414(*(undefined4 *)(param_1 + 0x10),1,param_1,DAT_0001d930);
LAB_0001d6b8:
  if (*(int *)(param_1 + 0x28) != 1) {
    iVar3 = *(int *)(param_1 + 0x58);
    if (iVar3 == 0) {
      iVar3 = FUN_0002c988(2000,param_1,DAT_0001d938,DAT_0001d934);
      uVar9 = extraout_r3;
      if (iVar3 == 0) {
        uVar9 = 0xc;
      }
      *(int *)(param_1 + 0x58) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x48) = uVar9;
        return -1;
      }
    }
    FUN_0002c9d4(iVar3,1);
    iVar3 = param_1;
    do {
      while ((puVar1 = (undefined4 *)(iVar3 + 0x4a8), (code *)*puVar1 != (code *)0x0 &&
             ((*(uint *)(iVar3 + 0x4a0) & 0x200) != 0))) {
        puVar2 = (undefined4 *)(iVar3 + 0x4a4);
        iVar3 = iVar3 + 0xc;
        (*(code *)*puVar1)(*puVar2,0x200,*(undefined4 *)(param_1 + 0xc));
        if (iVar3 == param_1 + 0x60) goto LAB_0001d724;
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != param_1 + 0x60);
  }
LAB_0001d724:
  iVar8 = 8;
  uVar7 = 0;
  iVar3 = param_1;
  do {
    uVar4 = *(uint *)(iVar3 + 0x4a8);
    bVar10 = uVar4 != 0;
    if (bVar10) {
      uVar4 = *(uint *)(iVar3 + 0x4a0);
    }
    iVar3 = iVar3 + 0xc;
    if (bVar10) {
      uVar7 = uVar7 | uVar4;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if ((uVar7 & 5) != 0) {
    FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar7 & 5,param_1,DAT_0001d92c);
  }
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 != 0) {
    thunk_FUN_0002c524();
    FUN_0002c9bc(*(undefined4 *)(param_1 + 0x50));
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return iVar3;
}


/* 0001d93c FUN_0001d93c */

void FUN_0001d93c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  socklen_t local_18;
  int local_14;
  
  if ((param_2 & 8) != 0) {
    local_18 = 4;
    if (*(int *)(param_1 + 0x4c) < 2) {
      FUN_0001cab8();
    }
    FUN_000253d4(param_3,param_1,DAT_0001dd80);
    iVar1 = getsockopt(param_3,1,4,&local_14,&local_18);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      local_14 = *piVar2;
    }
    *(int *)(param_1 + 0x48) = local_14;
    iVar1 = param_1;
    do {
      if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar1 + 0x4a8))
                  (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
      }
      iVar1 = iVar1 + 0xc;
    } while (iVar1 != param_1 + 0x60);
    return;
  }
  if ((param_2 & 1) == 0) {
    if ((param_2 & 4) == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x88);
    if (iVar1 < *(int *)(param_1 + 0x84)) {
      sVar3 = send(param_3,(void *)(param_1 + 0x8c + iVar1),*(int *)(param_1 + 0x84) - iVar1,0);
      if (sVar3 < 0) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        if (iVar1 == 4 || iVar1 == 0xb) {
          return;
        }
        *(int *)(param_1 + 0x48) = iVar1;
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      iVar1 = sVar3 + *(int *)(param_1 + 0x88);
      *(int *)(param_1 + 0x88) = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        return;
      }
    }
    thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x50));
    FUN_0002c9d4(*(undefined4 *)(param_1 + 0x50),1);
    switch(*(undefined4 *)(param_1 + 0x4c)) {
    case 0:
      uVar4 = FUN_0001cb5c(param_1,param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      uVar4 = 1;
      goto LAB_0001dbb8;
    case 1:
    case 2:
      uVar4 = 2;
      break;
    case 3:
      uVar4 = 10;
      break;
    default:
      goto switchD_0001db04_default;
    }
    *(undefined4 *)(param_1 + 0x84) = uVar4;
    *(undefined4 *)(param_1 + 0x88) = 0;
    FUN_00025414(param_3,1,param_1,DAT_0001dd80);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x88);
    if (iVar1 < *(int *)(param_1 + 0x84)) {
      sVar3 = recv(param_3,(void *)(param_1 + 0x8c + iVar1),*(int *)(param_1 + 0x84) - iVar1,0);
      if (sVar3 < 1) {
        if (sVar3 == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x20;
        }
        else {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
          if (iVar1 == 0xb || iVar1 == 4) {
            return;
          }
          *(int *)(param_1 + 0x48) = iVar1;
          if (*(int *)(param_1 + 0x4c) < 2) {
            FUN_0001cab8(param_1);
          }
        }
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      iVar1 = sVar3 + *(int *)(param_1 + 0x88);
      *(int *)(param_1 + 0x88) = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        return;
      }
    }
    thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x50));
    FUN_0002c9d4(*(undefined4 *)(param_1 + 0x50),1);
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 == 2) {
      if (*(char *)(param_1 + 0x8d) != '\0') {
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        *(undefined4 *)(param_1 + 0x48) = 0xd;
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      uVar4 = FUN_0001c16c(param_1 + 0x28,param_1 + 100,param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      uVar4 = 3;
    }
    else {
      if (iVar1 == 3) {
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        if (*(byte *)(param_1 + 0x8d) != 0) {
          *(uint *)(param_1 + 0x48) = (uint)*(byte *)(param_1 + 0x8d);
          iVar1 = param_1;
          do {
            if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
              (**(code **)(iVar1 + 0x4a8))
                        (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
            }
            iVar1 = iVar1 + 0xc;
          } while (iVar1 != param_1 + 0x60);
          return;
        }
        *(undefined4 *)(param_1 + 0x4c) = 4;
        FUN_0001d698(param_1);
        return;
      }
      if (iVar1 != 1) {
        return;
      }
      iVar1 = FUN_0001cc44(param_1,*(undefined1 *)(param_1 + 0x8d),param_1 + 0x8c);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
      *(int *)(param_1 + 0x84) = iVar1;
      if (-1 >= iVar1) {
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        *(undefined4 *)(param_1 + 0x48) = 0xd;
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      uVar4 = 2;
    }
LAB_0001dbb8:
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    FUN_00025414(param_3,4,param_1,DAT_0001dd80);
  }
switchD_0001db04_default:
  return;
}


/* 0001dd84 FUN_0001dd84 */

void FUN_0001dd84(undefined4 *param_1,uint param_2)

{
  uint __size;
  ssize_t sVar1;
  undefined1 *puVar2;
  size_t __n;
  int iVar3;
  ushort local_12;
  
  if ((param_2 & 8) != 0) goto LAB_0001de3c;
  if ((param_2 & 4) != 0) {
    iVar3 = param_1[8];
    if (iVar3 < (int)param_1[7]) {
      sVar1 = send(param_1[1],(void *)(param_1[9] + iVar3),param_1[7] - iVar3,0x40);
      if ((sVar1 < 1) ||
         (iVar3 = param_1[8], param_1[8] = sVar1 + iVar3, sVar1 + iVar3 != param_1[7]))
      goto joined_r0x0001ddf0;
      param_1[7] = 0;
      param_1[8] = 0;
      free((void *)param_1[9]);
      param_1[9] = 0;
    }
    FUN_00025414(param_1[1],1,param_1,DAT_0001df74);
  }
joined_r0x0001ddf0:
  if ((param_2 & 1) == 0) {
    return;
  }
  iVar3 = param_1[10];
  if (iVar3 == 0) {
    sVar1 = recv(param_1[1],&local_12,2,0x100);
    if (sVar1 < 1) goto LAB_0001de3c;
    __size = (local_12 & 0xff) << 8 | (uint)(local_12 >> 8);
    param_1[10] = __size;
    if (__size < 3) goto LAB_0001de3c;
    param_1[0xb] = 2;
    puVar2 = (undefined1 *)malloc(__size);
    puVar2[1] = 0;
    *puVar2 = 0;
    iVar3 = param_1[10];
    param_1[0xc] = puVar2;
  }
  sVar1 = recv(param_1[1],(void *)(param_1[0xc] + param_1[0xb]),iVar3 - param_1[0xb],0x40);
  if (0 < sVar1) {
    __n = sVar1 + param_1[0xb];
    param_1[0xb] = __n;
    if (__n != param_1[10]) {
      return;
    }
    sendto(param_1[2],(void *)param_1[0xc],__n,0,(sockaddr *)(param_1 + 3),0x10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    free((void *)param_1[0xc]);
    return;
  }
LAB_0001de3c:
  FUN_000253d4(param_1[1],param_1,DAT_0001df74);
  close(param_1[1]);
  close(param_1[2]);
  if ((void *)param_1[0xc] != (void *)0x0) {
    free((void *)param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if ((void *)param_1[9] != (void *)0x0) {
    free((void *)param_1[9]);
  }
  param_1[9] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_0001d528(param_1,*param_1);
  return;
}


/* 0001df78 FUN_0001df78 */

void FUN_0001df78(int param_1)

{
  undefined4 local_1c [2];
  
  local_1c[0] = 1;
  setsockopt(param_1,1,9,local_1c,4);
  local_1c[0] = 6;
  setsockopt(param_1,1,0xc,local_1c,4);
  return;
}


/* 0001dfd0 FUN_0001dfd0 */

void FUN_0001dfd0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *__ptr;
  void *pvVar4;
  uint local_1c [2];
  
  if (0 < param_1[3]) {
    FUN_000253d4(param_1[3],param_1,DAT_0001e370);
    FUN_000253d4(param_1[3],param_1,DAT_0001e374);
  }
  if (0 < param_1[4]) {
    FUN_000253d4(param_1[4],param_1,DAT_0001e370);
    FUN_000253d4(param_1[4],param_1,DAT_0001e378);
  }
  if (param_1[0x16] != 0) {
    thunk_FUN_0002c524();
  }
  __ptr = (void *)param_1[0x125];
  if ((void *)param_1[0x125] != (void *)0x0) {
    do {
      pvVar4 = *(void **)((int)__ptr + 0x34);
      close(*(int *)((int)__ptr + 4));
      FUN_000253d4(*(undefined4 *)((int)__ptr + 4),__ptr,DAT_0001e37c);
      if (*(void **)((int)__ptr + 0x30) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x30));
      }
      if (*(void **)((int)__ptr + 0x24) != (void *)0x0) {
        free(*(void **)((int)__ptr + 0x24));
      }
      free(__ptr);
      __ptr = pvVar4;
    } while (pvVar4 != (void *)0x0);
    param_1[0x125] = 0;
  }
  if (param_1[1] == 1) {
    iVar1 = socket(*param_1,1,param_1[2]);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      param_1[0x12] = *piVar3;
      piVar3 = param_1;
      do {
        if ((code *)piVar3[0x12a] != (code *)0x0) {
          (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
        }
        piVar3 = piVar3 + 3;
      } while (piVar3 != param_1 + 0x18);
      return;
    }
    if (param_1[3] < 1) {
      param_1[3] = iVar1;
    }
    else {
      dup2(iVar1,param_1[3]);
      close(iVar1);
      iVar1 = param_1[3];
    }
  }
  else {
    iVar1 = socket(*param_1,1,6);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      param_1[0x12] = *piVar3;
      piVar3 = param_1;
      do {
        if ((code *)piVar3[0x12a] != (code *)0x0) {
          (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
        }
        piVar3 = piVar3 + 3;
      } while (piVar3 != param_1 + 0x18);
      return;
    }
    if (0 < param_1[4]) {
      close(param_1[4]);
    }
    param_1[4] = iVar1;
  }
  FUN_0001df78(iVar1);
  local_1c[0] = fcntl(iVar1,3,0);
  if ((int)local_1c[0] < 0) {
    piVar3 = __errno_location();
    param_1[0x12] = *piVar3;
    piVar3 = param_1;
    do {
      if ((code *)piVar3[0x12a] != (code *)0x0) {
        (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
      }
      piVar3 = piVar3 + 3;
    } while (piVar3 != param_1 + 0x18);
  }
  else {
    iVar2 = fcntl(iVar1,4,local_1c[0] | 0x800);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      param_1[0x12] = *piVar3;
      piVar3 = param_1;
      do {
        if ((code *)piVar3[0x12a] != (code *)0x0) {
          (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
        }
        piVar3 = piVar3 + 3;
      } while (piVar3 != param_1 + 0x18);
    }
    else {
      local_1c[0] = 1;
      setsockopt(iVar1,1,9,local_1c,4);
      iVar2 = connect(iVar1,(sockaddr *)(param_1 + 0xc),0x10);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 0x73) {
          param_1[0x12] = *piVar3;
          piVar3 = param_1;
          do {
            if ((code *)piVar3[0x12a] != (code *)0x0) {
              (*(code *)piVar3[0x12a])(piVar3[0x129],0x208,param_1[3]);
            }
            piVar3 = piVar3 + 3;
          } while (piVar3 != param_1 + 0x18);
          return;
        }
        param_1[0x13] = 0;
        param_1[0x21] = 0;
        param_1[0x22] = 0;
        FUN_00025414(iVar1,5,param_1,DAT_0001e370);
      }
      else {
        iVar2 = FUN_0001cb5c(param_1,param_1 + 0x23);
        param_1[0x21] = iVar2;
        param_1[0x22] = 0;
        param_1[0x13] = 1;
        FUN_00025414(iVar1,4,param_1,DAT_0001e370);
      }
      if (param_1[0x14] == 0) {
        iVar1 = FUN_0002c988(param_1[6] * 1000,param_1,DAT_0001e380,DAT_0001e384);
        param_1[0x14] = iVar1;
        FUN_0002c9d4(iVar1,1);
      }
    }
  }
  return;
}


/* 0001e920 FUN_0001e920 */

undefined4 FUN_0001e920(int param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  sockaddr local_40;
  socklen_t local_30;
  int local_2c [5];
  
  uVar7 = *param_2 - 2;
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  if (param_3 < 0x10) {
    uVar7 = uVar7 | 1;
  }
  if ((uVar7 != 0) ||
     ((*(int *)(param_2 + 2) != 0 && (*(int *)(param_2 + 2) != *(int *)(param_1 + 0x34))))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 0x28) = 2;
    iVar6 = FUN_000258d4(DAT_0001ea34,0);
    if (iVar6 != 0) {
      FUN_0002a1dc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 2) {
      return 0xffffffff;
    }
    iVar6 = FUN_000258d4(DAT_0001ea30,0);
    if (iVar6 == 0) {
      iVar6 = FUN_000258d4(DAT_0001ea38);
      if (iVar6 == 0) {
        *(undefined4 *)(param_1 + 0x28) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x28) = 4;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 5;
    }
    iVar6 = FUN_000258d4(DAT_0001ea34,0);
    if (iVar6 != 0) {
      FUN_0002a1dc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  if (*param_2 != 2) {
LAB_0001e640:
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) == 1) {
    iVar6 = *(int *)(param_1 + 0xc);
  }
  else {
    if (*(int *)(param_1 + 4) != 2) goto LAB_0001e640;
    local_40.sa_data._0_2_ = param_2[1];
    local_40.sa_data[6] = '\0';
    local_40.sa_data[7] = '\0';
    local_40.sa_data[8] = '\0';
    local_40.sa_data[9] = '\0';
    local_40.sa_data[2] = '\0';
    local_40.sa_data[3] = '\0';
    local_40.sa_data[4] = '\0';
    local_40.sa_data[5] = '\0';
    local_40.sa_data[10] = '\0';
    local_40.sa_data[0xb] = '\0';
    local_40.sa_data[0xc] = '\0';
    local_40.sa_data[0xd] = '\0';
    local_40.sa_family = 2;
    if (((local_40.sa_data._0_2_ & 0xff) == 0 && (ushort)local_40.sa_data._0_2_ >> 8 == 0) &&
       (*(int *)(param_1 + 0x500) == 0)) {
      uVar7 = rand();
      uVar1 = DAT_0001e8cc;
      uVar8 = *(uint *)(param_1 + 0x24);
      uVar7 = uVar7 & 0xffff;
      iVar6 = 9;
      if (uVar8 == 0) goto LAB_0001e480;
      do {
        FUN_0002e3a4(uVar7,uVar8 >> 0x10);
        uVar7 = extraout_r1 + uVar8 & 0xffff;
        while( true ) {
          local_40.sa_data._0_2_ = (ushort)(uVar7 << 8) | (ushort)(uVar7 >> 8);
          iVar2 = bind(*(int *)(param_1 + 0xc),&local_40,0x10);
          if (iVar2 == 0) {
            if (iVar6 != 0) goto LAB_0001e4ac;
            goto LAB_0001e728;
          }
          bVar9 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          if (bVar9) goto LAB_0001e4ac;
          uVar7 = rand();
          uVar8 = *(uint *)(param_1 + 0x24);
          uVar7 = uVar7 & 0xffff;
          if (uVar8 != 0) break;
LAB_0001e480:
          if (uVar7 <= uVar1) {
            uVar7 = uVar7 + 2000 & 0xffff;
          }
        }
      } while( true );
    }
    iVar6 = bind(*(int *)(param_1 + 0xc),&local_40,0x10);
    if (iVar6 < 0) goto LAB_0001e728;
LAB_0001e4ac:
    iVar6 = socket(2,1,6);
    if (iVar6 < 0) goto LAB_0001e728;
    *(int *)(param_1 + 0x10) = iVar6;
  }
  FUN_0001df78(iVar6);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar7 = fcntl(iVar6,3,0);
    if (((int)uVar7 < 0) || (iVar2 = fcntl(iVar6,4,uVar7 | 0x800), iVar2 < 0)) {
LAB_0001e728:
      piVar5 = __errno_location();
      *(int *)(param_1 + 0x48) = *piVar5;
      return 0xffffffff;
    }
    memcpy((void *)(param_1 + 100),param_2,0x10);
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x30),0x10);
    if (-1 < iVar2) {
      uVar4 = FUN_0001cb5c(param_1,param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      *(undefined4 *)(param_1 + 0x4c) = 1;
      FUN_00025414(iVar6,4,param_1,DAT_0001e8d0);
LAB_0001e838:
      *(undefined4 *)(param_1 + 0x48) = 0x73;
      if (*(int *)(param_1 + 0x50) == 0) {
        uVar4 = FUN_0002c988(*(int *)(param_1 + 0x18) * 1000,param_1,DAT_0001e8d4,DAT_0001e8d8);
        *(undefined4 *)(param_1 + 0x50) = uVar4;
        FUN_0002c9d4(uVar4,1);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    if (iVar2 == 0x73) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      FUN_00025414(iVar6,5,param_1,DAT_0001e8d0);
      goto LAB_0001e838;
    }
    goto LAB_0001e6b8;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 < 1) {
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x30),0x10);
    if (iVar2 < 0) {
      FUN_0001cab8(param_1);
      goto LAB_0001e728;
    }
  }
  else {
    uVar7 = fcntl(iVar6,3);
    if (((int)uVar7 < 0) ||
       (((uVar7 & 0x800) == 0 && (iVar3 = fcntl(iVar6,4,uVar7 | 0x800), iVar3 < 0)))) {
      piVar5 = __errno_location();
      iVar3 = *piVar5;
    }
    else {
      iVar3 = connect(iVar6,(sockaddr *)(param_1 + 0x30),0x10);
      if (-1 < iVar3) {
LAB_0001e51c:
        if ((uVar7 & 0x800) == 0) {
          fcntl(iVar6,4,uVar7);
        }
        goto LAB_0001e524;
      }
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      if (*piVar5 == 0x73) {
        local_40.sa_data._2_2_ = 5;
        local_40._0_4_ = iVar6;
        do {
          iVar3 = poll((pollfd *)&local_40,1,iVar2 * 1000);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              iVar3 = 0x6e;
              goto LAB_0001e6ec;
            }
            if ((local_40.sa_data._2_4_ & 0x90000) == 0) goto LAB_0001e51c;
            local_30 = 4;
            iVar2 = getsockopt(iVar6,1,4,local_2c,&local_30);
            iVar3 = local_2c[0];
            if (iVar2 < 0) {
              iVar3 = *piVar5;
            }
            break;
          }
          iVar3 = *piVar5;
        } while (*piVar5 == 4);
      }
    }
    if (iVar3 != 0) {
LAB_0001e6ec:
      FUN_0001cab8(param_1);
      *(int *)(param_1 + 0x48) = iVar3;
      return 0xffffffff;
    }
  }
LAB_0001e524:
  iVar3 = param_1 + 0x8c;
  uVar4 = FUN_0001cb5c(param_1,iVar3);
  iVar2 = FUN_0001c8ac(iVar6,iVar3,uVar4,*(undefined4 *)(param_1 + 0x18));
  if ((iVar2 != 0) ||
     (iVar2 = FUN_0001c6a0(iVar6,iVar3,2,*(undefined4 *)(param_1 + 0x18)), iVar2 != 0)) {
    FUN_0001cab8(param_1);
    *(int *)(param_1 + 0x48) = iVar2;
    return 0xffffffff;
  }
  iVar2 = FUN_0001cc44(param_1,*(undefined1 *)(param_1 + 0x8d),iVar3);
  if (-1 < iVar2) {
    if (iVar2 != 0) {
      iVar2 = FUN_0001c8ac(iVar6,iVar3,iVar2,*(undefined4 *)(param_1 + 0x18));
      if ((iVar2 != 0) ||
         (iVar2 = FUN_0001c6a0(iVar6,iVar3,2,*(undefined4 *)(param_1 + 0x18)), iVar2 != 0))
      goto LAB_0001e75c;
      if (*(char *)(param_1 + 0x8d) != '\0') goto LAB_0001e8bc;
    }
    uVar4 = FUN_0001c16c(param_1 + 0x28,param_2,iVar3);
    iVar2 = FUN_0001c8ac(iVar6,iVar3,uVar4,*(undefined4 *)(param_1 + 0x18));
    if ((iVar2 == 0) &&
       (iVar2 = FUN_0001c6a0(iVar6,iVar3,10,*(undefined4 *)(param_1 + 0x18)), iVar2 == 0)) {
      if (*(byte *)(param_1 + 0x8d) == 0) {
        *(undefined4 *)(param_1 + 0x4c) = 4;
        FUN_0001d698(param_1);
        return 0;
      }
      *(uint *)(param_1 + 0x48) = (uint)*(byte *)(param_1 + 0x8d);
      return 0xffffffff;
    }
LAB_0001e75c:
    *(int *)(param_1 + 0x48) = iVar2;
    return 0xffffffff;
  }
LAB_0001e8bc:
  iVar2 = 0xd;
LAB_0001e6b8:
  *(int *)(param_1 + 0x48) = iVar2;
  return 0xffffffff;
}


/* 0001ea70 FUN_0001ea70 */

undefined4 * FUN_0001ea70(undefined4 *param_1,undefined2 *param_2,uint *param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  char local_2c;
  byte local_2b;
  undefined4 local_28;
  undefined2 local_24;
  
  if (param_1[0xb] == 0) {
    param_1[0x12] = 0x16;
    puVar8 = (undefined4 *)0x0;
  }
  else if (*param_3 < 0x10) {
    param_1[0x12] = 0x16;
    puVar8 = (undefined4 *)0x0;
  }
  else if (param_1[0x13] == 4) {
    iVar1 = FUN_0001c6a0(param_1[3],&local_2c,10,0);
    if (iVar1 == 0) {
      if (local_2c == -0x25) {
        if (local_2b == 0) {
          local_2b = 1;
          iVar1 = 10;
          do {
            sVar2 = send(param_1[3],&local_2c,10,0x40);
            if (-1 < sVar2) break;
            piVar3 = __errno_location();
            iVar7 = *piVar3;
            if (iVar7 != 0xb && iVar7 != 4) {
              param_1[0x12] = iVar7;
              return (undefined4 *)0x0;
            }
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        else if (local_2b == 1) {
          param_1[0x18] = 1;
          *(int *)param_1[0x16] = param_1[0x15] * 1000;
          FUN_0002c9d4(param_1[0x16]);
          param_1[0x17] = 0;
        }
        param_1[0x12] = 4;
        puVar8 = (undefined4 *)0x0;
      }
      else if (local_2b == 0) {
        *(undefined4 *)(param_2 + 2) = local_28;
        *param_2 = 2;
        param_2[1] = local_24;
        puVar8 = (undefined4 *)malloc(DAT_0001ecb4);
        memset(puVar8,0,DAT_0001ecb4);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        uVar4 = param_1[3];
        puVar8[4] = 0xffffffff;
        puVar8[3] = uVar4;
        puVar8[6] = param_1[6];
        uVar4 = param_1[7];
        puVar8[0x13] = 4;
        puVar8[7] = uVar4;
        uVar4 = param_1[0x1a];
        uVar5 = param_1[0x1b];
        uVar6 = param_1[0x1c];
        puVar8[0x19] = param_1[0x19];
        puVar8[0x1a] = uVar4;
        puVar8[0x1b] = uVar5;
        puVar8[0x1c] = uVar6;
        puVar8[0x123] = param_1[0x123];
        uVar4 = DAT_0001ecb8;
        puVar8[0x124] = param_1[0x124];
        FUN_000253d4(param_1[3],param_1,uVar4);
        FUN_000253d4(param_1[3],param_1,DAT_0001ecbc);
        param_1[3] = 0xffffffff;
        thunk_FUN_0002c524(param_1[0x16]);
        FUN_00029ce8(DAT_0001ecc4,param_1,DAT_0001ecc0,0x10);
      }
      else {
        param_1[0x12] = (uint)local_2b;
        puVar8 = (undefined4 *)0x0;
      }
    }
    else {
      param_1[0x12] = iVar1;
      puVar8 = param_1;
      do {
        if ((code *)puVar8[0x12a] != (code *)0x0) {
          (*(code *)puVar8[0x12a])(puVar8[0x129],8,param_1[3]);
        }
        puVar8 = puVar8 + 3;
      } while (puVar8 != param_1 + 0x18);
      puVar8 = (undefined4 *)0x0;
    }
  }
  else {
    puVar8 = (undefined4 *)0x0;
  }
  return puVar8;
}


/* 0001ecc8 FUN_0001ecc8 */

ssize_t FUN_0001ecc8(int param_1,void *param_2,size_t param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  size_t __n;
  byte *pbVar5;
  int iVar6;
  
  if (((*(int *)(param_1 + 4) != 1) || (*(int *)(param_1 + 0x4c) != 4)) ||
     (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return -1;
  }
  if (*(int *)(param_1 + 0x48c) == 0) {
    iVar6 = send(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
  }
  else {
    iVar6 = 0;
    if (0x400 < param_3) {
      iVar6 = 0;
      do {
        bVar2 = *(byte *)(param_1 + 0x490);
        iVar4 = 0;
        pbVar5 = (byte *)(param_1 + 0x8b);
        do {
          pbVar1 = (byte *)((int)param_2 + iVar4);
          iVar4 = iVar4 + 1;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = bVar2 ^ *pbVar1;
        } while (iVar4 != 0x400);
        iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),0x400,param_4);
        param_2 = (void *)((int)param_2 + 0x400);
        if (iVar4 != 0x400) {
          if (iVar4 < 0) goto LAB_0001edf8;
          iVar6 = iVar6 + iVar4;
          goto LAB_0001edbc;
        }
        param_3 = param_3 - 0x400;
        iVar6 = iVar6 + 0x400;
      } while (0x400 < param_3);
    }
    if (param_3 != 0) {
      bVar2 = *(byte *)(param_1 + 0x490);
      pbVar5 = (byte *)(param_1 + 0x8b);
      __n = 0;
      do {
        pbVar1 = (byte *)((int)param_2 + __n);
        __n = __n + 1;
        pbVar5 = pbVar5 + 1;
        *pbVar5 = bVar2 ^ *pbVar1;
      } while (__n != param_3);
      iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),__n,param_4);
      if (iVar4 < 0) goto LAB_0001edf8;
      iVar6 = iVar6 + iVar4;
    }
  }
  iVar4 = iVar6;
  if (-1 < iVar6) {
LAB_0001edbc:
    if (*(int *)(param_1 + 0x20) == 0) {
      return iVar6;
    }
    if (*(int *)(param_1 + 0x60) == 0) {
      return iVar6;
    }
    if (*(int *)(param_1 + 0x5c) != 0) {
      return iVar6;
    }
    thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x58));
    FUN_0001c36c(param_1);
    return iVar6;
  }
LAB_0001edf8:
  piVar3 = __errno_location();
  *(int *)(param_1 + 0x48) = *piVar3;
  return iVar4;
}


/* 0001ee3c FUN_0001ee3c */

undefined4 FUN_0001ee3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ioctl(param_1,DAT_0001ee6c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0001ee70 FUN_0001ee70 */

ssize_t FUN_0001ee70(int param_1,void *param_2,size_t param_3,int param_4)

{
  ssize_t sVar1;
  int *piVar2;
  
  sVar1 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,param_4,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar2;
  }
  else if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x60) != 0)) &&
          (*(int *)(param_1 + 0x5c) == 0)) {
    thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x58));
    FUN_0001c36c(param_1);
  }
  return sVar1;
}


/* 0001eef0 FUN_0001eef0 */

int FUN_0001eef0(int param_1,byte *param_2,int param_3,uint *param_4,ushort param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  byte *__dest;
  uint uVar9;
  undefined2 local_1a;
  
  iVar1 = param_6;
  if (*(int *)(param_1 + 0x48c) == 0) {
    local_1a = 0;
  }
  else {
    do {
      uVar2 = random();
      local_1a = (undefined2)uVar2;
      if ((uVar2 & 0xffff) != 0) break;
      uVar2 = random();
      local_1a = (undefined2)uVar2;
    } while ((uVar2 & 0xffff) == 0);
  }
  if (param_3 < 0xe) {
    iVar1 = 0;
  }
  else {
    memcpy(param_2,(void *)(param_1 + 0x14),4);
    param_2[3] = param_2[3] & 0xfc | 1;
    memcpy(param_2 + 4,(void *)(iVar1 + 4),4);
    memcpy(param_2 + 8,(void *)(iVar1 + 2),2);
    __dest = param_2 + 0xc;
    memcpy(param_2 + 10,&param_5,2);
    memcpy(__dest,&local_1a,2);
    pbVar5 = param_2;
    if (*(int *)(param_1 + 0x48c) != 0) {
      do {
        pbVar6 = pbVar5 + 1;
        *pbVar5 = *pbVar5 ^ *__dest;
        pbVar5 = pbVar6;
      } while (pbVar6 != __dest);
      if (*(int *)(param_1 + 0x48c) != 0) {
        puVar7 = (uint *)(param_2 + 0xe);
        uVar2 = (uint)param_5;
        uVar3 = *(uint *)(param_1 + 0x490);
        if ((((uint)puVar7 | (uint)param_4) & 3) == 0) {
          puVar4 = param_4;
          puVar8 = puVar7;
          uVar9 = uVar2;
          if (3 < uVar2) {
            do {
              uVar9 = uVar9 - 4;
              *puVar8 = *puVar4 ^ uVar3;
              puVar4 = puVar4 + 1;
              puVar8 = puVar8 + 1;
            } while (3 < uVar9);
            iVar1 = (uVar2 - 4 & 0xfffffffc) + 4;
            puVar7 = (uint *)((int)puVar7 + iVar1);
            uVar9 = uVar2 - 4 & 3;
            param_4 = (uint *)((int)param_4 + iVar1);
          }
          if (uVar9 != 0) {
            iVar1 = 0;
            do {
              uVar9 = uVar9 - 1;
              *(byte *)((int)puVar7 + iVar1) = (byte)uVar3 ^ *(byte *)((int)param_4 + iVar1);
              iVar1 = iVar1 + 1;
            } while (uVar9 != 0);
          }
        }
        else if (uVar2 != 0) {
          while( true ) {
            *(byte *)puVar7 = (byte)*param_4 ^ (byte)uVar3;
            if ((uint *)((int)puVar7 + 1) == (uint *)(param_2 + uVar2 + 0xe)) break;
            uVar3 = *(uint *)(param_1 + 0x490);
            param_4 = (uint *)((int)param_4 + 1);
            puVar7 = (uint *)((int)puVar7 + 1);
          }
          return uVar2 + 0xe;
        }
        return uVar2 + 0xe;
      }
    }
    uVar2 = (uint)param_5;
    memcpy(param_2 + 0xe,param_4,uVar2);
    iVar1 = uVar2 + 0xe;
  }
  return iVar1;
}


/* 0001f0e0 FUN_0001f0e0 */

size_t FUN_0001f0e0(int param_1,uint *param_2,size_t param_3,int param_4,ushort *param_5,
                   uint param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int aiStack_40 [2];
  size_t local_38;
  undefined1 auStack_36 [2];
  undefined4 local_34;
  undefined4 local_30;
  uint *local_2c;
  uint uStack_28;
  
  local_38 = *(size_t *)(param_1 + 4);
  if ((local_38 != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  if (param_5 != (ushort *)0x0) {
    uVar13 = *param_5 - 2;
    if (uVar13 != 0) {
      uVar13 = 1;
    }
    if (param_6 < 0x10) {
      uVar13 = uVar13 | 1;
    }
    if (uVar13 == 0) {
      local_2c = param_2;
      if (*(int *)(param_1 + 0x494) == 0) {
        iVar11 = -(param_3 + 0x1a & 0xfffffff8);
        local_30 = auStack_36 + iVar11;
        auStack_36[iVar11] = 0;
        auStack_36[iVar11 + 1] = 0;
        *(undefined1 *)((int)&local_34 + iVar11) = 0;
        *(undefined1 *)((int)&local_34 + iVar11 + 1) = 0;
        *(undefined1 *)((int)&local_34 + iVar11 + 2) = 0;
        *(undefined1 *)((int)&local_34 + iVar11 + 3) = 0;
        *(undefined1 *)((int)&local_30 + iVar11) = 0;
        *(undefined1 *)((int)&local_30 + iVar11 + 1) = 0;
        *(undefined1 *)((int)&local_30 + iVar11 + 2) = 0;
        *(undefined1 *)((int)&local_30 + iVar11 + 3) = 0;
        memcpy(auStack_36 + iVar11,(void *)(param_1 + 0x14),4);
        *(byte *)((int)&local_34 + iVar11 + 1) = *(byte *)((int)&local_34 + iVar11 + 1) & 0xfc | 1;
        memcpy((void *)((int)&local_34 + iVar11 + 2),param_5 + 2,4);
        memcpy((void *)((int)&local_30 + iVar11 + 2),param_5 + 1,local_38);
        if (*(int *)(param_1 + 0x48c) == 0) {
          memcpy((void *)((int)&local_2c + iVar11),local_2c,param_3);
        }
        else {
          puVar8 = (uint *)((int)&local_2c + iVar11);
          uVar13 = *(uint *)(param_1 + 0x490);
          if (((uint)local_2c & 3) == 0) {
            puVar7 = local_2c;
            uVar5 = param_3;
            puVar10 = puVar8;
            if (3 < param_3) {
              do {
                uVar5 = uVar5 - 4;
                *puVar10 = *puVar7 ^ uVar13;
                puVar7 = puVar7 + 1;
                puVar10 = puVar10 + 1;
              } while (3 < uVar5);
              iVar15 = (param_3 - 4 & 0xfffffffc) + 4;
              puVar8 = (uint *)((int)puVar8 + iVar15);
              uVar5 = param_3 - 4 & 3;
              puVar7 = (uint *)((int)local_2c + iVar15);
            }
            if (uVar5 != 0) {
              uVar12 = 0;
              do {
                *(byte *)((int)puVar8 + uVar12) = (byte)uVar13 ^ *(byte *)((int)puVar7 + uVar12);
                uVar12 = uVar12 + 1;
              } while (uVar12 != uVar5);
            }
          }
          else {
            uVar5 = 0;
            if (param_3 != 0) {
              while( true ) {
                pbVar1 = (byte *)((int)local_2c + uVar5);
                uVar5 = uVar5 + 1;
                *(byte *)puVar8 = (byte)uVar13 ^ *pbVar1;
                if (param_3 <= uVar5) break;
                uVar13 = *(uint *)(param_1 + 0x490);
                puVar8 = (uint *)((int)puVar8 + 1);
              }
            }
          }
        }
        iVar15 = *(int *)(param_1 + 0xc);
        *(int *)((int)aiStack_40 + iVar11) = param_1 + 0x74;
        puVar3 = local_30;
        *(undefined4 *)((int)aiStack_40 + iVar11 + 4) = 0x10;
        sVar9 = sendto(iVar15,puVar3,param_3 + 10,param_4,*(sockaddr **)((int)aiStack_40 + iVar11),
                       *(socklen_t *)((int)aiStack_40 + iVar11 + 4));
        if ((int)sVar9 < 0) {
          piVar6 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar6;
          return sVar9;
        }
        sVar9 = sVar9 - 10;
        if (*(int *)(param_1 + 0x20) == 0) {
          return sVar9;
        }
        if (*(int *)(param_1 + 0x60) == 0) {
          return sVar9;
        }
        if (*(int *)(param_1 + 0x5c) != 0) {
          return sVar9;
        }
        thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x58));
        FUN_0001c36c(param_1);
        return sVar9;
      }
      iVar11 = (param_3 + 10) * 0x10000;
      uVar13 = param_3 + 10 & 0xffff;
      local_34 = iVar11;
      puVar3 = (undefined1 *)malloc(uVar13);
      *puVar3 = (char)((uint)local_34 >> 0x18);
      puVar3[3] = 1;
      puVar3[1] = (char)((uint)iVar11 >> 0x10);
      puVar3[2] = 0;
      memcpy(puVar3 + 4,param_5 + 2,4);
      memcpy(puVar3 + 8,param_5 + 1,local_38);
      memcpy(puVar3 + 10,local_2c,param_3);
      iVar11 = DAT_0001f50c;
      iVar15 = *(int *)(param_1 + 0x494);
      if (iVar15 != 0) {
        iVar14 = 0;
        do {
          while (*(int *)(iVar15 + 0x1c) == 0) {
            iVar4 = FUN_0001ee3c(*(undefined4 *)(iVar15 + 4));
            iVar2 = iVar15;
            if (iVar4 == 0) goto joined_r0x0001f2c4;
            if (0 < iVar4 && iVar4 <= iVar11) {
              iVar14 = iVar15;
            }
            iVar15 = *(int *)(iVar15 + 0x34);
            iVar2 = iVar14;
            if (iVar15 == 0) goto joined_r0x0001f2c4;
          }
          iVar15 = *(int *)(iVar15 + 0x34);
          iVar2 = iVar14;
        } while (iVar15 != 0);
joined_r0x0001f2c4:
        if (iVar2 != 0) {
          uVar5 = send(*(int *)(iVar2 + 4),puVar3,uVar13,0x40);
          if ((int)uVar5 < 0) {
            piVar6 = __errno_location();
            if (*piVar6 != 0xb && *piVar6 != 0x73) goto LAB_0001f280;
            uVar5 = 0;
          }
          if (uVar13 == uVar5) {
            free(puVar3);
          }
          else {
            *(uint *)(iVar2 + 0x20) = uVar5;
            *(uint *)(iVar2 + 0x1c) = uVar13;
            *(undefined1 **)(iVar2 + 0x24) = puVar3;
            FUN_00025414(*(undefined4 *)(iVar2 + 4),5,iVar2,DAT_0001f510);
          }
          *(undefined4 *)(param_1 + 0x49c) = 0;
          return param_3;
        }
      }
LAB_0001f280:
      free(puVar3);
      iVar11 = *(int *)(param_1 + 0x49c) + 1;
      *(undefined4 *)(param_1 + 0x48) = 0xb;
      *(int *)(param_1 + 0x49c) = iVar11;
      if ((0x14 < iVar11) && (*(int *)(param_1 + 0x498) < 10)) {
        FUN_0001d660(param_1);
        *(undefined4 *)(param_1 + 0x49c) = DAT_0001f514;
        return 0xffffffff;
      }
      return 0xffffffff;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0x16;
  return 0xffffffff;
}


/* 0001f518 FUN_0001f518 */

uint FUN_0001f518(int param_1,uint *param_2,undefined4 param_3,int param_4,undefined2 *param_5,
                 uint *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  msghdr local_68;
  iovec local_4c;
  uint *local_44;
  undefined4 local_40;
  undefined1 auStack_3c [16];
  char local_2c;
  byte local_2b;
  char local_2a;
  char local_29;
  undefined4 local_28;
  undefined2 local_24;
  
  if ((param_5 != (undefined2 *)0x0) && ((param_6 == (uint *)0x0 || (*param_6 < 0x10)))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  local_68.msg_iovlen = *(size_t *)(param_1 + 4);
  if ((local_68.msg_iovlen != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  local_4c.iov_base = &local_2c;
  local_68.msg_control = (void *)0x0;
  local_4c.iov_len = 10;
  local_68.msg_name = auStack_3c;
  local_68.msg_controllen = 0;
  local_68.msg_namelen = 0x10;
  local_68.msg_iov = &local_4c;
  local_68.msg_flags = 0;
  local_44 = param_2;
  local_40 = param_3;
  uVar2 = recvmsg(*(int *)(param_1 + 0xc),&local_68,param_4);
  if ((int)uVar2 < 0) {
    piVar4 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar4;
    return uVar2;
  }
  if (9 < (int)uVar2) {
    if (local_2c == -0x25) {
      if (local_2b == 0) {
        iVar3 = FUN_0001c1c0(param_1);
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar4;
          return 0xffffffff;
        }
      }
      else if (local_2b == 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 4;
      return 0xffffffff;
    }
    if (local_2c == '\0') {
      uVar6 = (uint)local_2b;
      if (uVar6 != 0) goto LAB_0001f678;
      if ((local_2a == '\0') && (local_29 == '\x01')) {
        if (param_6 != (uint *)0x0 && param_5 != (undefined2 *)0x0) {
          *param_5 = 2;
          *(undefined4 *)(param_5 + 2) = local_28;
          param_5[1] = local_24;
          *param_6 = 0x10;
        }
        uVar2 = uVar2 - 10;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        if (uVar2 == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x48c) == 0) {
          return uVar2;
        }
        uVar8 = *(uint *)(param_1 + 0x490);
        bVar1 = (byte)uVar8;
        uVar6 = (uint)param_2 & 3;
        uVar7 = uVar2;
        while (uVar6 != 0) {
          uVar7 = uVar7 - 1;
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          uVar6 = (uint)((int)param_2 + 1) & 3;
          param_2 = (uint *)((int)param_2 + 1);
        }
        puVar5 = param_2;
        uVar6 = uVar7;
        if (3 < uVar7) {
          do {
            uVar6 = uVar6 - 4;
            *puVar5 = *puVar5 ^ uVar8;
            puVar5 = puVar5 + 1;
          } while (3 < uVar6);
          param_2 = (uint *)((int)param_2 + (uVar7 - 4 & 0xfffffffc) + 4);
          uVar7 = uVar7 - 4 & 3;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
        }
        return uVar2;
      }
    }
  }
  uVar6 = 0x21;
LAB_0001f678:
  *(uint *)(param_1 + 0x48) = uVar6;
  return 0xffffffff;
}


/* 0001f784 FUN_0001f784 */

uint FUN_0001f784(int param_1,uint *param_2,size_t param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((*(int *)(param_1 + 0x4c) == 4) && (*(int *)(param_1 + 0x2c) == 0)) {
    if (*(int *)(param_1 + 4) == 2) {
      uVar2 = FUN_0001f518();
    }
    else {
      uVar2 = recv(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
      if ((int)uVar2 < 0) {
        piVar3 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar3;
      }
      else if ((uVar2 != 0) && (*(int *)(param_1 + 0x48c) != 0)) {
        uVar7 = *(uint *)(param_1 + 0x490);
        bVar1 = (byte)uVar7;
        uVar5 = (uint)param_2 & 3;
        uVar6 = uVar2;
        while (uVar5 != 0) {
          uVar6 = uVar6 - 1;
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          uVar5 = (uint)((int)param_2 + 1) & 3;
          param_2 = (uint *)((int)param_2 + 1);
        }
        puVar4 = param_2;
        uVar5 = uVar6;
        if (3 < uVar6) {
          do {
            uVar5 = uVar5 - 4;
            *puVar4 = *puVar4 ^ uVar7;
            puVar4 = puVar4 + 1;
          } while (3 < uVar5);
          param_2 = (uint *)((int)param_2 + (uVar6 - 4 & 0xfffffffc) + 4);
          uVar6 = uVar6 - 4 & 3;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
        }
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0001f8b0 FUN_0001f8b0 */

size_t FUN_0001f8b0(int param_1,void *param_2,size_t param_3,int param_4,ushort *param_5,
                   uint param_6)

{
  int iVar1;
  undefined1 *__buf;
  int iVar2;
  uint uVar3;
  int *piVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_428 [1028];
  
  if ((*(int *)(param_1 + 4) != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  if (param_5 != (ushort *)0x0) {
    uVar9 = *param_5 - 2;
    if (uVar9 != 0) {
      uVar9 = 1;
    }
    if (param_6 < 0x10) {
      uVar9 = uVar9 | 1;
    }
    if (uVar9 == 0) {
      if (*(int *)(param_1 + 0x494) == 0) {
        sVar5 = FUN_0001eef0(param_1,auStack_428,0x400,param_2,param_3 & 0xffff,param_5,param_6);
        sVar5 = sendto(*(int *)(param_1 + 0xc),auStack_428,sVar5,param_4,
                       (sockaddr *)(param_1 + 0x74),0x10);
        if ((int)sVar5 < 0) {
          piVar4 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar4;
          return sVar5;
        }
        sVar5 = sVar5 - 10;
        if (*(int *)(param_1 + 0x20) == 0) {
          return sVar5;
        }
        if (*(int *)(param_1 + 0x60) == 0) {
          return sVar5;
        }
        if (*(int *)(param_1 + 0x5c) != 0) {
          return sVar5;
        }
        thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x58));
        FUN_0001c36c(param_1);
        return sVar5;
      }
      iVar6 = (param_3 + 10) * 0x10000;
      uVar9 = param_3 + 10 & 0xffff;
      __buf = (undefined1 *)malloc(uVar9);
      *__buf = (char)((uint)iVar6 >> 0x18);
      __buf[3] = 1;
      __buf[1] = (char)((uint)iVar6 >> 0x10);
      __buf[2] = 0;
      memcpy(__buf + 4,param_5 + 2,4);
      memcpy(__buf + 8,param_5 + 1,2);
      memcpy(__buf + 10,param_2,param_3);
      iVar6 = DAT_0001fb9c;
      iVar8 = *(int *)(param_1 + 0x494);
      if (iVar8 != 0) {
        iVar7 = 0;
        do {
          while (*(int *)(iVar8 + 0x1c) == 0) {
            iVar2 = FUN_0001ee3c(*(undefined4 *)(iVar8 + 4));
            iVar1 = iVar8;
            if (iVar2 == 0) goto joined_r0x0001fa9c;
            if (0 < iVar2 && iVar2 <= iVar6) {
              iVar7 = iVar8;
            }
            iVar8 = *(int *)(iVar8 + 0x34);
            iVar1 = iVar7;
            if (iVar8 == 0) goto joined_r0x0001fa9c;
          }
          iVar8 = *(int *)(iVar8 + 0x34);
          iVar1 = iVar7;
        } while (iVar8 != 0);
joined_r0x0001fa9c:
        if (iVar1 != 0) {
          uVar3 = send(*(int *)(iVar1 + 4),__buf,uVar9,0x40);
          if ((int)uVar3 < 0) {
            piVar4 = __errno_location();
            if (*piVar4 != 0xb && *piVar4 != 0x73) goto LAB_0001fa58;
            uVar3 = 0;
          }
          if (uVar9 == uVar3) {
            free(__buf);
          }
          else {
            *(uint *)(iVar1 + 0x20) = uVar3;
            *(uint *)(iVar1 + 0x1c) = uVar9;
            *(undefined1 **)(iVar1 + 0x24) = __buf;
            FUN_00025414(*(undefined4 *)(iVar1 + 4),5,iVar1,DAT_0001fba0);
          }
          *(undefined4 *)(param_1 + 0x49c) = 0;
          return param_3;
        }
      }
LAB_0001fa58:
      free(__buf);
      iVar6 = *(int *)(param_1 + 0x49c) + 1;
      *(undefined4 *)(param_1 + 0x48) = 0xb;
      *(int *)(param_1 + 0x49c) = iVar6;
      if ((0x14 < iVar6) && (*(int *)(param_1 + 0x498) < 10)) {
        FUN_0001d660(param_1);
        *(undefined4 *)(param_1 + 0x49c) = DAT_0001fba4;
        return 0xffffffff;
      }
      return 0xffffffff;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0x16;
  return 0xffffffff;
}


/* 0001fba8 FUN_0001fba8 */

uint FUN_0001fba8(int param_1,uint *param_2,undefined4 param_3,int param_4,undefined2 *param_5,
                 uint *param_6)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  msghdr local_6c;
  iovec local_50;
  uint *local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  byte local_30 [4];
  undefined4 local_2c;
  undefined2 local_28;
  byte abStack_26 [2];
  byte local_24;
  
  if ((param_5 != (undefined2 *)0x0) && ((param_6 == (uint *)0x0 || (*param_6 < 0x10)))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 4) != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x504) == 0) || (iVar6 = *(int *)(param_1 + 0x920), iVar6 < 1)) {
    local_50.iov_len = 0xe;
    local_6c.msg_name = auStack_40;
    local_6c.msg_control = (void *)0x0;
    local_6c.msg_controllen = 0;
    local_6c.msg_namelen = 0x10;
    local_6c.msg_iov = &local_50;
    local_6c.msg_flags = 0;
    local_6c.msg_iovlen = 2;
    local_50.iov_base = local_30;
    local_48 = param_2;
    local_44 = param_3;
    uVar7 = recvmsg(*(int *)(param_1 + 0xc),&local_6c,param_4);
    if ((int)uVar7 < 0xf) goto LAB_0001fc38;
    if (*(int *)(param_1 + 0x48c) != 0) {
      pbVar8 = local_30;
      do {
        pbVar9 = pbVar8 + 1;
        *pbVar8 = *pbVar8 ^ local_24;
        pbVar8 = pbVar9;
      } while (pbVar9 != abStack_26);
    }
joined_r0x0001fd68:
    if (local_30[0] == 0xdb) {
      if (local_30[1] == 0) {
        iVar6 = FUN_0001c1c0(param_1);
        if (iVar6 != 0) {
          piVar2 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar2;
          return 0xffffffff;
        }
      }
      else if (local_30[1] == 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 4;
      return 0xffffffff;
    }
    if ((*(int *)(param_1 + 0x504) != 0) && (*(int *)(param_1 + 0x920) != 0)) {
LAB_0001fc8c:
      if (param_6 != (uint *)0x0 && param_5 != (undefined2 *)0x0) {
        *param_5 = 2;
        *(undefined4 *)(param_5 + 2) = local_2c;
        param_5[1] = local_28;
        *param_6 = 0x10;
      }
      uVar7 = uVar7 - 0xe;
      if ((0 < (int)uVar7) && (*(int *)(param_1 + 0x48c) != 0)) {
        uVar10 = *(uint *)(param_1 + 0x490);
        bVar1 = (byte)uVar10;
        uVar4 = (uint)param_2 & 3;
        uVar5 = uVar7;
        while (uVar4 != 0) {
          uVar5 = uVar5 - 1;
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          uVar4 = (uint)((int)param_2 + 1) & 3;
          param_2 = (uint *)((int)param_2 + 1);
        }
        puVar3 = param_2;
        uVar4 = uVar5;
        if (3 < uVar5) {
          do {
            uVar4 = uVar4 - 4;
            *puVar3 = *puVar3 ^ uVar10;
            puVar3 = puVar3 + 1;
          } while (3 < uVar4);
          param_2 = (uint *)((int)param_2 + (uVar5 - 4 & 0xfffffffc) + 4);
          uVar5 = uVar5 - 4 & 3;
        }
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
        }
      }
LAB_0001fcb0:
      if (*(int *)(param_1 + 0x920) < 1) {
        return uVar7;
      }
      *(undefined4 *)(param_1 + 0x920) = 0;
      return uVar7;
    }
    if (local_30[0] == 0) {
      uVar4 = (uint)local_30[1];
      if (uVar4 != 0) goto LAB_0001fea8;
      if ((local_30[2] == '\0') && (local_30[3] == '\x01')) goto LAB_0001fc8c;
    }
  }
  else {
    memcpy(local_30,(void *)(param_1 + 0x520),0xe);
    memcpy(param_2,(void *)(param_1 + 0x52e),iVar6 - 0xe);
    uVar7 = *(uint *)(param_1 + 0x920);
LAB_0001fc38:
    if ((int)uVar7 < 0) {
      piVar2 = __errno_location();
      *(int *)(param_1 + 0x48) = *piVar2;
      goto LAB_0001fcb0;
    }
    if (9 < (int)uVar7) goto joined_r0x0001fd68;
  }
  uVar4 = 0x21;
LAB_0001fea8:
  *(uint *)(param_1 + 0x48) = uVar4;
  return 0xffffffff;
}


/* 0001fec4 FUN_0001fec4 */

undefined4 FUN_0001fec4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  iVar1 = param_1;
  while ((param_2 != *(int *)(iVar1 + 0x4a4) || (param_3 != *(int *)(iVar1 + 0x4a8)))) {
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0xc;
    if (iVar4 == 8) {
      return 0;
    }
  }
  if (param_1 + iVar4 * 0xc + 0x4a0 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  iVar4 = param_1 + iVar4 * 0xc;
  uVar3 = 0;
  *(undefined4 *)(iVar4 + 0x4a8) = 0;
  *(undefined4 *)(iVar4 + 0x4a4) = 0;
  *(undefined4 *)(iVar4 + 0x4a0) = 0;
  if (iVar1 != 4) {
    return 0;
  }
  iVar4 = 8;
  iVar1 = param_1;
  do {
    uVar2 = *(uint *)(iVar1 + 0x4a8);
    bVar5 = uVar2 != 0;
    if (bVar5) {
      uVar2 = *(uint *)(iVar1 + 0x4a0);
    }
    iVar1 = iVar1 + 0xc;
    if (bVar5) {
      uVar3 = uVar3 | uVar2;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((uVar3 & 5) == 0) {
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_0001ff90);
    return 0;
  }
  FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar3 & 5,param_1,DAT_0001ff90,param_4);
  return 0;
}


/* 0001ff94 FUN_0001ff94 */

undefined4 FUN_0001ff94(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_2 == 0) {
    uVar2 = FUN_0001fec4(param_1,param_3,param_4);
    return uVar2;
  }
  iVar1 = 0;
  iVar6 = param_1;
  while ((iVar3 = param_1, param_3 != *(int *)(iVar6 + 0x4a4) ||
         (param_4 != *(int *)(iVar6 + 0x4a8)))) {
    iVar1 = iVar1 + 1;
    iVar6 = iVar6 + 0xc;
    if (iVar1 == 8) {
      iVar6 = 0;
LAB_00020018:
      while (*(int *)(iVar3 + 0x4a8) != 0) {
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + 0xc;
        if (iVar6 == 8) {
          return 0xffffffff;
        }
      }
      iVar1 = iVar6 * 0xc + param_1;
      *(int *)(iVar1 + 0x4a4) = param_3;
      *(int *)(iVar1 + 0x4a8) = param_4;
      *(int *)(iVar1 + 0x4a0) = param_2;
      if (7 < iVar6) {
        return 0xffffffff;
      }
LAB_0001fffc:
      if (*(int *)(param_1 + 0x4c) != 4) {
        return 0;
      }
      iVar1 = 8;
      uVar4 = 0;
      iVar6 = param_1;
      do {
        uVar5 = *(uint *)(iVar6 + 0x4a8);
        bVar7 = uVar5 != 0;
        if (bVar7) {
          uVar5 = *(uint *)(iVar6 + 0x4a0);
        }
        iVar6 = iVar6 + 0xc;
        if (bVar7) {
          uVar4 = uVar4 | uVar5;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      if ((uVar4 & 5) != 0) {
        FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar4 & 5,param_1,DAT_000200c8);
        return 0;
      }
      FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_000200c8);
      return 0;
    }
  }
  if (param_1 + iVar1 * 0xc + 0x4a0 != 0) {
    *(int *)(param_1 + iVar1 * 0xc + 0x4a0) = param_2;
    goto LAB_0001fffc;
  }
  iVar6 = 0;
  goto LAB_00020018;
}


/* 000200d4 FUN_000200d4 */

int FUN_000200d4(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *pbVar6;
  byte local_81c [2048];
  byte *local_1c [2];
  
  pbVar6 = local_81c;
  local_1c[0] = pbVar6;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x1c))(*(int **)(param_1 + 0xf80),pbVar6,4);
  if (-1 < iVar2) {
    piVar3 = *(int **)(param_1 + 0xf90);
    if (((piVar3 == (int *)0x0) || (*(code **)(*piVar3 + 4) == (code *)0x0)) ||
       (iVar2 = (**(code **)(*piVar3 + 4))(piVar3,local_1c), -1 < iVar2)) {
      if ((iVar2 < 8) || (pbVar4 = local_1c[0], *local_1c[0] >> 6 != 2)) {
        iVar2 = -5;
      }
      else {
LAB_0002017c:
        if (pbVar6 < pbVar4 + iVar2) {
          iVar1 = (CONCAT11(pbVar4[2],pbVar4[3]) + 1) * 4;
          puVar5 = (uint *)(param_1 + 0x728);
          do {
            if (*puVar5 ==
                ((uint)pbVar4[5] << 0x10 | (uint)pbVar4[4] << 0x18 | (uint)pbVar4[7] |
                (uint)pbVar4[6] << 8)) {
              if (pbVar6[1] == 200) {
                pbVar6 = pbVar6 + iVar1;
                gettimeofday((timeval *)(puVar5 + 0x1d3),(__timezone_ptr_t)0x0);
                pbVar4 = local_1c[0];
                goto LAB_0002017c;
              }
              break;
            }
            puVar5 = (uint *)puVar5[0x1d5];
          } while (puVar5 != (uint *)0x0);
          pbVar6 = pbVar6 + iVar1;
          goto LAB_0002017c;
        }
      }
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


/* 00020210 FUN_00020210 */

void * FUN_00020210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  __s = malloc(DAT_000202a0);
  if (__s != (void *)0x0) {
    memset(__s,0,DAT_000202a0);
    *(undefined4 *)((int)__s + 4) = param_1;
    iVar1 = rand();
    *(int *)((int)__s + 0xc) = iVar1;
    uVar2 = rand();
    puVar3 = (undefined4 *)*DAT_000202a4;
    *(uint *)((int)__s + 0x10) = uVar2 & 0xffff;
    *(undefined4 *)((int)__s + 0xe3c) = 2;
    iVar1 = (*(code *)*puVar3)(param_2,param_3,2,(code *)*puVar3,param_4);
    *(int *)((int)__s + 0xf80) = iVar1;
    if (iVar1 == 0) {
      free(__s);
      __s = (void *)0x0;
    }
  }
  return __s;
}


/* 000202a8 FUN_000202a8 */

void FUN_000202a8(void *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*(undefined4 **)((int)param_1 + 0xf80) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0xf80))();
  }
  if (*(int *)((int)param_1 + 0xf8c) != 0) {
    FUN_0002c9bc();
  }
  __ptr = *(void **)((int)param_1 + 0xe7c);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0x754);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}


/* 00020308 FUN_00020308 */

void FUN_00020308(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xf80) + 0x20))();
  return;
}


/* 00020320 FUN_00020320 */

void FUN_00020320(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xf80) + 0x24))();
  return;
}


/* 00020350 FUN_00020350 */

undefined4 FUN_00020350(int param_1,undefined4 param_2,char *param_3)

{
  char *__dest;
  
  switch(param_2) {
  case 1:
    __dest = (char *)(param_1 + 0x14);
    break;
  case 2:
    __dest = (char *)(param_1 + 0x114);
    break;
  case 3:
    __dest = (char *)(param_1 + 0x214);
    break;
  case 4:
    __dest = (char *)(param_1 + 0x314);
    break;
  case 5:
    __dest = (char *)(param_1 + 0x414);
    break;
  case 6:
    __dest = (char *)(param_1 + 0x514);
    break;
  case 7:
    __dest = (char *)(param_1 + 0x614);
    break;
  default:
    return 0xffffffea;
  }
  memset(__dest,0,0x100);
  strncpy(__dest,param_3,0x100);
  return 0;
}


/* 0002040c FUN_0002040c */

void FUN_0002040c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xf80) + 0x2c))();
  return;
}


/* 00020424 FUN_00020424 */

undefined4 FUN_00020424(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((*(int **)(param_1 + 0xf90) != (int *)0x0) &&
     (pcVar1 = *(code **)(**(int **)(param_1 + 0xf90) + 0x10), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0xf90) = param_2;
  return 0;
}


/* 0002045c FUN_0002045c */

int FUN_0002045c(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((int *)param_1[0x3e0] == (int *)0x0) {
    iVar2 = -0xe;
  }
  else {
    uVar1 = param_1[2];
    if (uVar1 == 0) {
      iVar2 = (**(code **)(*(int *)param_1[0x3e0] + 4))();
      if ((iVar2 < 0) && (iVar2 != -0x73)) {
        return iVar2;
      }
      (**(code **)(*(int *)param_1[0x3e0] + 0xc))((int *)param_1[0x3e0],4,param_1,DAT_000204e8);
      uVar1 = param_1[2];
    }
    else {
      iVar2 = 0;
    }
    param_1[2] = uVar1 + 1;
    *param_1 = *param_1 | param_2;
  }
  return iVar2;
}


/* 000204ec FUN_000204ec */

undefined4 FUN_000204ec(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (*(int **)(param_1 + 0xf80) == (int *)0x0) {
    return 0xfffffff2;
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = *(int *)(param_1 + 8) + -1, *(int *)(param_1 + 8) = iVar1, iVar1 != 0)) {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0xf80) + 8))();
  if (*(int **)(param_1 + 0xf90) == (int *)0x0) {
    return 0;
  }
  pcVar2 = *(code **)(**(int **)(param_1 + 0xf90) + 0x10);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  (*pcVar2)();
  return 0;
}


/* 00020560 FUN_00020560 */

undefined4 FUN_00020560(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0xf80) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xf80) + 0xc))();
    return uVar1;
  }
  return 0xfffffff2;
}


/* 00020588 FUN_00020588 */

char FUN_00020588(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *param_2 = ~((byte)~(byte)(((uint)*param_2 << 0x19) >> 0x18) >> 1);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  param_2[8] = (byte)((uint)uVar1 >> 0x18);
  param_2[9] = (byte)((uint)uVar1 >> 0x10);
  param_2[10] = (byte)((uint)uVar1 >> 8);
  param_2[0xb] = (byte)uVar1;
  return ((*param_2 & 0xf) + 3) * '\x04';
}


/* 00020610 FUN_00020610 */

void FUN_00020610(uint *param_1,byte *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *local_c;
  
  local_c = param_2;
  if ((*param_1 & 8) == 0) {
    gettimeofday((timeval *)(param_1 + 0x1c7),(__timezone_ptr_t)0x0);
    param_1[0x1c9] =
         (uint)local_c[5] << 0x10 | (uint)local_c[4] << 0x18 | (uint)local_c[7] |
         (uint)local_c[6] << 8;
    *local_c = ~((byte)~(byte)(((uint)*local_c << 0x19) >> 0x18) >> 1);
    uVar3 = param_1[4];
    param_1[4] = uVar3 + 1;
    local_c[3] = (byte)uVar3;
    local_c[2] = (byte)(uVar3 >> 8);
    uVar3 = param_1[3];
    local_c[8] = (byte)(uVar3 >> 0x18);
    local_c[9] = (byte)(uVar3 >> 0x10);
    local_c[10] = (byte)(uVar3 >> 8);
    local_c[0xb] = (byte)uVar3;
  }
  puVar1 = (undefined4 *)param_1[0x3e4];
  if ((puVar1 != (undefined4 *)0x0) && (*(code **)*puVar1 != (code *)0x0)) {
    param_3 = (**(code **)*puVar1)(puVar1,&local_c,param_3);
  }
  iVar2 = (**(code **)(*(int *)param_1[0x3e0] + 0x10))((int *)param_1[0x3e0],local_c,param_3);
  if ((-1 < iVar2) && ((*param_1 & 8) == 0)) {
    param_1[0x1c5] = param_1[0x1c5] + 1;
    param_1[0x1c6] = param_1[0x1c6] + ((*local_c & 0xf) + 3) * -4 + iVar2;
  }
  return;
}


/* 00020748 FUN_00020748 */

int FUN_00020748(uint *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *local_2c;
  timeval local_28;
  
  local_2c = param_2;
  iVar5 = (**(code **)(*(int *)param_1[0x3e0] + 0x14))();
  if (0 < iVar5) {
    piVar6 = (int *)param_1[0x3e4];
    if (((piVar6 == (int *)0x0) || (*(code **)(*piVar6 + 4) == (code *)0x0)) ||
       (iVar5 = (**(code **)(*piVar6 + 4))(piVar6,&local_2c,iVar5), -1 < iVar5)) {
      pbVar4 = local_2c;
      if ((*param_1 & 8) == 0) {
        if ((iVar5 < 0xc) || (bVar1 = *local_2c, bVar1 >> 6 != 2)) {
          iVar5 = -5;
        }
        else {
          if ((bVar1 & 0x20) != 0) {
            bVar2 = local_2c[iVar5 + -1];
            *local_2c = bVar1 & 0xdf;
            iVar5 = iVar5 - (uint)bVar2;
          }
          uVar9 = (uint)local_2c[9] << 0x10 | (uint)local_2c[8] << 0x18 | (uint)local_2c[0xb] |
                  (uint)local_2c[10] << 8;
          if (uVar9 != param_1[0x1ca]) {
            memset(param_1 + 0x1ca,0,DAT_00020a78);
            param_1[0x1ca] = uVar9;
            bVar1 = pbVar4[3];
            bVar2 = pbVar4[2];
            param_1[0x38d] = CONCAT11(bVar2,bVar1) - 1;
            *(ushort *)((int)param_1 + DAT_00020a7c) = CONCAT11(bVar2,bVar1);
            uVar9 = DAT_00020a80;
            param_1[0x38c] = 0;
            param_1[0x390] = 0;
            param_1[0x392] = 0;
            param_1[0x391] = 0;
            param_1[0x38e] = uVar9;
            param_1[0x38f] = 2;
          }
          uVar10 = (uint)pbVar4[5] << 0x10 | (uint)pbVar4[4] << 0x18 | (uint)pbVar4[7] |
                   (uint)pbVar4[6] << 8;
          gettimeofday(&local_28,(__timezone_ptr_t)0x0);
          uVar9 = param_1[0x38f];
          if (uVar9 == 0) {
            iVar7 = FUN_0002e3c4((DAT_00020a84 * (local_28.tv_sec - param_1[0x393]) +
                                 (local_28.tv_usec - param_1[0x394])) * 8000);
            uVar8 = iVar7 - (uVar10 - param_1[0x395]);
            if ((int)uVar8 < 0) {
              uVar8 = -uVar8;
            }
            if (param_1[0x397] < uVar8) {
              param_1[0x398] = uVar8;
              param_1[0x397] = uVar8;
            }
            else if (param_1[0x398] < uVar8) {
              param_1[0x398] = uVar8;
            }
            param_1[0x399] = param_1[0x399] + uVar8;
            param_1[0x396] = param_1[0x396] + ((-8 - param_1[0x396]) + uVar8 >> 4);
          }
          param_1[0x393] = local_28.tv_sec;
          param_1[0x394] = local_28.tv_usec;
          param_1[0x395] = uVar10;
          iVar7 = DAT_00020a7c;
          uVar3 = CONCAT11(pbVar4[2],pbVar4[3]);
          uVar8 = (uint)uVar3;
          uVar10 = (uint)*(ushort *)((int)param_1 + DAT_00020a7c);
          if (uVar9 == 0) {
            uVar9 = uVar8 - uVar10 & 0xffff;
            if (DAT_00020a88 < (int)uVar9) {
              if ((int)uVar9 <= DAT_00020a8c) {
                if (uVar8 != param_1[0x38e]) {
                  param_1[0x38e] = uVar8 + 1 & 0xffff;
                  return 0;
                }
                *(ushort *)((int)param_1 + DAT_00020a7c) = uVar3;
                uVar9 = DAT_00020a80;
                param_1[0x38d] = uVar8 - 1;
                param_1[0x38e] = uVar9;
                param_1[0x38c] = 0;
                param_1[0x390] = 0;
                param_1[0x392] = 0;
                param_1[0x391] = 0;
              }
            }
            else {
              if (uVar8 < uVar10) {
                param_1[0x38c] = param_1[0x38c] + 0x10000;
              }
              *(ushort *)((int)param_1 + DAT_00020a7c) = uVar3;
            }
            param_1[0x390] = param_1[0x390] + 1;
          }
          else {
            if (uVar8 != uVar10 + 1) {
              param_1[0x38f] = 1;
              *(ushort *)((int)param_1 + iVar7) = uVar3;
              return 0;
            }
            param_1[0x38f] = uVar9 - 1;
            *(ushort *)((int)param_1 + iVar7) = uVar3;
            uVar8 = DAT_00020a80;
            if (uVar9 - 1 != 0) {
              return 0;
            }
            param_1[0x38d] = uVar10;
            param_1[0x38e] = uVar8;
            param_1[0x38c] = 0;
            param_1[0x392] = 0;
            param_1[0x391] = 0;
            param_1[0x390] = uVar8 - 0x10000;
          }
          param_1[0x39c] = param_1[0x39c] + iVar5;
        }
      }
    }
    else {
      iVar5 = -1;
    }
  }
  return iVar5;
}


/* 00020a90 FUN_00020a90 */

int FUN_00020a90(int param_1)

{
  int iVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  iVar1 = ((local_10.tv_usec - *(int *)(param_1 + 0x720)) +
          (local_10.tv_sec - *(int *)(param_1 + 0x71c)) * 1000000) * 8000;
  return ((int)((longlong)iVar1 * (longlong)DAT_00020afc >> 0x32) - (iVar1 >> 0x1f)) +
         *(int *)(param_1 + 0x724);
}


/* 00020b20 FUN_00020b20 */

undefined4 FUN_00020b20(int param_1,int *param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  size_t __n;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  char *__string;
  byte *pbVar17;
  byte bVar18;
  undefined4 uVar19;
  bool bVar20;
  undefined4 *local_854;
  byte local_83c [3];
  undefined1 local_839;
  undefined1 local_838;
  undefined1 local_837;
  undefined1 local_836;
  undefined1 local_835;
  undefined1 local_834;
  undefined1 local_833;
  undefined1 local_832;
  undefined1 local_831;
  undefined1 local_830;
  undefined1 local_82f;
  undefined1 local_82e;
  undefined1 local_82d;
  undefined1 local_82c;
  undefined1 local_82b;
  undefined1 local_82a;
  undefined1 local_829;
  undefined1 local_828;
  undefined1 local_827;
  undefined1 local_826;
  undefined1 local_825;
  undefined1 local_824;
  undefined1 local_823;
  undefined1 local_822;
  undefined1 local_821;
  undefined1 local_820 [2020];
  timeval local_3c;
  timeval local_34;
  byte *local_2c [2];
  
  uVar7 = *(undefined4 *)(param_1 + 0x718);
  uVar19 = *(undefined4 *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x714);
  local_83c[0] = ~((byte)~(byte)(((uint)local_83c[0] << 0x19) >> 0x18) >> 1);
  local_835 = (undefined1)uVar19;
  local_83c[1] = 200;
  local_825 = (undefined1)uVar5;
  local_2c[0] = local_83c;
  local_838 = (undefined1)((uint)uVar19 >> 0x18);
  local_837 = (undefined1)((uint)uVar19 >> 0x10);
  local_836 = (undefined1)((uint)uVar19 >> 8);
  local_828 = (undefined1)((uint)uVar5 >> 0x18);
  local_827 = (undefined1)((uint)uVar5 >> 0x10);
  local_826 = (undefined1)((uint)uVar5 >> 8);
  local_824 = (undefined1)((uint)uVar7 >> 0x18);
  local_823 = (undefined1)((uint)uVar7 >> 0x10);
  local_822 = (undefined1)((uint)uVar7 >> 8);
  local_821 = (undefined1)uVar7;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  iVar6 = ((local_34.tv_usec - *(int *)(param_1 + 0x720)) +
          (local_34.tv_sec - *(int *)(param_1 + 0x71c)) * 1000000) * 8000;
  iVar4 = local_34.tv_usec * 0x1100 - (local_34.tv_usec * 0x721 >> 5);
  iVar6 = ((int)((longlong)iVar6 * (longlong)DAT_00021178 >> 0x32) - (iVar6 >> 0x1f)) +
          *(int *)(param_1 + 0x724);
  iVar8 = local_34.tv_sec + DAT_0002117c;
  local_82e = (undefined1)((uint)iVar4 >> 8);
  local_82c = (undefined1)((uint)iVar6 >> 0x18);
  local_832 = (undefined1)((uint)iVar8 >> 8);
  local_82f = (undefined1)((uint)iVar4 >> 0x10);
  local_834 = (undefined1)((uint)iVar8 >> 0x18);
  local_854 = (undefined4 *)(param_1 + 0x728);
  local_833 = (undefined1)((uint)iVar8 >> 0x10);
  local_831 = (undefined1)iVar8;
  local_830 = (undefined1)((uint)iVar4 >> 0x18);
  local_82d = (undefined1)iVar4;
  local_82b = (undefined1)((uint)iVar6 >> 0x10);
  local_82a = (undefined1)((uint)iVar6 >> 8);
  local_829 = (undefined1)iVar6;
  bVar18 = 0;
  puVar15 = local_820;
  do {
    while (local_854[0x1c5] == 0) {
      iVar9 = local_854[0x1c6];
      iVar13 = (uint)*(ushort *)((int)local_854 + DAT_00021180) + local_854[0x1c2];
      iVar8 = (1 - local_854[0x1c3]) + iVar13;
      iVar16 = iVar8 - local_854[0x1c7];
      iVar4 = iVar9 - local_854[0x1c8];
      iVar6 = iVar16 + local_854[0x1d0];
      iVar14 = iVar8 - iVar9;
      local_854[0x1c7] = iVar8;
      local_854[0x1d0] = iVar6;
      local_854[0x1c8] = iVar9;
      local_854[0x1d1] = local_854[0x1d1] + iVar4;
      iVar8 = iVar16 - iVar4;
      if (param_2 != (int *)0x0) {
        *param_2 = iVar6;
        param_2[1] = local_854[0x1d1];
        param_2[2] = iVar16;
        param_2[3] = iVar4;
        iVar6 = FUN_0002e1b8(local_854[0x1cf],local_854[0x1d1]);
        uVar10 = DAT_00021184;
        param_2[4] = (uint)((ulonglong)(uint)(iVar6 * 1000) * (ulonglong)DAT_00021184 >> 0x29);
        param_2[5] = (uint)((ulonglong)(uint)(local_854[0x1cd] * 1000) * (ulonglong)uVar10 >> 0x29);
        param_2[6] = (uint)((ulonglong)(uint)(local_854[0x1ce] * 1000) * (ulonglong)uVar10 >> 0x29);
        param_2[7] = local_854[0x1d2];
        local_854[0x1ce] = 0;
      }
      uVar2 = (undefined1)iVar6;
      bVar20 = iVar16 == 0;
      iVar6 = iVar16;
      if (!bVar20) {
        iVar6 = iVar8;
      }
      if ((bVar20 || iVar8 == 0) || iVar6 < 0) {
        uVar2 = 0;
      }
      if ((!bVar20 && iVar8 != 0) && iVar6 >= 0) {
        uVar2 = FUN_0002e3c4(iVar8 * 0x100,iVar16);
      }
      uVar5 = *local_854;
      puVar15[4] = uVar2;
      puVar15[8] = (char)((uint)iVar13 >> 0x18);
      *puVar15 = (char)((uint)uVar5 >> 0x18);
      puVar15[1] = (char)((uint)uVar5 >> 0x10);
      puVar15[2] = (char)((uint)uVar5 >> 8);
      puVar15[3] = (char)uVar5;
      puVar15[5] = (char)((uint)iVar14 >> 0x10);
      puVar15[6] = (char)((uint)iVar14 >> 8);
      puVar15[7] = (char)iVar14;
      puVar15[10] = (char)((uint)iVar13 >> 8);
      puVar15[9] = (char)((uint)iVar13 >> 0x10);
      puVar15[0xb] = (char)iVar13;
      uVar10 = local_854[0x1cc];
      puVar15[0xc] = (byte)(uVar10 >> 0x1c);
      puVar15[0xd] = (char)(uVar10 >> 0x14);
      puVar15[0xe] = (char)(uVar10 >> 0xc);
      puVar15[0xf] = (char)(uVar10 >> 4);
      if (local_854[0x1d3] == 0) {
        iVar6 = local_854[0x1d4];
        if (iVar6 != 0) goto LAB_00020e78;
        puVar15[0x10] = 0;
        puVar15[0x11] = 0;
        puVar15[0x12] = 0;
        puVar15[0x13] = 0;
        puVar15[0x14] = 0;
        puVar15[0x15] = 0;
        puVar15[0x16] = 0;
        puVar15[0x17] = 0;
      }
      else {
        iVar6 = local_854[0x1d4];
LAB_00020e78:
        iVar4 = local_854[0x1d3] + DAT_0002117c;
        iVar6 = iVar6 * 0x1100 - (iVar6 * 0x721 >> 5);
        puVar15[0x12] = (char)((uint)iVar6 >> 0x18);
        puVar15[0x13] = (char)((uint)iVar6 >> 0x10);
        puVar15[0x10] = (char)((uint)(iVar4 * 0x10000) >> 0x18);
        puVar15[0x11] = (char)iVar4;
        gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
        iVar6 = (local_3c.tv_sec - local_854[0x1d3]) * 0x10000 +
                (local_3c.tv_usec - local_854[0x1d4] >> 4);
        puVar15[0x14] = (char)((uint)iVar6 >> 0x18);
        puVar15[0x15] = (char)((uint)iVar6 >> 0x10);
        puVar15[0x16] = (char)((uint)iVar6 >> 8);
        puVar15[0x17] = (char)iVar6;
      }
      local_854 = (undefined4 *)local_854[0x1d5];
      bVar18 = bVar18 + 1;
      puVar15 = puVar15 + 0x18;
      if (local_854 == (undefined4 *)0x0) goto LAB_00020f24;
    }
    local_854 = (undefined4 *)local_854[0x1d5];
  } while (local_854 != (undefined4 *)0x0);
LAB_00020f24:
  pbVar1 = local_2c[0];
  iVar4 = (int)puVar15 - (int)local_83c;
  iVar6 = iVar4 + 3;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  iVar6 = ((iVar6 >> 2) + -1) * 0x10000;
  local_83c[0] = bVar18 & 0x1f | local_83c[0] & 0xe0;
  local_83c[2] = (byte)((uint)iVar6 >> 0x18);
  local_839 = (undefined1)((uint)iVar6 >> 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  pbVar12 = local_2c[0] + iVar4;
  local_2c[0][iVar4] = ~((byte)~(byte)(((uint)local_2c[0][iVar4] << 0x19) >> 0x18) >> 1);
  pbVar12[5] = (byte)((uint)uVar5 >> 0x10);
  pbVar12[6] = (byte)((uint)uVar5 >> 8);
  pbVar12[7] = (byte)uVar5;
  pbVar12[4] = (byte)((uint)uVar5 >> 0x18);
  pbVar12[1] = 0xca;
  pbVar17 = pbVar12 + 8;
  iVar6 = 1;
  do {
    switch(iVar6) {
    case 2:
      __string = (char *)(param_1 + 0x114);
      break;
    case 3:
      __string = (char *)(param_1 + 0x214);
      break;
    case 4:
      __string = (char *)(param_1 + 0x314);
      break;
    case 5:
      __string = (char *)(param_1 + 0x414);
      break;
    case 6:
      __string = (char *)(param_1 + 0x514);
      break;
    case 7:
      __string = (char *)(param_1 + 0x614);
      break;
    default:
      __string = (char *)(param_1 + 0x14);
    }
    __n = strnlen(__string,0x100);
    if (0 < (int)__n) {
      *pbVar17 = (byte)iVar6;
      pbVar17[1] = (byte)__n;
      memcpy(pbVar17 + 2,__string,__n);
      pbVar17 = pbVar17 + 2 + __n;
      local_854 = (undefined4 *)((int)local_854 + 1);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 8);
  do {
    *pbVar17 = 0;
    uVar10 = (int)(pbVar17 + 1) - (int)pbVar12;
    pbVar17 = pbVar17 + 1;
  } while ((uVar10 & 3) != 0);
  uVar11 = uVar10 + 3;
  if (-1 < (int)uVar10) {
    uVar11 = uVar10;
  }
  iVar6 = (((int)uVar11 >> 2) + -1) * 0x10000;
  pbVar1[iVar4] = (byte)local_854 & 0x1f | pbVar1[iVar4] & 0xe0;
  pbVar12[2] = (byte)((uint)iVar6 >> 0x18);
  pbVar12[3] = (byte)((uint)iVar6 >> 0x10);
  piVar3 = *(int **)(param_1 + 0xf90);
  if (((piVar3 == (int *)0x0) || (*(code **)(*piVar3 + 8) == (code *)0x0)) ||
     (iVar6 = (**(code **)(*piVar3 + 8))(piVar3,local_2c,uVar10 + iVar4), -1 < iVar6)) {
    uVar5 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x18))
                      (*(int **)(param_1 + 0xf80),local_2c[0]);
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


/* 0002119c FUN_0002119c */

int FUN_0002119c(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(*(int *)(param_1 + 0x74) + 0x18) < 0x1e) &&
     (*(int *)(*(int *)(param_1 + 0x74) + 0x20) != 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  return iVar1;
}


/* 00021204 FUN_00021204 */

int FUN_00021204(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(*(int *)(param_1 + 0x74) + 0x14) < 0x1e) &&
     (*(int *)(*(int *)(param_1 + 0x74) + 0x1c) != 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  return iVar1;
}


/* 0002126c FUN_0002126c */

undefined4 FUN_0002126c(int param_1,short *param_2,short *param_3)

{
  if ((param_2 != (short *)0x0) && (*param_2 != 2)) {
    return 0xffffffea;
  }
  if ((param_3 != (short *)0x0) && (*param_3 != 2)) {
    return 0xffffffea;
  }
  if (param_2 != (short *)0x0) {
    memcpy((void *)(param_1 + 0x30),param_2,0x10);
  }
  if (param_3 != (short *)0x0) {
    memcpy((void *)(param_1 + 0x40),param_3,0x10);
    return 0;
  }
  return 0;
}


/* 000212ec FUN_000212ec */

int FUN_000212ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0002126c();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == DAT_00021360) {
      *(undefined4 *)(param_1 + 0x478) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x478) = 0;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 4) == DAT_00021360) {
    *(undefined4 *)(param_1 + 0x47c) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x47c) = 0;
  }
  return 0;
}


/* 000213b0 FUN_000213b0 */

int FUN_000213b0(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  sockaddr sStack_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  if (*(int *)(param_1 + 8) < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,&sStack_24,&local_14);
    if (iVar2 < 0) {
      piVar1 = __errno_location();
      iVar2 = -*piVar1;
    }
    else if (sStack_24.sa_data._2_4_ != *(int *)(DAT_00021458 + 4)) {
      memcpy((void *)(param_1 + 0x30),&sStack_24,local_14);
      if (*(int *)(*(int *)(param_1 + 0x74) + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
        thunk_FUN_0002c524(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc));
      }
    }
  }
  return iVar2;
}


/* 0002145c FUN_0002145c */

int FUN_0002145c(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  sockaddr sStack_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  if (*(int *)(param_1 + 0xc) < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,&sStack_24,&local_14);
    if (iVar2 < 0) {
      piVar1 = __errno_location();
      iVar2 = -*piVar1;
    }
    else if (sStack_24.sa_data._2_4_ != *(int *)(DAT_00021504 + 4)) {
      memcpy((void *)(param_1 + 0x40),&sStack_24,local_14);
      if (*(int *)(*(int *)(param_1 + 0x74) + 0x20) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
        thunk_FUN_0002c524(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
      }
    }
  }
  return iVar2;
}


/* 00021508 FUN_00021508 */

void FUN_00021508(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00025414(param_2[9],1,param_2,DAT_0002154c,param_4);
  FUN_00025414(param_2[0x116],1,param_2,DAT_00021550);
  *param_2 = *param_1;
  *param_1 = (int)param_2;
  return;
}


/* 00021554 FUN_00021554 */

void FUN_00021554(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar2 + 0xc));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
    iVar2 = *(int *)(param_1 + 0x74);
  }
  iVar1 = *(int *)(iVar2 + 0x20);
  if (iVar1 != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar2 + 0x10));
    iVar1 = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
    iVar2 = *(int *)(param_1 + 0x74);
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18) = 0;
  FUN_00021508(*(undefined4 *)(DAT_00021620 + 0x10),*(undefined4 *)(param_1 + 0x74),iVar1,
               DAT_00021620,param_4);
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_000253d4(*(int *)(param_1 + 8),param_1,DAT_00021624);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  FUN_000253d4(*(int *)(param_1 + 0xc),param_1,DAT_00021628);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}


/* 0002162c FUN_0002162c */

undefined4 FUN_0002162c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 1;
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x50) = param_3;
    *(undefined4 *)(param_1 + 0x54) = param_4;
  }
  iVar1 = 3;
  iVar2 = param_1 + 8;
  do {
    uVar3 = uVar3 << 1;
    if ((uVar3 & param_2) != 0) {
      *(undefined4 *)(iVar2 + 0x50) = param_3;
      *(undefined4 *)(iVar2 + 0x54) = param_4;
    }
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 8;
  } while (iVar1 != 0);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (uVar3 != 0) {
      uVar3 = 1;
      goto LAB_00021690;
    }
    FUN_000253d4(*(undefined4 *)(param_1 + 8),param_1,DAT_00021738);
    uVar3 = *(uint *)(param_1 + 100);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar3 = uVar3 | 4;
      goto LAB_000216bc;
    }
  }
  else {
    uVar3 = uVar3 | 4;
LAB_00021690:
    FUN_00025414(*(undefined4 *)(param_1 + 8),uVar3,param_1,DAT_00021738);
    uVar3 = *(uint *)(param_1 + 100);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar3 = uVar3 | 4;
      goto LAB_000216bc;
    }
  }
  if (uVar3 == 0) {
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_0002173c);
    return 0;
  }
  uVar3 = 1;
LAB_000216bc:
  FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar3,param_1,DAT_0002173c);
  return 0;
}


/* 00021740 FUN_00021740 */

undefined4 FUN_00021740(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 1;
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x50) = param_3;
    *(undefined4 *)(param_1 + 0x54) = param_4;
  }
  iVar1 = 3;
  iVar2 = param_1 + 8;
  do {
    uVar3 = uVar3 << 1;
    if ((uVar3 & param_2) != 0) {
      *(undefined4 *)(iVar2 + 0x50) = param_3;
      *(undefined4 *)(iVar2 + 0x54) = param_4;
    }
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 8;
  } while (iVar1 != 0);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (uVar3 != 0) {
      uVar3 = 1;
      goto LAB_000217a4;
    }
    FUN_000253d4(*(undefined4 *)(param_1 + 8),param_1,DAT_0002184c);
    uVar3 = *(uint *)(param_1 + 100);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar3 = uVar3 | 4;
      goto LAB_000217d0;
    }
  }
  else {
    uVar3 = uVar3 | 4;
LAB_000217a4:
    FUN_00025414(*(undefined4 *)(param_1 + 8),uVar3,param_1,DAT_0002184c);
    uVar3 = *(uint *)(param_1 + 100);
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar3 = uVar3 | 4;
      goto LAB_000217d0;
    }
  }
  if (uVar3 == 0) {
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00021850);
    return 0;
  }
  uVar3 = 1;
LAB_000217d0:
  FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar3,param_1,DAT_00021850);
  return 0;
}


/* 00021854 FUN_00021854 */

undefined4 FUN_00021854(int param_1)

{
  ushort uVar1;
  int iVar2;
  ssize_t sVar3;
  undefined1 auStack_bdc [2048];
  undefined1 auStack_3dc [32];
  uint local_3bc;
  sockaddr sStack_24;
  socklen_t local_14;
  ushort auStack_10 [2];
  
  memset(auStack_bdc,0,0x800);
  local_14 = 0x10;
  sVar3 = recvfrom(*(int *)(param_1 + 0x458),auStack_bdc,0x800,0,&sStack_24,&local_14);
  if (-1 < sVar3) {
    FUN_0002a74c(auStack_bdc,sVar3,auStack_3dc,0);
    if (*(ushort *)((int)auStack_10 + DAT_00021938) == DAT_0002193c) {
      uVar1 = *(ushort *)((int)auStack_10 + DAT_00021940);
      *(uint *)(param_1 + 0x478) =
           (local_3bc ^ (local_3bc >> 0x10 | local_3bc << 0x10)) >> 8 & 0xffff00ff ^
           (local_3bc >> 8 | local_3bc << 0x18);
      iVar2 = DAT_00021944;
      *(ushort *)(param_1 + DAT_00021944) = uVar1 << 8 | uVar1 >> 8;
      *(undefined2 *)(param_1 + iVar2 + -2) = 2;
    }
  }
  return 0;
}


/* 00021948 FUN_00021948 */

undefined4 FUN_00021948(int param_1)

{
  ssize_t sVar1;
  undefined1 auStack_bdc [2048];
  undefined1 auStack_3dc [32];
  uint local_3bc;
  sockaddr sStack_24;
  socklen_t local_14;
  ushort auStack_10 [2];
  
  memset(auStack_bdc,0,0x800);
  local_14 = 0x10;
  sVar1 = recvfrom(*(int *)(param_1 + 0x24),auStack_bdc,0x800,0,&sStack_24,&local_14);
  if (-1 < sVar1) {
    FUN_0002a74c(auStack_bdc,sVar1,auStack_3dc,0);
    if (*(ushort *)((int)auStack_10 + DAT_00021a24) == DAT_00021a28) {
      *(ushort *)(param_1 + 0x42) =
           *(ushort *)((int)auStack_10 + DAT_00021a2c) << 8 |
           *(ushort *)((int)auStack_10 + DAT_00021a2c) >> 8;
      *(uint *)(param_1 + 0x44) =
           (local_3bc ^ (local_3bc >> 0x10 | local_3bc << 0x10)) >> 8 & 0xffff00ff ^
           (local_3bc >> 8 | local_3bc << 0x18);
      *(undefined2 *)(param_1 + 0x40) = 2;
    }
  }
  return 0;
}


/* 00021b08 FUN_00021b08 */

void FUN_00021b08(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x74);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x1c) == 0) {
      iVar2 = *(int *)(iVar3 + 0x20);
    }
    else {
      thunk_FUN_0002c524(*(undefined4 *)(iVar3 + 0xc));
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
      iVar3 = *(int *)(param_1 + 0x74);
      iVar2 = *(int *)(iVar3 + 0x20);
    }
    if (iVar2 != 0) {
      thunk_FUN_0002c524(*(undefined4 *)(iVar3 + 0x10));
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
      iVar3 = *(int *)(param_1 + 0x74);
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18) = 0;
    FUN_000253d4(*(undefined4 *)(param_1 + 8),param_1,DAT_00021be8);
    uVar1 = DAT_00021bec;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,uVar1);
    iVar3 = DAT_00021bf0;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_00021508(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x74) = 0;
    return;
  }
  return;
}


/* 00021bf4 FUN_00021bf4 */

undefined4 * FUN_00021bf4(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x78);
  memset(__s,0,0x78);
  *__s = DAT_00021c2c;
  __s[2] = 0xffffffff;
  __s[3] = 0xffffffff;
  return __s;
}


/* 00021c30 FUN_00021c30 */

undefined4 * FUN_00021c30(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x480);
  memset(__s,0,0x480);
  *__s = DAT_00021c68;
  __s[2] = 0xffffffff;
  __s[3] = 0xffffffff;
  return __s;
}


/* 00021c6c FUN_00021c6c */

undefined4 * FUN_00021c6c(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x74);
  memset(__s,0,0x74);
  *__s = DAT_00021ca4;
  __s[2] = 0xffffffff;
  __s[3] = 0xffffffff;
  return __s;
}


/* 00021ca8 FUN_00021ca8 */

undefined4 * FUN_00021ca8(void)

{
  undefined4 *__s;
  
  __s = (undefined4 *)malloc(0x74);
  memset(__s,0,0x74);
  *__s = DAT_00021ce0;
  __s[2] = 0xffffffff;
  __s[3] = 0xffffffff;
  return __s;
}


/* 00021ce4 FUN_00021ce4 */

void FUN_00021ce4(int param_1)

{
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_000253d4(*(int *)(param_1 + 8),param_1,DAT_00021d64);
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (-1 < *(int *)(param_1 + 0xc)) {
    FUN_000253d4(*(int *)(param_1 + 0xc),param_1,DAT_00021d68);
    close(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}


/* 00021d6c FUN_00021d6c */

undefined4 FUN_00021d6c(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  undefined4 *extraout_r1_00;
  uint extraout_r2;
  uint uVar4;
  uint extraout_r2_00;
  uint extraout_r2_01;
  undefined4 *puVar5;
  uint uVar6;
  int __nfds;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_b8;
  fd_set local_b4;
  timeval local_34;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_2c = 0x10;
  FUN_0002b570(param_1,DAT_00021ea0);
  iVar7 = 0;
  puVar3 = extraout_r1;
  uVar4 = extraout_r2;
  do {
    puVar5 = &uStack_b8;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
    } while (puVar5 != local_b4.fds_bits + 0x1f);
    uVar6 = *param_1;
    if (0 < (int)uVar6) {
      puVar5 = &uStack_28 + (uVar6 >> 5);
      uVar4 = local_b4.fds_bits[uVar6 >> 5];
      puVar3 = (undefined4 *)(uVar6 & 0x1f);
    }
    local_34.tv_usec = DAT_00021ea4;
    if ((int)uVar6 < 1) {
      __nfds = 0;
    }
    else {
      __nfds = uVar6 + 1;
      puVar5[-0x23] = uVar4 | 1 << ((uint)puVar3 & 0xff);
    }
    local_34.tv_sec = 0;
    if (iVar7 == 0) {
      local_34.tv_usec = 0;
    }
    while (iVar1 = select(__nfds,&local_b4,(fd_set *)0x0,(fd_set *)0x0,&local_34), iVar1 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return 0xffffffff;
      }
    }
    if (iVar1 == 0) {
      iVar7 = iVar7 + 1;
      FUN_0002ba2c(param_1);
      puVar3 = extraout_r1_00;
      uVar4 = extraout_r2_01;
    }
    else {
      puVar3 = &uStack_28;
      uVar4 = local_b4.fds_bits[*param_1 >> 5];
      if (((int)uVar4 >> (*param_1 & 0x1f) & 1U) != 0) {
        uVar8 = FUN_0002bbc4(param_1);
        puVar3 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
        uVar4 = extraout_r2_00;
        if (0 < (int)uVar8) {
          return 0;
        }
      }
    }
  } while (iVar7 < 10);
  return 0xffffffff;
}


/* 00021ea8 FUN_00021ea8 */

int FUN_00021ea8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  socklen_t local_1c [2];
  
  iVar1 = FUN_0002126c();
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x74);
    local_1c[0] = 0x10;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else if ((*(int *)(param_1 + 8) < 1) || (*(int *)(param_1 + 0xc) < 1)) {
      iVar1 = 0;
    }
    else {
      if (param_2 != 0) {
        if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 4) == DAT_000220d4)) {
          getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),local_1c);
          getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),local_1c);
        }
        else if (*(int *)(iVar1 + 0xc) == 0) {
          iVar2 = FUN_0002c988(0x32,param_1,DAT_000220d8,DAT_000220dc);
          *(int *)(iVar1 + 0xc) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 1;
            FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc),0xffffffff);
          }
        }
        else if (*(int *)(iVar1 + 0x1c) == 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 1;
          *(int *)(*(int *)(*(int *)(param_1 + 0x74) + 0xc) + 4) = param_1;
          FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc),0xffffffff);
        }
        else {
          *(undefined4 *)(iVar1 + 0x14) = 0;
        }
      }
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else if ((*(int *)(param_3 + 4) == 0) || (*(int *)(param_3 + 4) == DAT_000220d4)) {
        getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),local_1c);
        getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),local_1c);
        iVar1 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x74);
        if (*(int *)(iVar2 + 0x10) == 0) {
          iVar1 = FUN_0002c988(0x32,param_1,DAT_000220e0,DAT_000220e4);
          *(int *)(iVar2 + 0x10) = iVar1;
          if (iVar1 != 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 1;
            FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),0xffffffff);
            iVar1 = 0;
          }
        }
        else if (*(int *)(iVar2 + 0x20) == 0) {
          *(undefined4 *)(iVar2 + 0x18) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 1;
          *(int *)(*(int *)(*(int *)(param_1 + 0x74) + 0x10) + 4) = param_1;
          FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),0xffffffff);
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
          *(undefined4 *)(iVar2 + 0x18) = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 000220e8 FUN_000220e8 */

void FUN_000220e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(iVar1 + 0x18) < 0x29) {
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    FUN_0002b2f0(*(undefined4 *)(param_1 + 0xc),3,param_1 + 0x40,0x10,1);
  }
  else if (*(int *)(iVar1 + 0x20) != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
  }
  return;
}


/* 00022158 FUN_00022158 */

void FUN_00022158(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(iVar1 + 0x14) < 0x29) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    FUN_0002b2f0(*(undefined4 *)(param_1 + 8),3,param_1 + 0x30,0x10,1);
  }
  else if (*(int *)(iVar1 + 0x1c) != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar1 + 0xc));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
  }
  return;
}


/* 000221c8 FUN_000221c8 */

void FUN_000221c8(int param_1)

{
  char *pcVar1;
  long local_18;
  long local_14 [2];
  
  local_14[0] = 6;
  pcVar1 = (char *)FUN_000258d4(DAT_00022264,0);
  if (pcVar1 != (char *)0x0) {
    local_14[0] = strtol(pcVar1,(char **)0x0,0);
  }
  setsockopt(param_1,1,0xc,local_14,4);
  pcVar1 = (char *)FUN_000258d4(DAT_00022268,0);
  if (pcVar1 != (char *)0x0) {
    local_18 = strtol(pcVar1,(char **)0x0,0);
    setsockopt(param_1,0,1,&local_18,4);
  }
  return;
}


/* 0002226c FUN_0002226c */

undefined4 FUN_0002226c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  puVar5 = *(undefined4 **)(DAT_00022350 + 0x10);
  if (puVar5 == (undefined4 *)0x0) {
    return 0xfffffff5;
  }
  puVar7 = (undefined4 *)*puVar5;
  if (puVar7 == (undefined4 *)0x0) {
    return 0xfffffff0;
  }
  *puVar5 = *puVar7;
  *puVar7 = 0;
  FUN_000253d4(puVar7[9],puVar7,DAT_00022354,0,param_4);
  FUN_000253d4(puVar7[0x116],puVar7,DAT_00022358);
  *(undefined4 **)(param_1 + 0x74) = puVar7;
  *(undefined4 *)(param_1 + 8) = puVar7[9];
  *(undefined4 *)(param_1 + 0xc) = puVar7[0x116];
  FUN_000221c8();
  FUN_000221c8(*(undefined4 *)(param_1 + 0xc));
  uVar1 = puVar7[0x11];
  uVar3 = puVar7[0x12];
  uVar6 = puVar7[0x13];
  *(undefined4 *)(param_1 + 0x10) = puVar7[0x10];
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  uVar1 = puVar7[0x11e];
  uVar3 = puVar7[0x11f];
  uVar6 = puVar7[0x120];
  *(undefined4 *)(param_1 + 0x20) = puVar7[0x11d];
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  if (*(short *)(param_1 + 0x30) == 0) {
    iVar2 = 0;
    if (*(short *)(param_1 + 0x40) == 0) {
      return 0;
    }
  }
  else {
    uVar4 = (uint)*(ushort *)(param_1 + 0x40);
    iVar2 = param_1 + 0x30;
    if (uVar4 == 0) goto LAB_00022324;
  }
  uVar4 = param_1 + 0x40;
LAB_00022324:
  FUN_00021ea8(param_1,iVar2,uVar4);
  return 0;
}


/* 0002235c FUN_0002235c */

void FUN_0002235c(int param_1,void *param_2,size_t param_3)

{
  socklen_t local_c [2];
  
  local_c[0] = 0x10;
  if (*(int *)(param_1 + 0x47c) == 0) {
    if (**(int **)(DAT_000223f8 + 0x14) == 0) {
      FUN_0001f518(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c),param_2,param_3,0,param_1 + 0x40
                   ,local_c);
    }
    else {
      FUN_0001fba8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
    }
  }
  else {
    recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),local_c);
  }
  return;
}


/* 00022498 FUN_00022498 */

void FUN_00022498(int param_1,void *param_2,size_t param_3)

{
  if (*(int *)(param_1 + 0x47c) == 0) {
    if (**(int **)(DAT_0002252c + 0x14) == 0) {
      FUN_0001f0e0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c),param_2,param_3,0,param_1 + 0x40
                   ,0x10);
    }
    else {
      FUN_0001f8b0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
    }
  }
  else {
    sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  }
  return;
}


/* 00022530 FUN_00022530 */

void FUN_00022530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1[2] + 0x74) != 0) && (*(int *)((int)param_1 + DAT_00022584) != 0)) {
    FUN_0001ee70(*(undefined4 *)(*(int *)(param_1[2] + 0x74) + 0x14),param_1 + 3,
                 *(int *)((int)param_1 + DAT_00022584),0,param_4);
  }
  *(undefined4 *)((int)param_1 + DAT_00022584) = 0;
  thunk_FUN_0002c524(*param_1);
  param_1[1] = 0;
  return;
}


/* 00022588 FUN_00022588 */

void FUN_00022588(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  ssize_t sVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *__buf;
  byte local_830 [2048];
  int local_30;
  ushort local_2c;
  ushort local_2a [3];
  
  iVar1 = DAT_000227f4;
  if (-1 < *(int *)(param_1 + 8)) {
    if ((param_2 & 8) == 0) {
      if (((param_2 & 1) != 0) && (*(code **)(param_1 + 0x54) != (code *)0x0)) {
        if (*(int *)(*(int *)(DAT_000227f4 + 0x14) + 8) == 0) {
          (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x50),param_1,1);
        }
        else {
          __buf = local_830;
          sVar3 = recv(*(int *)(param_1 + 8),__buf,0x800,0x42);
          if ((sVar3 == 10) && (local_830[0] == 0xdb)) {
            (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x50),param_1,1);
          }
          else {
            sVar3 = recvfrom(*(int *)(param_1 + 8),__buf,0x800,0x40,(sockaddr *)0x0,(socklen_t *)0x0
                            );
            if (sVar3 < 1) {
              return;
            }
            if (sVar3 < 10) {
              return;
            }
            if (0xe < sVar3) {
              while( true ) {
                local_2c = 0;
                bVar4 = __buf[0xc];
                if ((bVar4 != 0) || (__buf[0xd] != 0)) {
                  pbVar5 = __buf;
                  while( true ) {
                    *pbVar5 = bVar4 ^ *pbVar5;
                    if (pbVar5 + 1 == __buf + 10) break;
                    bVar4 = __buf[0xc];
                    pbVar5 = pbVar5 + 1;
                  }
                }
                memcpy(local_2a,__buf,2);
                memcpy(&local_30,__buf,4);
                iVar6 = *(int *)(*(int *)(iVar1 + 0x14) + (uint)local_2a[0] * 4 + 0xc);
                if (iVar6 == 0) {
                  return;
                }
                if (*(int *)(iVar6 + 0x24) != local_30) {
                  return;
                }
                memcpy(&local_2c,__buf + 10,2);
                uVar2 = local_2c;
                iVar7 = *(int *)(iVar6 + 0x28);
                if ((iVar7 != 0) && (*(int *)(iVar7 + 0x54) != 0)) {
                  FUN_0001d0d0(*(undefined4 *)(iVar6 + 0x14),__buf,local_2c + 0xe);
                  (**(code **)(iVar7 + 0x54))
                            (*(undefined4 *)(iVar7 + 0x50),*(undefined4 *)(iVar6 + 0x28),1);
                }
                sVar3 = sVar3 + (-0xe - (uint)uVar2);
                if (sVar3 < 0xf) break;
                __buf = __buf + uVar2 + 0xe;
              }
            }
          }
        }
      }
      if (((param_2 & 4) != 0) && (*(code **)(param_1 + 0x5c) != (code *)0x0)) {
        (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x58),param_1,2);
      }
    }
    else {
      FUN_0002848c(param_3);
    }
  }
  return;
}


/* 000227f8 FUN_000227f8 */

void FUN_000227f8(undefined4 param_1)

{
  undefined1 auStack_408 [1028];
  
  FUN_0001f784(param_1,auStack_408,0x400,0x40);
  return;
}


/* 00022820 FUN_00022820 */

void FUN_00022820(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 8)) {
    FUN_000253d4(*(int *)((int)param_1 + 8),param_1,DAT_00022874);
    close(*(int *)((int)param_1 + 8));
  }
  if (-1 < *(int *)((int)param_1 + 0xc)) {
    FUN_000253d4(*(int *)((int)param_1 + 0xc),param_1,DAT_00022878);
    close(*(int *)((int)param_1 + 0xc));
  }
  free(param_1);
  return;
}


/* 0002287c FUN_0002287c */

void FUN_0002287c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) == 0) {
    FUN_0001fec4(*(undefined4 *)(param_1 + 0x1c),param_1,DAT_000228d4);
    uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x1c));
    FUN_000253d4(uVar1,*(undefined4 *)(param_1 + 0x1c),DAT_000228d8);
    iVar2 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar2;
    if (1 < iVar2) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    return;
  }
  FUN_0002848c(param_3);
  return;
}


/* 000228dc FUN_000228dc */

void FUN_000228dc(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 & 8) == 0) {
    FUN_0001fec4(*(undefined4 *)(param_1 + 0x14),param_1,DAT_00022938);
    uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x14));
    FUN_00025414(uVar1,1,*(undefined4 *)(param_1 + 0x14),DAT_0002293c);
    iVar2 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar2;
    if (1 < iVar2) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    return;
  }
  FUN_0002848c(param_3);
  return;
}


/* 00022940 FUN_00022940 */

void FUN_00022940(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x14));
  FUN_000253d4(uVar1,*(undefined4 *)(param_1 + 0x14),DAT_000229e8);
  uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x1c));
  FUN_000253d4(uVar1,*(undefined4 *)(param_1 + 0x1c),DAT_000229e8);
  FUN_0001d21c(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0001d21c(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 8) < 0x33) {
    iVar2 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (iVar2 == 0) {
      iVar2 = FUN_0002c988(4000,param_1,DAT_000229ec,DAT_000229f0);
      *(int *)(param_1 + 0x20) = iVar2;
    }
    FUN_0002c9d4(iVar2,1);
    return;
  }
  puts(DAT_000229f4);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 000229f8 FUN_000229f8 */

undefined4 FUN_000229f8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 != (undefined4 *)0x0) {
    if (*(short *)(param_1 + 0x10) != 2) {
      return 0xfffffff5;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(short *)(param_1 + 0x30) == 2) {
        iVar1 = param_1 + 0x30;
      }
      else {
        if (*(short *)(param_1 + 0x40) != 2) {
          return 0xfffffff5;
        }
        iVar1 = param_1 + 0x40;
      }
      iVar1 = FUN_000293dc(*(undefined4 *)(param_1 + 8),iVar1,param_3,2,param_4);
      if (iVar1 == 0) {
        return 0xffffff8f;
      }
      memcpy(param_2,*(void **)(iVar1 + 0x1c),0x10);
      FUN_0002903c(iVar1);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      *param_2 = *(undefined4 *)(param_1 + 0x10);
      param_2[1] = uVar2;
      param_2[2] = uVar3;
      param_2[3] = uVar4;
      if (((*(short *)(param_1 + 0x30) == 2) && (*(int *)(param_1 + 0x34) == DAT_00022bc0)) ||
         ((*(short *)(param_1 + 0x40) == 2 && (*(int *)(param_1 + 0x44) == DAT_00022bc0)))) {
        param_2[1] = DAT_00022bc0;
      }
    }
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x20) != 2) {
    return 0xfffffff5;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    param_3[1] = uVar2;
    param_3[2] = uVar3;
    param_3[3] = uVar4;
    if ((*(short *)(param_1 + 0x30) != 2) || (*(int *)(param_1 + 0x34) != DAT_00022bc0)) {
      if (*(short *)(param_1 + 0x40) != 2) {
        return 0;
      }
      if (*(int *)(param_1 + 0x44) != DAT_00022bc0) {
        return 0;
      }
    }
    param_3[1] = DAT_00022bc0;
    return 0;
  }
  iVar5 = param_1 + 0x40;
  iVar1 = FUN_0002a484(iVar5,0x10);
  if (iVar1 == 0) {
    iVar5 = param_1 + 0x30;
    iVar1 = FUN_0002a484(iVar5,0x10);
    if (iVar1 == 0) {
      return 0xfffffff5;
    }
  }
  iVar1 = FUN_000293dc(*(undefined4 *)(param_1 + 0xc),iVar5);
  if (iVar1 == 0) {
    return 0xffffff8f;
  }
  memcpy(param_3,*(void **)(iVar1 + 0x1c),0x10);
  FUN_0002903c(iVar1);
  return 0;
}


/* 00022bc4 FUN_00022bc4 */

int FUN_00022bc4(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  undefined1 auStack_424 [1032];
  socklen_t local_1c [2];
  
  local_1c[0] = 0x10;
  iVar1 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),local_1c);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
  }
  else {
    __s = *(char **)(param_1 + 0x70);
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s);
      FUN_00024108(auStack_424,__s,sVar2);
      FUN_00024970(auStack_424,param_2,iVar1);
    }
  }
  return iVar1;
}


/* 00022c64 FUN_00022c64 */

int FUN_00022c64(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  char *__s;
  undefined1 auStack_420 [1032];
  
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    FUN_00024108(auStack_420,__s,sVar1);
    FUN_00024970(auStack_420,param_2,param_3);
  }
  iVar2 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
  }
  return iVar2;
}


/* 00022cf0 FUN_00022cf0 */

ssize_t FUN_00022cf0(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  sockaddr *__addr;
  undefined1 auStack_434 [1032];
  sockaddr sStack_2c;
  socklen_t local_1c [2];
  
  if ((*(uint *)(param_1 + 4) & 0x10) == 0) {
    __addr = &sStack_2c;
  }
  else {
    __addr = (sockaddr *)(param_1 + 0x30);
  }
  local_1c[0] = 0x10;
  sVar1 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,__addr,local_1c);
  if (sVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0xb) {
      return -*piVar3;
    }
  }
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    FUN_00024108(auStack_434,__s,sVar2);
    FUN_00024970(auStack_434,param_2,sVar1);
  }
  return sVar1;
}


/* 00022da8 FUN_00022da8 */

int FUN_00022da8(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  char *__s;
  undefined1 auStack_420 [1032];
  
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    FUN_00024108(auStack_420,__s,sVar1);
    FUN_00024970(auStack_420,param_2,param_3);
  }
  iVar2 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
  }
  return iVar2;
}


/* 00022e34 FUN_00022e34 */

int FUN_00022e34(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ulong uVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  sockaddr local_3c;
  byte *local_2c [2];
  
  pbVar12 = (byte *)0x0;
  local_3c.sa_family = 2;
  local_3c.sa_data[2] = '\0';
  local_3c.sa_data[3] = '\0';
  local_3c.sa_data[4] = '\0';
  local_3c.sa_data[5] = '\0';
  uVar14 = 0;
LAB_00022e60:
  if (pbVar12 == (byte *)0x0) goto LAB_00022f7c;
LAB_00022e68:
  uVar11 = (uint)*pbVar12;
  pbVar10 = pbVar12;
  do {
    if (uVar11 == 0x2d) {
      uVar2 = strtoul((char *)(pbVar10 + 1),(char **)local_2c,0);
      if (pbVar10 + 1 == local_2c[0]) {
        return -0x10;
      }
      uVar14 = uVar14 + 2;
      if ((int)uVar2 < (int)uVar14) {
        pbVar12 = local_2c[0];
        do {
          do {
            pbVar10 = pbVar12;
            pbVar12 = pbVar10 + 1;
            uVar11 = (uint)*pbVar10;
          } while ((*(ushort *)(*DAT_000231f0 + uVar11 * 2) & 0x20) != 0);
        } while (((uVar11 == 0x2c) || (uVar11 == 0x3b)) || (uVar11 == 0x3a));
        goto LAB_00022e78;
      }
    }
    else {
LAB_00022e78:
      if (uVar11 == 0) {
        return -0x10;
      }
      uVar14 = strtoul((char *)pbVar10,(char **)local_2c,0);
      if (pbVar10 == local_2c[0]) {
        return -0x10;
      }
      pbVar10 = local_2c[0];
      do {
        do {
          pbVar12 = pbVar10;
          uVar11 = (uint)*pbVar12;
          pbVar10 = pbVar12 + 1;
        } while ((*(ushort *)(*DAT_000231f0 + uVar11 * 2) & 0x20) != 0);
      } while (((uVar11 == 0x2c) || (uVar11 == 0x3b)) || (uVar11 == 0x3a));
    }
    if ((int)uVar14 < 1) {
      if (uVar14 != 0) {
        return -0x10;
      }
LAB_00023040:
      iVar5 = DAT_000231f8;
      iVar13 = 10;
      break;
    }
    uVar11 = uVar14 & 0xffff;
    local_3c.sa_data._0_2_ = (ushort)(uVar11 << 8) | (ushort)(uVar11 >> 8);
    __fd = socket(2,2,0x11);
    if (__fd < 0) goto LAB_00023110;
    iVar3 = FUN_00028784(__fd,&local_3c,0x10);
    if (iVar3 < 0) {
      close(__fd);
      goto LAB_00022e60;
    }
    uVar4 = fcntl(__fd,3,0);
    uVar6 = uVar11 + 1 & 0xffff;
    fcntl(__fd,4,uVar4 | 0x800);
    local_3c.sa_data._0_2_ = (ushort)(uVar6 << 8) | (ushort)(uVar6 >> 8);
    iVar3 = socket(2,2,0x11);
    if (iVar3 < 0) goto LAB_00023108;
    iVar5 = FUN_00028784(iVar3,&local_3c,0x10);
    if (-1 < iVar5) {
      uVar6 = fcntl(iVar3,3,0);
      fcntl(iVar3,4,uVar6 | 0x800);
      *(undefined2 *)(param_1 + 0x10) = 2;
      *(short *)(param_1 + 0x12) = (short)uVar14;
      *(undefined2 *)(param_1 + 0x20) = 2;
      *(short *)(param_1 + 0x22) = (short)((uVar11 + 1) * 0x10000 >> 0x10);
      goto LAB_0002300c;
    }
    close(__fd);
    close(iVar3);
    if (pbVar12 != (byte *)0x0) goto LAB_00022e68;
LAB_00022f7c:
    pbVar10 = (byte *)FUN_000258d4(DAT_000231ec,pbVar12);
    if (pbVar10 == (byte *)0x0) goto LAB_00023040;
    uVar11 = (uint)*pbVar10;
    uVar1 = *(ushort *)(*DAT_000231f0 + uVar11 * 2);
    while ((uVar1 & 0x20) != 0) {
      pbVar10 = pbVar10 + 1;
      uVar11 = (uint)*pbVar10;
      uVar1 = *(ushort *)(*DAT_000231f0 + uVar11 * 2);
    }
  } while( true );
LAB_0002304c:
  uVar11 = rand();
  uVar11 = uVar11 & DAT_000231fc;
  if ((int)uVar11 <= iVar5) {
    uVar11 = uVar11 + 5000;
  }
  uVar6 = uVar11 & 0xffff;
  local_3c.sa_data._0_2_ = (ushort)(uVar6 << 8) | (ushort)(uVar6 >> 8);
  __fd = socket(2,2,0x11);
  if (__fd < 0) goto LAB_00023110;
  iVar3 = bind(__fd,&local_3c,0x10);
  uVar4 = uVar6 + 1 & 0xffff;
  if (iVar3 < 0) {
    close(__fd);
  }
  else {
    local_3c.sa_data._0_2_ = (ushort)(uVar4 << 8) | (ushort)(uVar4 >> 8);
    iVar3 = socket(2,2,0x11);
    if (iVar3 < 0) goto LAB_00023108;
    iVar8 = FUN_00028784(iVar3,&local_3c,0x10);
    if (-1 < iVar8) {
      *(undefined2 *)(param_1 + 0x10) = 2;
      *(short *)(param_1 + 0x12) = (short)uVar11;
      *(undefined2 *)(param_1 + 0x20) = 2;
      *(short *)(param_1 + 0x22) = (short)((uVar6 + 1) * 0x10000 >> 0x10);
      if (iVar13 == 0) {
        return -0x10;
      }
LAB_0002300c:
      FUN_000221c8(__fd);
      FUN_000221c8(iVar3);
      uVar7 = FUN_000258d4(DAT_000231f4,0);
      *(undefined4 *)(param_1 + 0x70) = uVar7;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = __fd;
      *(int *)(param_1 + 0xc) = iVar3;
      return 0;
    }
    close(__fd);
    close(iVar3);
  }
  iVar13 = iVar13 + -1;
  if (iVar13 == 0) {
    return -0x10;
  }
  goto LAB_0002304c;
LAB_00023108:
  close(__fd);
LAB_00023110:
  piVar9 = __errno_location();
  return -*piVar9;
}


/* 00023200 FUN_00023200 */

int FUN_00023200(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00022e34();
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = *(undefined4 *)(DAT_0002322c + 0x1c);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return 0;
}


/* 00023230 FUN_00023230 */

size_t FUN_00023230(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = DAT_000233b0;
  if (*(int *)(param_1 + 0x478) == 0) {
    puVar4 = (undefined4 *)**(undefined4 **)(DAT_000233ac + 0x14);
    if (puVar4 == (undefined4 *)0x0) {
      param_3 = FUN_0001f0e0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14),param_2,param_3,0,
                             param_1 + 0x30,0x10);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x74);
      if (*(int *)(iVar1 + 0xc) == 0) {
        iVar2 = *(int *)((int)puVar4 + DAT_000233b0);
        if (DAT_000233b4 < param_3 + iVar2) {
          thunk_FUN_0002c524(*puVar4,iVar2,param_3 + iVar2);
          if (*(int *)(puVar4[2] + 0x74) != 0) {
            FUN_0001ee70(*(undefined4 *)(*(int *)(puVar4[2] + 0x74) + 0x14),puVar4 + 3,
                         *(undefined4 *)((int)puVar4 + iVar3),0);
          }
          iVar2 = 0;
          *(undefined4 *)((int)puVar4 + DAT_000233b0) = 0;
          puVar4[1] = 0;
          iVar1 = *(int *)(param_1 + 0x74);
          iVar3 = 0x1000;
        }
        else {
          iVar3 = 0x1000 - iVar2;
        }
        iVar3 = FUN_0001eef0(*(undefined4 *)(iVar1 + 0x14),(int)puVar4 + iVar2 + 0xc,iVar3,param_2,
                             param_3 & 0xffff,param_1 + 0x30,0x10);
        if (iVar3 == 0) {
          param_3 = 0xffffffff;
        }
        else {
          iVar1 = puVar4[1];
          *(int *)((int)puVar4 + DAT_000233b0) = iVar3 + *(int *)((int)puVar4 + DAT_000233b0);
          if (iVar1 == 0) {
            puVar4[1] = 1;
            puVar4[2] = param_1;
            FUN_0002c9d4(*puVar4);
          }
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        param_3 = FUN_0001f8b0(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14));
      }
    }
  }
  else {
    param_3 = sendto(*(int *)(param_1 + 8),param_2,param_3,0,(sockaddr *)(param_1 + 0x30),0x10);
  }
  return param_3;
}


/* 000233b8 FUN_000233b8 */

undefined4 FUN_000233b8(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int extraout_r1;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined2 local_70;
  undefined1 local_6e;
  byte local_6d;
  undefined2 local_30;
  ushort local_2e;
  undefined4 local_2c;
  undefined4 local_20;
  undefined2 local_1a;
  
  iVar6 = 1;
  local_20 = 1;
  if (*(int *)(param_1 + 0x24) < 1) {
    piVar5 = (int *)(*(int *)(DAT_0002367c + 0x14) + 0xc);
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 == 0) {
        local_70 = (undefined2)iVar6;
        *(int *)(*(int *)(DAT_0002367c + 0x14) + iVar6 * 4 + 0xc) = param_1;
        local_1a = local_70;
        lVar4 = random();
        local_6e = (undefined1)lVar4;
        lVar4 = random();
        local_6d = (byte)lVar4 & 0xfc | 1;
        memcpy((void *)(param_1 + 0x24),&local_70,4);
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x80);
  }
  pcVar1 = (char *)FUN_000258d4(DAT_00023680,0);
  if (pcVar1 != (char *)0x0) {
    memset(&local_70,0,0x40);
    strncpy((char *)&local_70,pcVar1,0x40);
    pcVar1 = strchr((char *)&local_70,0x2d);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar6 = atoi((char *)&local_70);
      iVar2 = atoi(pcVar1 + 1);
      iVar3 = rand();
      FUN_0002e3a4(iVar3,iVar2 - iVar6);
      uVar7 = extraout_r1 + iVar6 & DAT_00023684;
      *(uint *)(param_1 + 0x10) = uVar7;
      goto LAB_00023464;
    }
  }
  uVar7 = rand();
  uVar7 = uVar7 & DAT_00023684;
  *(uint *)(param_1 + 0x10) = uVar7;
  if ((int)uVar7 < 2000) {
    uVar7 = uVar7 + 2000;
    *(uint *)(param_1 + 0x10) = uVar7;
  }
LAB_00023464:
  *(uint *)(param_1 + 0x18) = uVar7 + 1;
  iVar6 = FUN_0001cfcc(2,2,0x11);
  if (iVar6 != 0) {
    FUN_0001d30c(iVar6,2,&local_20);
    FUN_0001d30c(iVar6,8,param_1 + 0x24);
    local_2e = (ushort)(*(int *)(param_1 + 0x10) << 8) |
               (ushort)(byte)((uint)*(int *)(param_1 + 0x10) >> 8);
    local_30 = 2;
    local_2c = 0;
    iVar2 = FUN_0001e920(iVar6,&local_30,0x10);
    if ((-1 < iVar2) || (iVar2 = FUN_0001d43c(iVar6), iVar2 == 0x73)) {
      FUN_0001ff94(iVar6,8,param_1,DAT_00023688);
      FUN_0001ff94(iVar6,4,param_1,DAT_0002368c);
      *(int *)(param_1 + 0x14) = iVar6;
      iVar2 = FUN_0001cfcc(2,2,0x11);
      if (iVar2 != 0) {
        FUN_0001d30c(iVar2,2,&local_20);
        local_2e = (ushort)(*(int *)(param_1 + 0x18) << 8) |
                   (ushort)(byte)((uint)*(int *)(param_1 + 0x18) >> 8);
        local_30 = 2;
        local_2c = 0;
        iVar3 = FUN_0001e920(iVar2,&local_30,0x10);
        if ((iVar3 < 0) && (iVar3 = FUN_0001d43c(iVar2), iVar3 != 0x73)) {
          FUN_0001d21c(iVar6);
          FUN_0001d21c(iVar2);
          return 0xffffffff;
        }
        FUN_0001ff94(iVar2,8,param_1,DAT_00023688);
        FUN_0001ff94(iVar2,4,param_1,DAT_00023690);
        *(int *)(param_1 + 0x1c) = iVar2;
        *(undefined4 *)(param_1 + 0xc) = 1;
        return 0;
      }
    }
    FUN_0001d21c(iVar6);
  }
  return 0xffffffff;
}


/* 00023698 FUN_00023698 */

undefined4 * FUN_00023698(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    FUN_000233b8();
  }
  return puVar1;
}


/* 000236f0 FUN_000236f0 */

void FUN_000236f0(void *param_1)

{
  FUN_0001d21c(*(undefined4 *)((int)param_1 + 0x14));
  FUN_0001d21c(*(undefined4 *)((int)param_1 + 0x1c));
  free(param_1);
  return;
}


/* 00023718 FUN_00023718 */

byte * FUN_00023718(int param_1)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_1c [2];
  
  iVar1 = rand();
  local_1c[0] = iVar1 + ((int)((longlong)iVar1 * (longlong)DAT_00023840 >> 0x2b) - (iVar1 >> 0x1f))
                        * -5000 + 5000;
  __s = malloc(0x20c);
  iVar1 = DAT_00023844;
  *(void **)(DAT_00023844 + 0x14) = __s;
  memset(__s,0,0x20c);
  if (0 < param_1) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)FUN_00023698(local_1c);
      iVar5 = iVar5 + 1;
      if (puVar2 == (undefined4 *)0x0) {
        return (byte *)0xffffffff;
      }
      *puVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4);
      *(undefined4 **)(*(int *)(iVar1 + 0x14) + 4) = puVar2;
    } while (iVar5 < param_1);
  }
  iVar5 = FUN_000258d4(DAT_00023848,0);
  if (iVar5 != 0) {
    puVar6 = *(undefined4 **)(iVar1 + 0x14);
    puVar2 = (undefined4 *)malloc(DAT_0002384c);
    if (puVar2 != (undefined4 *)0x0) {
      memset(puVar2,0,DAT_0002384c);
      uVar3 = FUN_0002c988(0x14,puVar2,DAT_00023850,DAT_00023854);
      *puVar2 = uVar3;
    }
    *puVar6 = puVar2;
  }
  pbVar4 = (byte *)FUN_000258d4(DAT_00023858,0);
  if ((pbVar4 != (byte *)0x0) && (pbVar4 = (byte *)(uint)*pbVar4, pbVar4 != (byte *)0x0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 8) = 1;
    pbVar4 = (byte *)0x0;
  }
  return pbVar4;
}


/* 0002385c FUN_0002385c */

int FUN_0002385c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar2[1] == 2) break;
    piVar2 = (int *)*piVar2;
  }
  uVar1 = FUN_0001d0c8(piVar2[5]);
  FUN_000253d4(uVar1,piVar2[5],DAT_000238c8);
  uVar1 = FUN_0001d0c8(piVar2[7]);
  FUN_000253d4(uVar1,piVar2[7],DAT_000238c8);
  piVar2[1] = 3;
  FUN_0001d0ec(piVar2[5]);
  return (int)piVar2;
}


/* 000238cc FUN_000238cc */

undefined4 FUN_000238cc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14;
  
  if (*(int *)(DAT_0002399c + 0x14) == 0) {
    uVar1 = 0xfffffff5;
  }
  else {
    iVar2 = FUN_0002385c(*(int *)(DAT_0002399c + 0x14));
    if (iVar2 == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      *(int *)(iVar2 + 0x28) = param_1;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 0x74) = iVar2;
      FUN_0001d0c8(*(undefined4 *)(iVar2 + 0x14));
      FUN_000221c8();
      iVar2 = FUN_0001d0c8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14));
      iVar2 = dup(iVar2);
      *(int *)(param_1 + 8) = iVar2;
      FUN_0001d0c8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
      FUN_000221c8();
      iVar2 = FUN_0001d0c8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c));
      iVar2 = dup(iVar2);
      local_14 = 0x10;
      *(int *)(param_1 + 0xc) = iVar2;
      FUN_0001d2b8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14),param_1 + 0x10,&local_14);
      local_14 = 0x10;
      FUN_0001d2b8(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c),param_1 + 0x20,&local_14);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 000239a0 FUN_000239a0 */

void FUN_000239a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)*param_1;
  if (((puVar4 != (undefined4 *)0x0) && (puVar4[2] != 0)) && (*(int *)(puVar4[2] + 0x74) == param_2)
     ) {
    thunk_FUN_0002c524(*puVar4);
    iVar1 = DAT_00023a74;
    iVar3 = *param_1;
    FUN_0001ee70(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x74) + 0x14),iVar3 + 0xc,
                 *(undefined4 *)(iVar3 + DAT_00023a74),0);
    *(undefined4 *)(*param_1 + iVar1) = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    *(undefined4 *)(*param_1 + 4) = 0;
  }
  uVar2 = FUN_0001d0c8(*(undefined4 *)(param_2 + 0x14));
  FUN_00025414(uVar2,1,*(undefined4 *)(param_2 + 0x14),DAT_00023a70);
  uVar2 = FUN_0001d0c8(*(undefined4 *)(param_2 + 0x1c));
  FUN_00025414(uVar2,1,*(undefined4 *)(param_2 + 0x1c),DAT_00023a70);
  if (*(int *)(param_2 + 4) == 3) {
    *(undefined4 *)(param_2 + 4) = 2;
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}


/* 00023a78 FUN_00023a78 */

void FUN_00023a78(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_000239a0(*(undefined4 *)(DAT_00023acc + 0x14));
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  FUN_000253d4(*(undefined4 *)(param_1 + 8),param_1,DAT_00023ad0);
  close(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  FUN_00021ce4(param_1);
  return;
}


/* 00023ad4 FUN_00023ad4 */

void FUN_00023ad4(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_000239a0(*(undefined4 *)(DAT_00023b00 + 0x14));
  }
  FUN_00022820(param_1);
  return;
}


/* 00023b04 FUN_00023b04 */

int FUN_00023b04(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  uint uVar3;
  char *pcVar4;
  short *__src;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int __fd;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  hostent *phVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  int local_40;
  undefined1 local_38 [4];
  in_addr local_34;
  char acStack_30 [12];
  
  switch(param_1) {
  case 0:
    *(undefined4 *)(DAT_00023f38 + 0x14) = DAT_00023f3c;
    break;
  case 1:
    __src = (short *)local_38;
    acStack_30[0] = '\0';
    acStack_30[1] = '\0';
    acStack_30[2] = '\0';
    acStack_30[3] = '\0';
    acStack_30[4] = '\0';
    acStack_30[5] = '\0';
    acStack_30[6] = '\0';
    acStack_30[7] = '\0';
    local_34.s_addr = 0;
    local_38._0_2_ = 2;
    local_38[2] = '\0';
    local_38[3] = '\0';
    pcVar4 = (char *)FUN_000258d4(DAT_00023f50,0);
    if (((pcVar4 == (char *)0x0) || (iVar6 = inet_aton(pcVar4,&local_34), iVar6 == 0)) &&
       ((__src = (short *)FUN_00029934(__src,0x10), __src == (short *)0x0 || (*__src != 2)))) {
      return -1;
    }
    puVar2 = DAT_00023f38;
    memcpy(DAT_00023f38 + 0xc,__src,0x10);
    *(undefined4 *)(puVar2 + 0x14) = DAT_00023f54;
    break;
  case 2:
    iVar6 = FUN_00023718(param_2);
    if (iVar6 < 0) {
      return -1;
    }
    *(undefined4 *)(DAT_00023f38 + 0x14) = DAT_00023f34;
    break;
  case 3:
    pcVar4 = (char *)FUN_000258d4(DAT_00023f30,0);
    if (pcVar4 == (char *)0x0) {
      return -1;
    }
    if (*pcVar4 == '\0') {
      return -1;
    }
    *DAT_00023f38 = 2;
    pcVar5 = strchr(pcVar4,0x3a);
    if (pcVar5 == (char *)0x0) {
      DAT_00023f38[1] = (short)DAT_00023f88;
    }
    else {
      *pcVar5 = '\0';
      iVar6 = atoi(pcVar5 + 1);
      DAT_00023f38[1] = (ushort)(iVar6 << 8) | (ushort)(byte)((uint)iVar6 >> 8);
    }
    iVar6 = inet_aton(pcVar4,DAT_00023f58);
    if (iVar6 == 0) {
      iVar6 = 9;
      while (phVar12 = gethostbyname(pcVar4), phVar12 == (hostent *)0x0) {
        bVar15 = iVar6 == 0;
        iVar6 = iVar6 + -1;
        if (bVar15) {
          return iVar6;
        }
      }
      if (iVar6 < 1) {
        return -1;
      }
      if (phVar12->h_addrtype != 2) {
        return -1;
      }
      *(undefined4 *)(DAT_00023f38 + 2) = *(undefined4 *)*phVar12->h_addr_list;
    }
    puVar7 = (undefined4 *)malloc(4);
    *(undefined4 **)(DAT_00023f38 + 8) = puVar7;
    *puVar7 = 0;
    uVar3 = DAT_00023f5c;
    if (0 < param_2) {
      local_40 = 0;
LAB_00023cc4:
      iVar6 = 9;
      do {
        uVar8 = rand();
        uVar8 = uVar8 & 0xffff;
        if (uVar8 <= uVar3) {
          uVar8 = uVar8 + 5000 & 0xffff;
        }
        uVar8 = uVar8 & DAT_00023f60;
        __fd = socket(2,2,0x11);
        uVar1 = (ushort)(uVar8 >> 8);
        if (__fd < 0) {
          return -1;
        }
        local_34.s_addr = 0;
        local_38._2_2_ = (ushort)(uVar8 << 8) | uVar1;
        local_38._0_2_ = 2;
        iVar9 = bind(__fd,(sockaddr *)local_38,0x10);
        if (-1 < iVar9) {
          iVar9 = socket(2,2,0x11);
          if (-1 < iVar9) {
            local_34.s_addr = 0;
            local_38._2_2_ = ((short)uVar8 + 1) * 0x100 | uVar1;
            local_38._0_2_ = 2;
            iVar10 = bind(iVar9,(sockaddr *)local_38,0x10);
            if (iVar10 == 0) goto LAB_00023d9c;
            close(iVar9);
          }
        }
        close(__fd);
        bVar15 = iVar6 == 0;
        iVar6 = iVar6 + -1;
        if (bVar15) {
          return iVar6;
        }
      } while( true );
    }
LAB_00023ea4:
    *(undefined4 *)(DAT_00023f38 + 0x14) = DAT_00023f84;
    break;
  default:
    fprintf((FILE *)*DAT_00023f48,DAT_00023f4c,param_1);
    return -1;
  }
  *DAT_00023f44 = DAT_00023f40;
  return 0;
LAB_00023d9c:
  if (iVar6 < 1) {
    return -1;
  }
  puVar7 = (undefined4 *)malloc(DAT_00023f64);
  if (puVar7 == (undefined4 *)0x0) {
    close(__fd);
    close(iVar9);
    return -1;
  }
  puVar14 = puVar7 + 9;
  memset(puVar7,0,DAT_00023f64);
  puVar13 = puVar7 + 0x116;
  FUN_0002b4bc(puVar14);
  FUN_0002b4bc(puVar13);
  puVar7[9] = __fd;
  puVar7[0x116] = iVar9;
  FUN_00021d6c(puVar14);
  FUN_00021d6c(puVar13);
  uVar11 = FUN_0002c988(DAT_00023f70,puVar14,DAT_00023f68,DAT_00023f6c);
  puVar7[1] = uVar11;
  FUN_0002c9d4(uVar11,0xffffffff);
  uVar11 = FUN_0002c988(DAT_00023f70,puVar13,DAT_00023f68,DAT_00023f6c);
  puVar7[2] = uVar11;
  FUN_0002c9d4(uVar11,0xffffffff);
  fprintf((FILE *)*DAT_00023f48,DAT_00023f74,DAT_00023f78,0x790,__fd,iVar9);
  FUN_00025414(puVar7[9],1,puVar7,DAT_00023f7c);
  FUN_00025414(puVar7[0x116],1,puVar7,DAT_00023f80);
  puVar13 = *(undefined4 **)(DAT_00023f38 + 8);
  local_40 = local_40 + 1;
  *puVar7 = *puVar13;
  *puVar13 = puVar7;
  if (param_2 <= local_40) goto LAB_00023ea4;
  goto LAB_00023cc4;
}


/* 000240c8 FUN_000240c8 */

void FUN_000240c8(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)malloc(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  uVar1 = DAT_00024104;
  *(undefined1 *)(puVar2 + 1) = param_1;
  *puVar2 = uVar1;
  return;
}


/* 00024108 FUN_00024108 */

void FUN_00024108(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[4] = 2;
  param_1[5] = 3;
  param_1[6] = 4;
  param_1[7] = 5;
  param_1[8] = 6;
  param_1[9] = 7;
  param_1[10] = 8;
  param_1[0xb] = 9;
  param_1[0xc] = 10;
  param_1[0xd] = 0xb;
  param_1[0xe] = 0xc;
  param_1[0xf] = 0xd;
  param_1[0x10] = 0xe;
  param_1[0x11] = 0xf;
  param_1[0x12] = 0x10;
  param_1[0x13] = 0x11;
  param_1[0x14] = 0x12;
  param_1[0x15] = 0x13;
  param_1[0x16] = 0x14;
  param_1[0x17] = 0x15;
  param_1[0x18] = 0x16;
  param_1[0x19] = 0x17;
  param_1[0x1a] = 0x18;
  param_1[0x1b] = 0x19;
  param_1[0x1c] = 0x1a;
  param_1[0x1d] = 0x1b;
  param_1[0x1e] = 0x1c;
  param_1[0x1f] = 0x1d;
  param_1[0x20] = 0x1e;
  param_1[0x21] = 0x1f;
  param_1[0x22] = 0x20;
  param_1[0x23] = 0x21;
  param_1[0x24] = 0x22;
  param_1[0x25] = 0x23;
  param_1[0x26] = 0x24;
  param_1[0x27] = 0x25;
  param_1[0x28] = 0x26;
  param_1[0x29] = 0x27;
  param_1[0x2a] = 0x28;
  param_1[0x2b] = 0x29;
  param_1[0x2c] = 0x2a;
  param_1[0x2d] = 0x2b;
  param_1[0x2e] = 0x2c;
  param_1[0x2f] = 0x2d;
  param_1[0x30] = 0x2e;
  param_1[0x31] = 0x2f;
  param_1[0x32] = 0x30;
  param_1[0x33] = 0x31;
  param_1[0x34] = 0x32;
  param_1[0x35] = 0x33;
  param_1[0x36] = 0x34;
  param_1[0x37] = 0x35;
  param_1[0x38] = 0x36;
  param_1[0x39] = 0x37;
  param_1[0x3a] = 0x38;
  param_1[0x3b] = 0x39;
  param_1[0x3c] = 0x3a;
  param_1[0x3d] = 0x3b;
  param_1[0x3e] = 0x3c;
  param_1[0x3f] = 0x3d;
  param_1[0x40] = 0x3e;
  param_1[0x41] = 0x3f;
  param_1[0x42] = 0x40;
  param_1[0x43] = 0x41;
  param_1[0x44] = 0x42;
  param_1[0x45] = 0x43;
  param_1[0x46] = 0x44;
  param_1[0x47] = 0x45;
  param_1[0x48] = 0x46;
  param_1[0x49] = 0x47;
  param_1[0x4a] = 0x48;
  param_1[0x4b] = 0x49;
  param_1[0x4c] = 0x4a;
  param_1[0x4d] = 0x4b;
  param_1[0x4e] = 0x4c;
  param_1[0x4f] = 0x4d;
  param_1[0x50] = 0x4e;
  param_1[0x51] = 0x4f;
  param_1[0x52] = 0x50;
  param_1[0x53] = 0x51;
  param_1[0x54] = 0x52;
  param_1[0x55] = 0x53;
  param_1[0x56] = 0x54;
  param_1[0x57] = 0x55;
  param_1[0x58] = 0x56;
  param_1[0x59] = 0x57;
  param_1[0x5a] = 0x58;
  param_1[0x5b] = 0x59;
  param_1[0x5c] = 0x5a;
  param_1[0x5d] = 0x5b;
  param_1[0x5e] = 0x5c;
  param_1[0x5f] = 0x5d;
  param_1[0x60] = 0x5e;
  param_1[0x61] = 0x5f;
  param_1[0x62] = 0x60;
  param_1[99] = 0x61;
  param_1[100] = 0x62;
  param_1[0x66] = 100;
  param_1[0x67] = 0x65;
  param_1[0x68] = 0x66;
  param_1[0x69] = 0x67;
  param_1[0x6a] = 0x68;
  param_1[0x6b] = 0x69;
  param_1[0x6c] = 0x6a;
  param_1[0x6d] = 0x6b;
  param_1[0x6e] = 0x6c;
  param_1[0x6f] = 0x6d;
  param_1[0x70] = 0x6e;
  param_1[0x71] = 0x6f;
  param_1[0x72] = 0x70;
  param_1[0x73] = 0x71;
  param_1[0x74] = 0x72;
  param_1[0x75] = 0x73;
  param_1[0x76] = 0x74;
  param_1[0x77] = 0x75;
  param_1[0x78] = 0x76;
  param_1[0x79] = 0x77;
  param_1[0x7a] = 0x78;
  param_1[0x7b] = 0x79;
  param_1[0x7c] = 0x7a;
  param_1[0x7d] = 0x7b;
  param_1[0x7e] = 0x7c;
  param_1[0x7f] = 0x7d;
  param_1[0x80] = 0x7e;
  param_1[0x81] = 0x7f;
  param_1[0x82] = 0x80;
  param_1[0x83] = 0x81;
  param_1[0x84] = 0x82;
  param_1[0x85] = 0x83;
  param_1[0x65] = 99;
  param_1[0x86] = 0x84;
  param_1[0x87] = 0x85;
  param_1[0x88] = 0x86;
  param_1[0x89] = 0x87;
  param_1[0x8a] = 0x88;
  param_1[0x8b] = 0x89;
  param_1[0x8c] = 0x8a;
  param_1[0x8d] = 0x8b;
  param_1[0x8e] = 0x8c;
  param_1[0x8f] = 0x8d;
  param_1[0x90] = 0x8e;
  param_1[0x91] = 0x8f;
  param_1[0x92] = 0x90;
  param_1[0x93] = 0x91;
  param_1[0x94] = 0x92;
  param_1[0x95] = 0x93;
  param_1[0x96] = 0x94;
  param_1[0x97] = 0x95;
  param_1[0x98] = 0x96;
  param_1[0x99] = 0x97;
  param_1[0x9a] = 0x98;
  param_1[0x9b] = 0x99;
  param_1[0x9c] = 0x9a;
  param_1[0x9d] = 0x9b;
  param_1[0x9e] = 0x9c;
  param_1[0x9f] = 0x9d;
  param_1[0xa0] = 0x9e;
  param_1[0xa1] = 0x9f;
  param_1[0xa2] = 0xa0;
  param_1[0xa3] = 0xa1;
  param_1[0xa4] = 0xa2;
  param_1[0xa5] = 0xa3;
  param_1[0xa6] = 0xa4;
  param_1[0xa7] = 0xa5;
  param_1[0xa8] = 0xa6;
  param_1[0xa9] = 0xa7;
  param_1[0xaa] = 0xa8;
  param_1[0xab] = 0xa9;
  param_1[0xac] = 0xaa;
  param_1[0xad] = 0xab;
  param_1[0xae] = 0xac;
  param_1[0xaf] = 0xad;
  param_1[0xb0] = 0xae;
  param_1[0xb1] = 0xaf;
  param_1[0xb2] = 0xb0;
  param_1[0xb3] = 0xb1;
  param_1[0xb4] = 0xb2;
  param_1[0xb5] = 0xb3;
  param_1[0xb6] = 0xb4;
  param_1[0xb7] = 0xb5;
  param_1[0xb8] = 0xb6;
  param_1[0xb9] = 0xb7;
  param_1[0xba] = 0xb8;
  param_1[0xbb] = 0xb9;
  param_1[0xbc] = 0xba;
  param_1[0xbd] = 0xbb;
  param_1[0xbe] = 0xbc;
  param_1[0xbf] = 0xbd;
  param_1[0xc0] = 0xbe;
  param_1[0xc1] = 0xbf;
  param_1[0xc2] = 0xc0;
  param_1[0xc3] = 0xc1;
  param_1[0xc4] = 0xc2;
  param_1[0xc5] = 0xc3;
  param_1[0xc6] = 0xc4;
  param_1[199] = 0xc5;
  param_1[200] = 0xc6;
  param_1[0xc9] = 199;
  param_1[0xca] = 200;
  param_1[0xcb] = 0xc9;
  param_1[0xcc] = 0xca;
  param_1[0xcd] = 0xcb;
  param_1[0xce] = 0xcc;
  param_1[0xcf] = 0xcd;
  param_1[0xd0] = 0xce;
  param_1[0xd1] = 0xcf;
  param_1[0xd2] = 0xd0;
  param_1[0xd3] = 0xd1;
  param_1[0xd4] = 0xd2;
  param_1[0xd5] = 0xd3;
  param_1[0xd6] = 0xd4;
  param_1[0xd7] = 0xd5;
  param_1[0xd8] = 0xd6;
  param_1[0xd9] = 0xd7;
  param_1[0xda] = 0xd8;
  param_1[0xdb] = 0xd9;
  param_1[0xdc] = 0xda;
  param_1[0xdd] = 0xdb;
  param_1[0xde] = 0xdc;
  param_1[0xdf] = 0xdd;
  param_1[0xe0] = 0xde;
  param_1[0xe1] = 0xdf;
  param_1[0xe2] = 0xe0;
  param_1[0xe3] = 0xe1;
  param_1[0xe4] = 0xe2;
  param_1[0xe5] = 0xe3;
  param_1[0xe6] = 0xe4;
  param_1[0xe7] = 0xe5;
  param_1[0xe8] = 0xe6;
  param_1[0xe9] = 0xe7;
  param_1[0xea] = 0xe8;
  param_1[0xeb] = 0xe9;
  param_1[0xec] = 0xea;
  param_1[0xed] = 0xeb;
  param_1[0xee] = 0xec;
  param_1[0xef] = 0xed;
  param_1[0xf0] = 0xee;
  param_1[0xf1] = 0xef;
  param_1[0xf2] = 0xf0;
  param_1[0xf3] = 0xf1;
  param_1[0xf4] = 0xf2;
  param_1[0xf5] = 0xf3;
  param_1[0xf6] = 0xf4;
  param_1[0xf7] = 0xf5;
  param_1[0xf8] = 0xf6;
  param_1[0xf9] = 0xf7;
  param_1[0xfa] = 0xf8;
  param_1[0xfb] = 0xf9;
  param_1[0xfc] = 0xfa;
  param_1[0xfd] = 0xfb;
  param_1[0xfe] = 0xfc;
  param_1[0xff] = 0xfd;
  param_1[0x100] = 0xfe;
  iVar4 = 0x100;
  iVar1 = 0;
  uVar3 = 0;
  param_1[0x101] = 0xff;
  puVar2 = param_1;
  while( true ) {
    uVar3 = iVar5 + uVar3 + (uint)*(byte *)(param_2 + iVar1) & 0xff;
    iVar1 = iVar1 + 1;
    if (param_3 <= iVar1) {
      iVar1 = 0;
    }
    iVar4 = iVar4 + -1;
    puVar2[2] = param_1[uVar3 + 2];
    param_1[uVar3 + 2] = iVar5;
    if (iVar4 == 0) break;
    iVar5 = puVar2[3];
    puVar2 = puVar2 + 1;
  }
  return;
}


/* 00024970 FUN_00024970 */

void FUN_00024970(uint *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *param_1;
  uVar3 = param_1[1];
  if (0 < param_3) {
    pbVar1 = param_2;
    do {
      uVar7 = uVar7 + 1 & 0xff;
      uVar4 = param_1[uVar7 + 2];
      uVar6 = uVar4 & 0xff;
      uVar3 = uVar6 + uVar3 & 0xff;
      uVar5 = param_1[uVar3 + 2];
      param_1[uVar7 + 2] = uVar5;
      param_1[uVar3 + 2] = uVar4;
      pbVar2 = pbVar1 + 1;
      *pbVar1 = (byte)param_1[(uVar6 + uVar5 & 0xff) + 2] ^ *pbVar1;
      pbVar1 = pbVar2;
    } while (pbVar2 != param_2 + param_3);
  }
  *param_1 = uVar7;
  param_1[1] = uVar3;
  return;
}


/* 000249fc FUN_000249fc */

void FUN_000249fc(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
  iVar3 = DAT_00024abc;
  bVar7 = param_1 < 0;
  if (param_1 != 0) {
    bVar7 = *(int *)(DAT_00024abc + 4) < 0;
  }
  if ((param_1 != 0 && *(int *)(DAT_00024abc + 4) != 0) && !bVar7) {
    iVar6 = 0;
    do {
      iVar1 = iVar6 * 8;
      iVar4 = *(int *)(iVar3 + 8) + iVar1;
      uVar2 = *(ushort *)(iVar4 + 6);
      if ((uVar2 != 0) && (-1 < *(int *)(*(int *)(iVar3 + 8) + iVar6 * 8))) {
        uVar5 = uVar2 & 3;
        if ((uVar2 & 3) != 0) {
          uVar5 = 1;
        }
        if ((uVar2 & 4) != 0) {
          uVar5 = uVar5 | 4;
        }
        if ((uVar2 & 8) != 0) {
          uVar5 = uVar5 | 8;
        }
        if ((uVar2 & 0x20) != 0) {
          uVar5 = uVar5 | 8;
        }
        if (((uVar2 & 0x10) != 0) || (uVar5 != 0)) {
          (**(code **)(*(int *)(iVar3 + 0xc) + iVar1 + 4))
                    (*(undefined4 *)(*(int *)(iVar3 + 0xc) + iVar1));
          iVar4 = *(int *)(iVar3 + 8) + iVar1;
        }
        *(undefined2 *)(iVar4 + 6) = 0;
        param_1 = param_1 + -1;
      }
      iVar4 = *(int *)(iVar3 + 4);
      iVar6 = iVar6 + 1;
      bVar7 = param_1 != 0;
      iVar1 = param_1;
      if (bVar7) {
        iVar1 = iVar4 - iVar6;
      }
    } while ((bVar7 && iVar4 != iVar6) && iVar1 < 0 == (bVar7 && SBORROW4(iVar4,iVar6)));
    return;
  }
  return;
}


/* 00024ac0 FUN_00024ac0 */

undefined4 * FUN_00024ac0(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(DAT_00024b1c + 0x10);
  while (((puVar2 != (undefined4 *)0x0 && (__s1 = (char *)*puVar2, __s1 != param_1)) &&
         ((param_1 == (char *)0x0 ||
          ((__s1 == (char *)0x0 || (iVar1 = strcmp(__s1,param_1), iVar1 != 0))))))) {
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 00024b20 FUN_00024b20 */

int * FUN_00024b20(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  
  __s = (char *)*param_1;
  while (__s != (char *)0x0) {
    while (0 < (int)param_3) {
      sVar1 = strlen(__s);
      if (sVar1 != param_3) goto LAB_00024b4c;
      iVar2 = strncmp(__s,param_2,param_3);
      if (iVar2 == 0) {
        return param_1;
      }
      param_1 = param_1 + 5;
      __s = (char *)*param_1;
      if (__s == (char *)0x0) goto LAB_00024ba8;
    }
    if ((param_2 != (char *)0x0) && (iVar2 = strcmp(__s,param_2), iVar2 == 0)) {
      return param_1;
    }
LAB_00024b4c:
    param_1 = param_1 + 5;
    __s = (char *)*param_1;
  }
LAB_00024ba8:
  if (param_2 != (char *)0x0) {
    param_1 = (int *)0x0;
  }
  return param_1;
}


/* 00024bb8 FUN_00024bb8 */

undefined4 FUN_00024bb8(undefined4 *param_1,char *param_2,size_t param_3)

{
  void *__dest;
  size_t __size;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *__ptr;
  
  __ptr = (int *)*param_1;
  if (__ptr == (int *)0x0) {
    __ptr = (int *)malloc(0x10);
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    *param_1 = __ptr;
    uVar3 = 0;
  }
  else {
    if (*__ptr == 0) {
      __size = 0x10;
      uVar3 = 0;
    }
    else {
      piVar1 = __ptr;
      uVar3 = 0;
      do {
        uVar2 = uVar3;
        piVar1 = piVar1 + 1;
        uVar3 = uVar2 + 1;
      } while (*piVar1 != 0);
      if ((uVar3 & 3) != 0) goto LAB_00024c08;
      __size = (uVar2 + 5) * 4;
    }
    __ptr = (int *)realloc(__ptr,__size);
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    *param_1 = __ptr;
  }
LAB_00024c08:
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
    __dest = malloc(param_3 + 1);
  }
  else {
    __dest = malloc(param_3 + 1);
  }
  if (__dest == (void *)0x0) {
    return 0xffffffff;
  }
  memcpy(__dest,param_2,param_3);
  *(undefined1 *)((int)__dest + param_3) = 0;
  __ptr[uVar3] = (int)__dest;
  __ptr[uVar3 + 1] = 0;
  return 0;
}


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


/* 000250d8 FUN_000250d8 */

void FUN_000250d8(undefined4 param_1,FILE *param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  byte *__s;
  byte local_428;
  byte abStack_427 [1027];
  
  memset(&local_428,0,0x400);
  puVar3 = DAT_00025264;
  piVar2 = DAT_00025260;
LAB_0002510c:
  do {
    pcVar4 = fgets((char *)&local_428,DAT_00025268,param_2);
    while( true ) {
      if (pcVar4 == (char *)0x0) {
        return;
      }
      uVar8 = (uint)local_428;
      iVar9 = *piVar2;
      __s = &local_428;
      if ((*(ushort *)(iVar9 + uVar8 * 2) & 0x20) != 0) {
        pbVar7 = abStack_427;
        do {
          __s = pbVar7;
          uVar8 = (uint)*__s;
          pbVar7 = __s + 1;
        } while ((*(ushort *)(iVar9 + uVar8 * 2) & 0x20) != 0);
      }
      if (uVar8 == 0x23 || uVar8 == 0) goto LAB_0002510c;
      sVar5 = strlen((char *)__s);
      pbVar7 = __s + (sVar5 - 1);
      uVar1 = *(ushort *)(iVar9 + (uint)__s[sVar5 - 1] * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar7 = pbVar7 + -1;
        uVar1 = *(ushort *)(iVar9 + (uint)*pbVar7 * 2);
      }
      *pbVar7 = 0;
      pcVar4 = strchr((char *)__s,0x3d);
      if (pcVar4 == (char *)0x0) {
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar10 = pcVar4 + 1;
        *pcVar4 = '\0';
        while ((*(ushort *)(*piVar2 + (uint)(byte)pcVar4[-1] * 2) & 0x20) != 0) {
          pcVar4 = pcVar4 + -1;
          *pcVar4 = '\0';
        }
      }
      puVar6 = (undefined4 *)FUN_00024b20(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) break;
      iVar9 = FUN_00024ac0(*puVar6);
      if (iVar9 != 0) goto LAB_0002510c;
      FUN_00024cb0(puVar6,puVar6 + 3,pcVar10);
      pcVar4 = fgets((char *)&local_428,DAT_00025268,param_2);
    }
    fprintf((FILE *)*puVar3,DAT_0002526c,0);
  } while( true );
}


/* 00025270 FUN_00025270 */

void FUN_00025270(void)

{
  int *piVar1;
  int __fd;
  int iVar2;
  
  for (piVar1 = *(int **)(DAT_000252c0 + 0x14); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[2])(piVar1[1]);
  }
  FUN_000273ec();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 != 0x100);
  return;
}


/* 000252d4 FUN_000252d4 */

int FUN_000252d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(DAT_00025340 + 4)) {
    iVar2 = 0;
    iVar1 = 0;
    do {
      if (((*(int *)(*(int *)(DAT_00025340 + 8) + iVar2) == param_1) &&
          (*(int *)(*(int *)(DAT_00025340 + 0xc) + iVar2) == param_2)) &&
         (*(int *)(*(int *)(DAT_00025340 + 0xc) + iVar2 + 4) == param_3)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar1 < *(int *)(DAT_00025340 + 4));
  }
  return -1;
}


/* 000253d4 FUN_000253d4 */

void FUN_000253d4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_000252d4();
  iVar1 = DAT_00025410;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *(int *)(DAT_00025410 + 8);
  *(undefined4 *)(iVar4 + iVar2 * 8) = 0xffffffff;
  iVar3 = *(int *)(iVar1 + 0x18);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x18) = iVar3 + 1;
  return;
}


/* 00025414 FUN_00025414 */

int FUN_00025414(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_000252d4(param_1,param_3,param_4);
  iVar1 = DAT_000254e8;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_000254e8 + 8) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  iVar2 = *(int *)(DAT_000254e8 + 4);
  if (*(int *)(DAT_000254e8 + 0x1c) < iVar2 + 1) {
    iVar4 = *(int *)(DAT_000254e8 + 0x1c) + 0x10;
    __size = iVar4 * 8;
    pvVar3 = realloc(*(void **)(DAT_000254e8 + 8),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 8) = pvVar3;
    pvVar3 = realloc(*(void **)(iVar1 + 0xc),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    iVar2 = *(int *)(iVar1 + 4);
    *(void **)(iVar1 + 0xc) = pvVar3;
    *(int *)(iVar1 + 0x1c) = iVar4;
  }
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(iVar1 + 0xc);
  *(undefined4 *)(iVar4 + iVar2 * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 4);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = param_2;
  *(undefined4 *)(iVar5 + iVar2 * 8) = param_3;
  iVar2 = *(int *)(iVar1 + 4) + 1;
  *(undefined4 *)(iVar5 + *(int *)(iVar1 + 4) * 8 + 4) = param_4;
  *(int *)(iVar1 + 4) = iVar2;
  return iVar2;
}


/* 000254ec FUN_000254ec */

void FUN_000254ec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  
  iVar2 = DAT_000255b8;
  iVar3 = *(int *)(DAT_000255b8 + 4);
  if (iVar3 < 1) {
LAB_00025534:
    iVar9 = 0;
  }
  else {
    piVar11 = *(int **)(DAT_000255b8 + 8);
    if (*piVar11 == -1) {
      iVar7 = 1;
      iVar9 = 0;
    }
    else {
      piVar8 = piVar11;
      iVar9 = 0;
      do {
        iVar7 = iVar9;
        iVar9 = iVar7 + 1;
        if (iVar3 <= iVar9) goto LAB_00025534;
        piVar8 = piVar8 + 2;
      } while (*piVar8 != -1);
      iVar7 = iVar7 + 2;
    }
    if (iVar7 < iVar3) {
      iVar3 = iVar7 << 3;
      do {
        iVar7 = iVar7 + 1;
        if (*(int *)((int)piVar11 + iVar3) != -1) {
          iVar1 = iVar9 * 8;
          iVar4 = ((int *)((int)piVar11 + iVar3))[1];
          piVar11[iVar9 * 2] = *(int *)((int)piVar11 + iVar3);
          (piVar11 + iVar9 * 2)[1] = iVar4;
          iVar9 = iVar9 + 1;
          puVar10 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar1);
          puVar5 = (undefined4 *)(*(int *)(iVar2 + 0xc) + iVar3);
          uVar6 = puVar5[1];
          *puVar10 = *puVar5;
          puVar10[1] = uVar6;
        }
        iVar3 = iVar3 + 8;
      } while (iVar7 < *(int *)(iVar2 + 4));
    }
  }
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(int *)(iVar2 + 4) = iVar9;
  return;
}


/* 000255c0 FUN_000255c0 */

void FUN_000255c0(void)

{
  FUN_0002a120();
  signal(3,DAT_000255d8);
  return;
}


/* 000255dc FUN_000255dc */

undefined4 FUN_000255dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)malloc(0xc);
  iVar1 = DAT_00025618;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar2[1] = param_1;
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    puVar2[2] = param_2;
    *puVar2 = uVar3;
    *(undefined4 **)(iVar1 + 0x14) = puVar2;
    uVar3 = 0;
  }
  return uVar3;
}


/* 0002561c FUN_0002561c */

undefined4 FUN_0002561c(int param_1,void *param_2)

{
  if (param_1 == 0) {
    *(undefined4 *)(DAT_00025670 + 0x20) = 0;
    return 0;
  }
  if (param_1 != 1) {
    return 0xffffffff;
  }
  *(undefined4 *)(DAT_00025670 + 0x20) = 1;
  if (param_2 == (void *)0x0) {
    return 0;
  }
  memcpy(DAT_00025674,param_2,4);
  return 0;
}


/* 00025678 FUN_00025678 */

undefined1 FUN_00025678(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = DAT_00025860;
  piVar1 = DAT_0002585c;
  if (DAT_0002585c[8] == 1) {
    if (*DAT_0002585c == 0) {
LAB_000257c8:
      iVar2 = piVar1[6];
      do {
        if (iVar2 != 0) {
          FUN_000254ec();
        }
        iVar2 = poll((pollfd *)piVar1[2],piVar1[1],0);
        if (iVar2 < 1) {
          if ((iVar2 == 0) || (piVar4 = __errno_location(), *piVar4 != 4 && *piVar4 != 0xb))
          goto LAB_000257b4;
        }
        else {
          FUN_000249fc();
LAB_000257b4:
          if ((*piVar1 == 0) && (0 < iVar2)) goto LAB_000257c8;
        }
        FUN_0002c79c();
        if (*piVar1 != 0) break;
        if (piVar1[6] != 0) {
          FUN_000254ec();
        }
        usleep(*piVar5 * 1000);
        if (*piVar1 != 0) break;
        iVar2 = piVar1[6];
      } while( true );
    }
  }
  else {
LAB_00025690:
    if (*piVar1 == 0) {
      do {
        if (piVar1[6] != 0) {
          FUN_000254ec();
        }
        iVar2 = poll((pollfd *)piVar1[2],piVar1[1],0);
        if (iVar2 < 1) {
          if ((iVar2 != 0) && (piVar5 = __errno_location(), *piVar5 == 4 || *piVar5 == 0xb))
          goto LAB_00025690;
        }
        else {
          FUN_000249fc();
        }
        if ((*piVar1 != 0) || (iVar2 = FUN_0002c79c(), *piVar1 != 0)) break;
        if (piVar1[6] != 0) {
          FUN_000254ec();
        }
        iVar2 = poll((pollfd *)piVar1[2],piVar1[1],iVar2);
        if (iVar2 < 1) goto LAB_00025690;
        FUN_000249fc();
        if (*piVar1 != 0) break;
      } while( true );
    }
  }
  for (piVar5 = (int *)piVar1[5]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    (*(code *)piVar5[2])(piVar5[1]);
  }
  iVar2 = 1000;
  do {
    FUN_0002c79c();
    iVar3 = poll((pollfd *)piVar1[2],piVar1[1],0);
    if (0 < iVar3) {
      FUN_000249fc();
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (char)*piVar1;
}


/* 00025864 FUN_00025864 */

void FUN_00025864(void)

{
  int iVar1;
  
  iVar1 = DAT_000258a4;
  if (*(int *)(DAT_000258a4 + 0x18) != 0) {
    FUN_000254ec();
  }
  iVar1 = poll(*(pollfd **)(iVar1 + 8),*(nfds_t *)(iVar1 + 4),0);
  if (0 < iVar1) {
    FUN_000249fc();
  }
  FUN_0002c79c();
  return;
}


/* 000258d4 FUN_000258d4 */

int * FUN_000258d4(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_00024ac0();
  if ((param_2 & 2) != 0) {
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = piVar1[2];
    }
    *param_3 = iVar4;
  }
  piVar3 = piVar1;
  if ((piVar1 != (int *)0x0) && (piVar3 = (int *)piVar1[3], piVar3 != (int *)0x0)) {
    if ((param_2 & 1) == 0) {
      if ((piVar1[1] & 0x80U) != 0) {
        piVar3 = (int *)*piVar3;
      }
    }
    else if ((piVar1[1] & 0x80U) == 0) {
      if (param_3 == (int *)0x0) {
        piVar3 = (int *)piVar1[3];
      }
      else {
        piVar3 = (int *)0x0;
      }
    }
    else {
      piVar1 = (int *)piVar1[3];
      if ((int)param_3 < 1) {
        piVar3 = (int *)*piVar1;
      }
      else if (*piVar1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar4 = 0;
        piVar2 = piVar1;
        do {
          iVar4 = iVar4 + 1;
          if ((int)param_3 <= iVar4) {
            return (int *)piVar1[iVar4];
          }
          piVar2 = piVar2 + 1;
          piVar3 = (int *)*piVar2;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  return piVar3;
}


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
          fwrite(DAT_00025f04,1,0x1d,(FILE *)*DAT_00025f00);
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
              fwrite(DAT_00025f04,1,0x1d,(FILE *)*DAT_00025f00);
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
              fprintf((FILE *)*DAT_00025f00,DAT_00025f10,*puVar3);
            }
            iVar4 = FUN_00024cb0(puVar3,puVar3 + 3,0);
            iVar10 = iVar8;
          }
          else if (pcVar12 == (char *)0x0) {
            iVar10 = iVar10 + 2;
            if ((param_1 == iVar10) ||
               ((pcVar12 = *(char **)(param_2 + iVar10 * 4), *pcVar12 == '-' && (pcVar12[1] != '\0')
                ))) {
              fprintf((FILE *)*DAT_00025f00,DAT_00025f14,*(undefined4 *)(param_2 + iVar10 * 4));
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
              fprintf((FILE *)*DAT_00025f00,DAT_00025f0c);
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
    pcVar12 = getenv(DAT_00025ee4);
    sprintf((char *)atStack_ac,DAT_00025ee8,pcVar12,param_4);
    pFVar5 = fopen((char *)atStack_ac,DAT_00025eec);
    if (pFVar5 != (FILE *)0x0) {
      FUN_000250d8(param_3,pFVar5);
      fclose(pFVar5);
    }
    sprintf((char *)atStack_ac,DAT_00025ef0,param_4);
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
  iVar10 = open(DAT_00025ef4,0x800);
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


/* 00025f18 FUN_00025f18 */

bool FUN_00025f18(undefined4 param_1)

{
  bool bVar1;
  char *__s1;
  int iVar2;
  long lVar3;
  char *local_c;
  
  __s1 = (char *)FUN_000258d4(param_1,0);
  if (__s1 == (char *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = strcasecmp(__s1,DAT_00025f78);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      lVar3 = strtol(__s1,&local_c,0);
      bVar1 = local_c != __s1 && lVar3 != 0;
    }
  }
  return bVar1;
}


/* 00025f7c FUN_00025f7c */

void FUN_00025f7c(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 1;
  return;
}


/* 00025fa8 FUN_00025fa8 */

void FUN_00025fa8(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_14 [2];
  
  if (1 < (int)param_1[2]) {
    param_1[2] = param_1[2] + -1;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_14[0] = *param_1;
  for (piVar1 = (int *)param_1[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
    if (*piVar1 != 0) {
      FUN_0002d70c(*piVar1,piVar1[1]);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_0002da7c(local_14);
  return;
}


/* 00026034 FUN_00026034 */

void FUN_00026034(void)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  local_c = 0;
  puVar1 = (undefined4 *)FUN_0002d9a4(&local_c,0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *puVar1 = local_c;
    puVar1[2] = puVar1[2] + 1;
  }
  return;
}


/* 000260a8 FUN_000260a8 */

undefined4 FUN_000260a8(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 000260b0 FUN_000260b0 */

undefined4 FUN_000260b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0002d9a4(param_1,0xc);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    if (puVar4 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar4[2];
    puVar4[2] = 0;
  }
  puVar4[1] = param_3;
  if (param_2 == 0) {
    puVar4[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00026100;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (param_2 < iVar1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (0 < iVar1) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar1 <= iVar3) break;
        } while (param_2 != iVar3);
      }
      puVar4[2] = iVar2;
      goto LAB_00026100;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar4;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
LAB_00026100:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 000261a4 FUN_000261a4 */

int FUN_000261a4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = FUN_0002d694(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0002d9a4(param_1,0xc);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0002d70c(param_3,iVar1);
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar4[2];
    puVar4[2] = 0;
  }
  puVar4[1] = iVar1;
  *puVar4 = param_3;
  if (param_2 == 0) {
    puVar4[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00026208;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = *(int *)(param_1 + 0xc);
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          iVar3 = *(int *)(iVar3 + 8);
          if (iVar2 <= iVar5) break;
        } while (param_2 != iVar5);
      }
      puVar4[2] = iVar3;
      goto LAB_00026208;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar4;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
LAB_00026208:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 000262b4 FUN_000262b4 */

undefined4 FUN_000262b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0002d9a4(param_1,0xc,param_3,0,param_4);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar1[2];
    puVar1[2] = 0;
  }
  puVar1[1] = param_2;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    *(undefined4 **)(param_1 + 0xc) = puVar1;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar1;
    *(undefined4 **)(param_1 + 0x10) = puVar1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 00026340 FUN_00026340 */

int FUN_00026340(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0002d694(param_2);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x14);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0002d9a4(param_1,0xc);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0002d70c(param_2,iVar1,puVar2 + 2,0,param_4);
        return 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = puVar2[2];
      puVar2[2] = 0;
    }
    puVar2[1] = iVar1;
    *puVar2 = param_2;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 **)(param_1 + 0x10) = puVar2;
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar2;
      *(undefined4 **)(param_1 + 0x10) = puVar2;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return iVar1;
}


/* 000264c8 FUN_000264c8 */

undefined4 FUN_000264c8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar1[1] == param_2) {
    *(undefined4 *)(param_1 + 0xc) = puVar1[2];
    if (*(undefined4 **)(param_1 + 0x10) == puVar1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[2] = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    return 0;
  }
  do {
    puVar2 = puVar1;
    puVar1 = (undefined4 *)puVar2[2];
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  } while (puVar1[1] != param_2);
  puVar2[2] = puVar1[2];
  if (*(undefined4 **)(param_1 + 0x10) == puVar1) {
    *(undefined4 **)(param_1 + 0x10) = puVar2;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[2] = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = puVar1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 0;
}


/* 00026778 FUN_00026778 */

undefined4 FUN_00026778(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 00026788 FUN_00026788 */

int FUN_00026788(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 8);
  }
  return param_1;
}


/* 00026794 FUN_00026794 */

int FUN_00026794(int param_1)

{
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 4);
  }
  return param_1;
}


/* 000267a0 FUN_000267a0 */

void FUN_000267a0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}


/* 000267f4 FUN_000267f4 */

undefined4 FUN_000267f4(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  puVar1 = (undefined4 *)malloc(8);
  *puVar1 = 0;
  puVar1[1] = 0;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = param_1[2];
  *puVar1 = param_2;
  bVar3 = iVar2 != 0;
  if (bVar3) {
    *(undefined4 **)(iVar2 + 4) = puVar1;
  }
  if (!bVar3) {
    param_1[2] = (int)puVar1;
  }
  if (bVar3) {
    param_1[2] = (int)puVar1;
  }
  else {
    param_1[1] = (int)puVar1;
  }
  *param_1 = *param_1 + 1;
  return 0;
}


/* 00026854 FUN_00026854 */

undefined4 FUN_00026854(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  
  if ((*param_1 < 1) || (__ptr = (undefined4 *)param_1[1], __ptr == (undefined4 *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_2 = *__ptr;
    if ((undefined4 *)param_1[2] == __ptr) {
      param_1[2] = 0;
      param_1[1] = 0;
    }
    else {
      param_1[1] = __ptr[1];
    }
    free(__ptr);
    uVar1 = 0;
    *param_1 = *param_1 + -1;
  }
  return uVar1;
}


/* 000268d8 FUN_000268d8 */

undefined4 FUN_000268d8(int *param_1)

{
  undefined4 *__ptr;
  undefined4 uVar1;
  
  if ((0 < *param_1) && (__ptr = (undefined4 *)param_1[1], __ptr != (undefined4 *)0x0)) {
    uVar1 = *__ptr;
    if ((undefined4 *)param_1[2] == __ptr) {
      param_1[2] = 0;
      param_1[1] = 0;
    }
    else {
      param_1[1] = __ptr[1];
    }
    free(__ptr);
    *param_1 = *param_1 + -1;
    return uVar1;
  }
  return 0;
}


/* 00026994 FUN_00026994 */

int FUN_00026994(uint *param_1)

{
  int iVar1;
  
  iVar1 = 1 - *param_1;
  if (1 < *param_1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 000269a4 FUN_000269a4 */

undefined4 FUN_000269a4(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (0 < *param_1) {
    __ptr = (void *)param_1[1];
    if ((void *)param_1[1] == (void *)0x0) {
      return 0;
    }
    do {
      pvVar1 = *(void **)((int)__ptr + 4);
      free(__ptr);
      *param_1 = *param_1 + -1;
      __ptr = pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  param_1[1] = 0;
  return 0;
}


/* 000269fc FUN_000269fc */

void FUN_000269fc(void *param_1)

{
  FUN_000269a4();
  free(param_1);
  return;
}


/* 00026a70 FUN_00026a70 */

undefined4 FUN_00026a70(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*param_1 < 1) {
    return 0xffffffff;
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar1 = piVar3;
  if (*piVar3 != param_2) {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)piVar2[1];
      if (piVar1 == (int *)0x0) {
        return 0xffffffff;
      }
    } while (*piVar1 != param_2);
    if (piVar1 != piVar3) {
      piVar3 = piVar1;
      if (piVar1 == (int *)param_1[2]) {
        param_1[2] = (int)piVar2;
        piVar2[1] = 0;
      }
      else {
        piVar2[1] = piVar1[1];
      }
      goto LAB_00026aec;
    }
  }
  if (piVar3 == (int *)param_1[2]) {
    param_1[2] = 0;
    param_1[1] = 0;
  }
  else {
    param_1[1] = piVar3[1];
  }
LAB_00026aec:
  free(piVar3);
  *param_1 = *param_1 + -1;
  return 0;
}


/* 00026b80 FUN_00026b80 */

undefined4 * FUN_00026b80(undefined4 *param_1,char *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    do {
      iVar1 = strcmp((char *)*param_1,param_2);
      if (iVar1 == 0) {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[3];
    } while (param_1 != (undefined4 *)0x0);
  }
  return param_1;
}


/* 00026c40 FUN_00026c40 */

void FUN_00026c40(void)

{
  int *piVar1;
  int local_c;
  
  local_c = 0;
  piVar1 = (int *)FUN_0002d9a4(&local_c,0x14);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[1] = local_c;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


/* 00026cb4 FUN_00026cb4 */

int FUN_00026cb4(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00026b80(param_1[2]);
  if (iVar1 == 0) {
    iVar1 = FUN_0002d694(param_3);
    if (iVar1 != 0) {
      if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (undefined4 *)param_1[4];
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_0002d9a4(param_1 + 1,0x10);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0002d70c(param_3,iVar1,puVar3 + 3,0,param_4);
          return 0;
        }
      }
      else {
        param_1[4] = puVar3[3];
        puVar3[3] = 0;
      }
      *puVar3 = param_2;
      puVar3[2] = iVar1;
      puVar3[1] = param_3;
      if (param_1[3] == 0) {
        param_1[3] = (int)puVar3;
        param_1[2] = (int)puVar3;
      }
      else {
        *(undefined4 **)(param_1[3] + 0xc) = puVar3;
        param_1[3] = (int)puVar3;
      }
    }
  }
  else {
    iVar2 = strcmp((char *)**(undefined4 **)(iVar1 + 4),(char *)*param_3);
    if (iVar2 != 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 8);
  }
  return iVar1;
}


/* 00026dc4 FUN_00026dc4 */

undefined4 FUN_00026dc4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__s;
  int extraout_r3;
  int iVar1;
  
  __s = (undefined4 *)FUN_00026b80(param_1[2]);
  iVar1 = extraout_r3;
  if (__s == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __s = (undefined4 *)param_1[4];
    if (__s == (undefined4 *)0x0) {
      __s = (undefined4 *)FUN_0002d9a4(param_1 + 1,0x10);
      memset(__s,0,0x10);
      if (__s == (undefined4 *)0x0) {
        return 0xffffffff;
      }
    }
    else {
      param_1[4] = __s[3];
      __s[3] = 0;
    }
    *__s = param_2;
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      param_1[3] = (int)__s;
      param_1[2] = (int)__s;
    }
    else {
      *(undefined4 **)(iVar1 + 0xc) = __s;
      param_1[3] = (int)__s;
    }
  }
  if (__s[1] == 0) {
    __s[2] = param_3;
    return 0;
  }
  FUN_0002d734(__s[1],__s[2],param_3,iVar1,param_4);
  return 0;
}


/* 00026f40 FUN_00026f40 */

undefined4 FUN_00026f40(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s;
  
  __s = (undefined4 *)FUN_00026b80(param_1[2]);
  if (__s == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __s = (undefined4 *)param_1[4];
    if (__s == (undefined4 *)0x0) {
      __s = (undefined4 *)FUN_0002d9a4(param_1 + 1,0x10);
      memset(__s,0,0x10);
      if (__s == (undefined4 *)0x0) {
        return 0xffffffff;
      }
    }
    else {
      param_1[4] = __s[3];
      __s[3] = 0;
    }
    *__s = param_2;
    if (param_1[3] == 0) {
      param_1[3] = (int)__s;
      param_1[2] = (int)__s;
    }
    else {
      *(undefined4 **)(param_1[3] + 0xc) = __s;
      param_1[3] = (int)__s;
    }
  }
  __s[2] = param_3;
  return 0;
}


/* 00026fe0 FUN_00026fe0 */

undefined4 FUN_00026fe0(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 *__s;
  size_t sVar1;
  size_t sVar2;
  char *__s_00;
  
  __s = (undefined4 *)FUN_00026b80(param_1[2]);
  if (__s == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __s = (undefined4 *)param_1[4];
    if (__s == (undefined4 *)0x0) {
      __s = (undefined4 *)FUN_0002d9a4(param_1 + 1,0x10);
      memset(__s,0,0x10);
      if (__s == (undefined4 *)0x0) {
        return 0xffffffff;
      }
    }
    else {
      param_1[4] = __s[3];
      __s[3] = 0;
    }
    *__s = param_2;
    if (param_1[3] == 0) {
      param_1[3] = (int)__s;
      param_1[2] = (int)__s;
    }
    else {
      *(undefined4 **)(param_1[3] + 0xc) = __s;
      param_1[3] = (int)__s;
    }
  }
  __s_00 = (char *)__s[2];
  if (__s_00 == (char *)0x0) {
    sVar2 = strlen(param_3);
  }
  else {
    sVar1 = strlen(__s_00);
    sVar2 = strlen(param_3);
    if (sVar2 <= sVar1) goto LAB_0002702c;
  }
  __s_00 = (char *)FUN_0002d9a4(param_1 + 1,sVar2 + 1);
  if (__s_00 == (char *)0x0) {
    return 0xffffffff;
  }
  __s[2] = __s_00;
LAB_0002702c:
  strcpy(__s_00,param_3);
  return 0;
}


/* 000270e0 FUN_000270e0 */

undefined4 FUN_000270e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar1[2] == param_2) {
    *(undefined4 *)(param_1 + 8) = puVar1[3];
    if (*(undefined4 **)(param_1 + 0xc) == puVar1) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (puVar1[1] != 0) {
      FUN_0002d70c(puVar1[1],puVar1[2]);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    return 0;
  }
  do {
    puVar2 = puVar1;
    puVar1 = (undefined4 *)puVar2[3];
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  } while (puVar1[2] != param_2);
  puVar2[3] = puVar1[3];
  if (*(undefined4 **)(param_1 + 0xc) == puVar1) {
    *(undefined4 **)(param_1 + 0xc) = puVar2;
  }
  if (puVar1[1] != 0) {
    FUN_0002d70c(puVar1[1],puVar1[2]);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[3] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar1;
  return 0;
}


/* 000271d8 FUN_000271d8 */

undefined4 FUN_000271d8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = strcmp((char *)*puVar4,param_2);
  if (iVar1 != 0) {
    do {
      puVar2 = puVar4;
      puVar4 = (undefined4 *)puVar2[3];
      if (puVar4 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar1 = strcmp((char *)*puVar4,param_2);
    } while (iVar1 != 0);
    puVar2[3] = puVar4[3];
    if (*(undefined4 **)(param_1 + 0xc) == puVar4) {
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    if (puVar4[1] != 0) {
      FUN_0002d70c(puVar4[1],puVar4[2]);
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar4;
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  uVar3 = puVar4[3];
  if (puVar2 == puVar4) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (puVar4[1] != 0) {
    FUN_0002d70c(puVar4[1],puVar4[2],puVar2,uVar3,param_4);
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[3] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar4;
  return 0;
}


/* 000272dc FUN_000272dc */

undefined4 FUN_000272dc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00026b80(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_3 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


/* 00027304 FUN_00027304 */

int FUN_00027304(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00026b80(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 8);
  }
  return iVar1;
}


/* 0002731c FUN_0002731c */

undefined4 FUN_0002731c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00026b80(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_3 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


/* 00027378 FUN_00027378 */

int FUN_00027378(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00026b80(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


/* 000273d0 FUN_000273d0 */

void FUN_000273d0(void *param_1,size_t param_2)

{
  write(*DAT_000273e8,param_1,param_2);
  return;
}


/* 000273ec FUN_000273ec */

void FUN_000273ec(void)

{
  fsync(*DAT_000273f8);
  return;
}


/* 00027470 FUN_00027470 */

void FUN_00027470(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_250 [300];
  char acStack_124 [255];
  undefined1 local_25;
  undefined1 *local_24;
  
  if (*DAT_00027508 <= param_1) {
    piVar1 = __errno_location();
    local_24 = &stack0x00000004;
    iVar3 = *piVar1;
    vsnprintf(acStack_124,0xff,param_5,local_24);
    local_25 = 0;
    iVar2 = snprintf(acStack_250,DAT_0002750c,DAT_00027510,param_2,param_3,param_4,acStack_124);
    if (0 < iVar2) {
      FUN_000273d0(acStack_250);
    }
    *piVar1 = iVar3;
  }
  return;
}


/* 00027514 FUN_00027514 */

void FUN_00027514(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_120 [260];
  
  if (*DAT_00027588 <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_120,0xff,DAT_0002758c,param_2,param_3,param_4,pcVar2);
    FUN_000273d0(acStack_120,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


/* 00027590 FUN_00027590 */

void FUN_00027590(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*DAT_000275f8 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_000275fc,param_2,param_3,param_4);
    FUN_000273d0(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 00027600 FUN_00027600 */

void FUN_00027600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*DAT_00027668 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0002766c,param_2,param_3,param_4);
    FUN_000273d0(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 000277ac FUN_000277ac */

void FUN_000277ac(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_000277e8;
  *param_1 = DAT_000277e8;
  param_1[1] = iVar1 + -0x77777778;
  iVar1 = DAT_000277ec;
  param_1[4] = 0;
  param_1[2] = iVar1;
  iVar1 = DAT_000277f0;
  param_1[5] = 0;
  param_1[3] = iVar1;
  return;
}


/* 000277f4 FUN_000277f4 */

void FUN_000277f4(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  uVar3 = param_1[3];
  uVar2 = param_1[1];
  iVar12 = *param_2;
  uVar8 = *param_1 + DAT_00028114 + iVar12 + ((uVar3 ^ param_1[2]) & uVar2 ^ uVar3);
  iVar14 = param_2[1];
  uVar9 = uVar2 + (uVar8 >> 0x19 | uVar8 * 0x80);
  uVar3 = uVar3 + DAT_00028118 + iVar14 + (uVar9 & (param_1[2] ^ uVar2) ^ param_1[2]);
  iVar18 = param_2[2];
  uVar5 = uVar9 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  uVar3 = param_1[2] + DAT_0002811c + iVar18 + (uVar5 & (uVar9 ^ uVar2) ^ uVar2);
  iVar21 = param_2[3];
  iVar13 = param_2[4];
  uVar8 = uVar5 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar3 = uVar2 + DAT_00028120 + iVar21 + (uVar8 & (uVar5 ^ uVar9) ^ uVar9);
  uVar16 = uVar8 + (uVar3 >> 10 | uVar3 * 0x400000);
  iVar19 = param_2[5];
  uVar3 = iVar13 + DAT_00028124 + uVar9 + (uVar16 & (uVar8 ^ uVar5) ^ uVar5);
  uVar9 = uVar16 + (uVar3 >> 0x19 | uVar3 * 0x80);
  iVar10 = param_2[6];
  uVar3 = iVar19 + DAT_00028128 + uVar5 + (uVar9 & (uVar16 ^ uVar8) ^ uVar8);
  uVar3 = uVar9 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  iVar11 = param_2[7];
  uVar8 = iVar10 + DAT_0002812c + uVar8 + (uVar3 & (uVar9 ^ uVar16) ^ uVar16);
  uVar5 = uVar3 + (uVar8 >> 0xf | uVar8 * 0x20000);
  iVar15 = param_2[8];
  uVar8 = iVar11 + DAT_00028130 + uVar16 + (uVar5 & (uVar3 ^ uVar9) ^ uVar9);
  uVar16 = uVar5 + (uVar8 >> 10 | uVar8 * 0x400000);
  iVar17 = param_2[9];
  uVar8 = iVar15 + DAT_00028134 + uVar9 + (uVar16 & (uVar5 ^ uVar3) ^ uVar3);
  iVar6 = param_2[10];
  uVar9 = uVar16 + (uVar8 >> 0x19 | uVar8 * 0x80);
  uVar3 = iVar17 + DAT_00028138 + uVar3 + (uVar9 & (uVar16 ^ uVar5) ^ uVar5);
  uVar8 = uVar9 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  iVar22 = param_2[0xb];
  uVar3 = iVar6 + -0xa44f + uVar5 + (uVar8 & (uVar9 ^ uVar16) ^ uVar16);
  uVar5 = uVar8 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar3 = iVar22 + DAT_0002813c + uVar16 + (uVar5 & (uVar8 ^ uVar9) ^ uVar9);
  iVar23 = param_2[0xc];
  uVar16 = uVar5 + (uVar3 >> 10 | uVar3 * 0x400000);
  iVar1 = param_2[0xd];
  uVar3 = iVar23 + DAT_00028140 + uVar9 + (uVar16 & (uVar5 ^ uVar8) ^ uVar8);
  uVar9 = uVar16 + (uVar3 >> 0x19 | uVar3 * 0x80);
  iVar7 = param_2[0xe];
  uVar3 = iVar1 + DAT_00028144 + uVar8 + (uVar9 & (uVar16 ^ uVar5) ^ uVar5);
  uVar8 = uVar9 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  uVar3 = iVar7 + DAT_00028148 + uVar5 + (uVar8 & (uVar9 ^ uVar16) ^ uVar16);
  iVar4 = param_2[0xf];
  uVar5 = uVar8 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar3 = iVar4 + DAT_0002814c + uVar16 + (uVar5 & (uVar8 ^ uVar9) ^ uVar9);
  uVar3 = uVar5 + (uVar3 >> 10 | uVar3 * 0x400000);
  uVar9 = iVar14 + DAT_00028150 + uVar9 + ((uVar3 ^ uVar5) & uVar8 ^ uVar5);
  uVar20 = uVar3 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar8 = iVar10 + DAT_00028154 + uVar8 + ((uVar20 ^ uVar3) & uVar5 ^ uVar3);
  uVar9 = uVar20 + (uVar8 >> 0x17 | uVar8 * 0x200);
  uVar8 = iVar22 + DAT_00028158 + uVar5 + ((uVar9 ^ uVar20) & uVar3 ^ uVar20);
  uVar8 = uVar9 + (uVar8 >> 0x12 | uVar8 * 0x4000);
  uVar3 = iVar12 + DAT_0002815c + uVar3 + ((uVar8 ^ uVar9) & uVar20 ^ uVar9);
  uVar16 = uVar8 + (uVar3 >> 0xc | uVar3 * 0x100000);
  uVar3 = iVar19 + DAT_00028160 + uVar20 + ((uVar16 ^ uVar8) & uVar9 ^ uVar8);
  uVar3 = uVar16 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar5 = iVar6 + DAT_00028164 + uVar9 + ((uVar3 ^ uVar16) & uVar8 ^ uVar16);
  uVar9 = uVar3 + (uVar5 >> 0x17 | uVar5 * 0x200);
  uVar8 = iVar4 + DAT_00028168 + uVar8 + ((uVar9 ^ uVar3) & uVar16 ^ uVar3);
  uVar5 = uVar9 + (uVar8 >> 0x12 | uVar8 * 0x4000);
  uVar8 = iVar13 + DAT_0002816c + uVar16 + ((uVar5 ^ uVar9) & uVar3 ^ uVar9);
  uVar8 = uVar5 + (uVar8 >> 0xc | uVar8 * 0x100000);
  uVar3 = iVar17 + DAT_00028170 + uVar3 + ((uVar8 ^ uVar5) & uVar9 ^ uVar5);
  uVar20 = uVar8 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar3 = iVar7 + DAT_00028174 + uVar9 + ((uVar20 ^ uVar8) & uVar5 ^ uVar8);
  uVar9 = uVar20 + (uVar3 >> 0x17 | uVar3 * 0x200);
  uVar3 = iVar21 + DAT_00028178 + uVar5 + ((uVar9 ^ uVar20) & uVar8 ^ uVar20);
  uVar16 = uVar9 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar3 = iVar15 + DAT_0002817c + uVar8 + ((uVar16 ^ uVar9) & uVar20 ^ uVar9);
  uVar3 = uVar16 + (uVar3 >> 0xc | uVar3 * 0x100000);
  uVar8 = iVar1 + DAT_00028180 + uVar20 + ((uVar3 ^ uVar16) & uVar9 ^ uVar16);
  uVar8 = uVar3 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar5 = iVar18 + DAT_00028184 + uVar9 + ((uVar8 ^ uVar3) & uVar16 ^ uVar3);
  uVar20 = uVar8 + (uVar5 >> 0x17 | uVar5 * 0x200);
  uVar5 = iVar11 + DAT_00028188 + uVar16 + ((uVar20 ^ uVar8) & uVar3 ^ uVar8);
  uVar5 = uVar20 + (uVar5 >> 0x12 | uVar5 * 0x4000);
  uVar3 = iVar23 + DAT_0002818c + uVar3 + ((uVar5 ^ uVar20) & uVar8 ^ uVar20);
  uVar16 = uVar5 + (uVar3 >> 0xc | uVar3 * 0x100000);
  uVar3 = iVar19 + DAT_00028190 + uVar8 + (uVar16 ^ uVar5 ^ uVar20);
  uVar9 = uVar16 + (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar3 = iVar15 + DAT_00028194 + uVar20 + (uVar16 ^ uVar5 ^ uVar9);
  uVar20 = uVar9 + (uVar3 >> 0x15 | uVar3 * 0x800);
  uVar3 = iVar22 + DAT_00028198 + uVar5 + (uVar9 ^ uVar16 ^ uVar20);
  uVar8 = uVar20 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar3 = iVar7 + DAT_0002819c + uVar16 + (uVar20 ^ uVar9 ^ uVar8);
  uVar16 = uVar8 + (uVar3 >> 9 | uVar3 * 0x800000);
  uVar3 = iVar14 + DAT_000281a0 + uVar9 + (uVar8 ^ uVar20 ^ uVar16);
  uVar5 = uVar16 + (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar3 = iVar13 + DAT_000281a4 + uVar20 + (uVar16 ^ uVar8 ^ uVar5);
  uVar3 = uVar5 + (uVar3 >> 0x15 | uVar3 * 0x800);
  uVar8 = iVar11 + DAT_000281a8 + uVar8 + (uVar5 ^ uVar16 ^ uVar3);
  uVar8 = uVar3 + (uVar8 >> 0x10 | uVar8 * 0x10000);
  uVar9 = iVar6 + DAT_000281ac + uVar16 + (uVar3 ^ uVar5 ^ uVar8);
  uVar16 = uVar8 + (uVar9 >> 9 | uVar9 * 0x800000);
  uVar5 = iVar1 + DAT_000281b0 + uVar5 + (uVar8 ^ uVar3 ^ uVar16);
  uVar5 = uVar16 + (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar3 = iVar12 + DAT_000281b4 + uVar3 + (uVar16 ^ uVar8 ^ uVar5);
  uVar9 = uVar5 + (uVar3 >> 0x15 | uVar3 * 0x800);
  uVar3 = iVar21 + DAT_000281b8 + uVar8 + (uVar5 ^ uVar16 ^ uVar9);
  uVar3 = uVar9 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar8 = iVar10 + DAT_000281bc + uVar16 + (uVar9 ^ uVar5 ^ uVar3);
  uVar8 = uVar3 + (uVar8 >> 9 | uVar8 * 0x800000);
  uVar5 = iVar17 + DAT_000281c0 + uVar5 + (uVar3 ^ uVar9 ^ uVar8);
  uVar16 = uVar8 + (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar5 = iVar23 + DAT_000281c4 + uVar9 + (uVar8 ^ uVar3 ^ uVar16);
  uVar5 = uVar16 + (uVar5 >> 0x15 | uVar5 * 0x800);
  uVar3 = iVar4 + DAT_000281c8 + uVar3 + (uVar16 ^ uVar8 ^ uVar5);
  uVar3 = uVar5 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar8 = iVar18 + DAT_000281cc + uVar8 + (uVar5 ^ uVar16 ^ uVar3);
  uVar8 = uVar3 + (uVar8 >> 9 | uVar8 * 0x800000);
  uVar9 = iVar12 + DAT_000281d0 + uVar16 + ((uVar8 | ~uVar5) ^ uVar3);
  uVar9 = uVar8 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar5 = iVar11 + DAT_000281d4 + uVar5 + ((uVar9 | ~uVar3) ^ uVar8);
  uVar5 = uVar9 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar3 = iVar7 + DAT_000281d8 + uVar3 + ((uVar5 | ~uVar8) ^ uVar9);
  uVar3 = uVar5 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar8 = iVar19 + DAT_000281dc + uVar8 + ((uVar3 | ~uVar9) ^ uVar5);
  uVar8 = uVar3 + (uVar8 >> 0xb | uVar8 * 0x200000);
  uVar9 = iVar23 + DAT_000281e0 + uVar9 + ((uVar8 | ~uVar5) ^ uVar3);
  uVar9 = uVar8 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar5 = iVar21 + DAT_000281e4 + uVar5 + ((uVar9 | ~uVar3) ^ uVar8);
  uVar5 = uVar9 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar3 = iVar6 + DAT_000281e8 + uVar3 + ((uVar5 | ~uVar8) ^ uVar9);
  uVar3 = uVar5 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar8 = iVar14 + DAT_000281ec + uVar8 + ((uVar3 | ~uVar9) ^ uVar5);
  uVar8 = uVar3 + (uVar8 >> 0xb | uVar8 * 0x200000);
  uVar9 = iVar15 + DAT_000281f0 + uVar9 + ((uVar8 | ~uVar5) ^ uVar3);
  uVar9 = uVar8 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar5 = iVar4 + DAT_000281f4 + uVar5 + ((uVar9 | ~uVar3) ^ uVar8);
  uVar5 = uVar9 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar3 = iVar10 + DAT_000281f8 + uVar3 + ((uVar5 | ~uVar8) ^ uVar9);
  uVar3 = uVar5 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar8 = iVar1 + DAT_000281fc + uVar8 + ((uVar3 | ~uVar9) ^ uVar5);
  uVar8 = uVar3 + (uVar8 >> 0xb | uVar8 * 0x200000);
  uVar9 = iVar13 + DAT_00028200 + uVar9 + ((uVar8 | ~uVar5) ^ uVar3);
  uVar9 = uVar8 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar5 = iVar22 + DAT_00028204 + uVar5 + ((uVar9 | ~uVar3) ^ uVar8);
  uVar5 = uVar9 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar3 = iVar18 + DAT_00028208 + uVar3 + ((uVar5 | ~uVar8) ^ uVar9);
  uVar3 = uVar5 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar8 = iVar17 + DAT_0002820c + uVar8 + ((uVar3 | ~uVar9) ^ uVar5);
  *param_1 = uVar9 + *param_1;
  param_1[1] = uVar3 + uVar2 + (uVar8 >> 0xb | uVar8 * 0x200000);
  param_1[2] = param_1[2] + uVar3;
  param_1[3] = param_1[3] + uVar5;
  return;
}


/* 00028210 FUN_00028210 */

void FUN_00028210(void *param_1,undefined4 *param_2)

{
  void *__s;
  size_t __n;
  uint uVar1;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  __n = -uVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (void *)((int)param_2 + uVar1 + 0x19);
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_000277f4(param_2,param_2 + 6);
    memset(param_2 + 6,0,0x38);
  }
  else {
    memset(__s,0,-uVar1 + 0x37);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_000277f4(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


/* 000282b8 FUN_000282b8 */

void FUN_000282b8(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *__src;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar3 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar3) {
    iVar2 = *(int *)(param_1 + 0x14) + 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  uVar1 = uVar3 >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = iVar2 + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar3 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar3) goto LAB_00028384;
    memcpy(__dest,param_2,uVar3);
    FUN_000277f4(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + uVar3);
    param_3 = param_3 - uVar3;
  }
  __dest = (void *)(param_1 + 0x18);
  __src = param_2;
  uVar1 = param_3;
  if (0x3f < param_3) {
    do {
      memcpy(__dest,__src,0x40);
      uVar1 = uVar1 - 0x40;
      FUN_000277f4(param_1,__dest);
      __src = (void *)((int)__src + 0x40);
    } while (0x3f < uVar1);
    param_2 = (void *)((int)param_2 + (param_3 - 0x40 & 0xffffffc0) + 0x40);
    param_3 = param_3 - 0x40 & 0x3f;
  }
LAB_00028384:
  memcpy(__dest,param_2,param_3);
  return;
}


/* 00028394 FUN_00028394 */

void FUN_00028394(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  local_68 = DAT_00028408;
  local_64 = DAT_00028408 + -0x77777778;
  local_60 = DAT_0002840c;
  local_5c = DAT_00028410;
  local_58 = 0;
  local_54 = 0;
  FUN_000282b8(&local_68,param_1,param_2);
  FUN_00028210(param_3,&local_68);
  return;
}


/* 00028414 FUN_00028414 */

char * FUN_00028414(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_00028438,0xff);
  pcVar2 = DAT_00028438;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0002843c FUN_0002843c */

undefined4 FUN_0002843c(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_00028414();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    return 0;
  }
  return 0xffffffff;
}


/* 0002848c FUN_0002848c */

undefined4 FUN_0002848c(int param_1)

{
  int iVar1;
  socklen_t local_10;
  undefined4 local_c [2];
  
  local_10 = 4;
  iVar1 = getsockopt(param_1,1,4,local_c,&local_10);
  if (iVar1 < 0) {
    local_c[0] = 0xffffffff;
  }
  return local_c[0];
}


/* 000284c8 FUN_000284c8 */

int FUN_000284c8(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = FUN_0002a484(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_20 = 1;
    local_1c = 5;
    iVar2 = setsockopt(param_1,1,0xd,&local_20,8);
    if ((-1 < iVar2) && (iVar2 = connect(param_1,param_2,param_3), -1 < iVar2)) {
      return param_1;
    }
    if (bVar1) {
      close(param_1);
      return -1;
    }
  }
  return -1;
}


/* 00028598 FUN_00028598 */

int FUN_00028598(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c [2];
  
  iVar2 = FUN_0002a484(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    local_1c[0] = 1;
    bVar1 = param_1 < 1;
    if ((0 < param_1) || (param_1 = socket(2,(uint)bVar1,6), -1 < param_1)) {
      iVar2 = setsockopt(param_1,1,2,local_1c,4);
      if ((-1 < iVar2) && (iVar2 = bind(param_1,param_2,param_3), -1 < iVar2)) {
        return param_1;
      }
      if (bVar1 != 0) {
        close(param_1);
        return -1;
      }
    }
  }
  return -1;
}


/* 0002865c FUN_0002865c */

int FUN_0002865c(undefined4 param_1,short *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  __fd = FUN_00028598();
  if (((-1 < __fd) && (iVar1 = FUN_0002a484(param_2,param_3), iVar1 != 0)) && (*param_2 == 2)) {
    local_18 = 1;
    local_14 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&local_18,8);
    if (-1 < iVar1) {
      iVar1 = listen(__fd,8);
      if (-1 < iVar1) {
        return __fd;
      }
      return -1;
    }
  }
  return -1;
}


/* 000286f4 FUN_000286f4 */

int FUN_000286f4(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0002a484(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar2 = connect(param_1,param_2,0x10);
    if (-1 < iVar2) {
      return param_1;
    }
    if (bVar1) {
      close(param_1);
      return -1;
    }
  }
  return -1;
}


/* 00028784 FUN_00028784 */

int FUN_00028784(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  sockaddr local_38;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar3 = FUN_0002a484(param_2,param_3);
  if (iVar3 == 0) {
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar2 = DAT_00028910;
  if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
    local_38.sa_data[6] = '\0';
    local_38.sa_data[7] = '\0';
    local_38.sa_data[8] = '\0';
    local_38.sa_data[9] = '\0';
    local_38.sa_data[10] = '\0';
    local_38.sa_data[0xb] = '\0';
    local_38.sa_data[0xc] = '\0';
    local_38.sa_data[0xd] = '\0';
    local_38.sa_family = 2;
    local_38.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    iVar3 = bind(param_1,&local_38,0x10);
    if (iVar3 < 0) goto LAB_00028850;
    local_28 = *(undefined4 *)(param_2->sa_data + 2);
    local_24 = 0;
    iVar3 = setsockopt(param_1,0,0x23,&local_28,8);
  }
  else {
    if (*(short *)param_2->sa_data == 0) {
      iVar3 = 0;
      do {
        uVar4 = random();
        uVar4 = uVar4 & 0xffff;
        if (uVar4 <= uVar2) {
          uVar4 = uVar4 + 5000 & 0xffff;
        }
        *(short *)param_2->sa_data = (short)uVar4;
        iVar5 = bind(param_1,param_2,param_3);
        iVar3 = iVar3 + 1;
        if (-1 < iVar5) {
          return param_1;
        }
        piVar6 = __errno_location();
      } while ((*piVar6 == 0x16) && (iVar3 != 100));
      goto LAB_00028850;
    }
    iVar3 = bind(param_1,param_2,param_3);
  }
  if (-1 < iVar3) {
    return param_1;
  }
LAB_00028850:
  if (!bVar1) {
    return -1;
  }
  close(param_1);
  return -1;
}


/* 00028914 FUN_00028914 */

int FUN_00028914(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  unlink(param_2);
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_88,0x6e);
  if ((iVar2 != 0) || (iVar2 = listen(param_1,1), iVar2 != 0)) {
    if (bVar1) {
      close(param_1);
      param_1 = -1;
    }
    else {
      param_1 = -1;
    }
  }
  return param_1;
}


/* 000289d8 FUN_000289d8 */

int FUN_000289d8(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = connect(param_1,local_88,sVar2 + 2);
  if (iVar3 != 0) {
    if (bVar1) {
      close(param_1);
      param_1 = -1;
    }
    else {
      param_1 = -1;
    }
  }
  return param_1;
}


/* 00028a8c FUN_00028a8c */

uint FUN_00028a8c(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t sStack_50;
  msghdr local_4c;
  iovec local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar5 = 0;
  local_4c.msg_iov = (iovec *)0x0;
  local_4c.msg_iovlen = 0;
  local_4c.msg_control = (undefined1 *)0x0;
  local_4c.msg_controllen = 0;
  local_28 = 0;
  local_4c.msg_flags = 0;
  local_24 = 0;
  local_4c.msg_name = (void *)0x0;
  local_4c.msg_namelen = 0;
  local_30.iov_len = 0;
  local_30.iov_base = param_2;
  local_30.iov_len = strlen(param_2);
  local_24 = *(undefined4 *)(param_2 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x24);
  local_28 = *(undefined4 *)(param_2 + 0x28);
  local_30.iov_len = local_30.iov_len + 1;
  local_4c.msg_iovlen = 2;
  local_4c.msg_iov = &local_30;
  if (iVar4 != 0) {
    sVar1 = (iVar4 + 3) * 4;
    iVar2 = -(sVar1 + 0xe & 0xfffffff8);
    *(size_t *)((int)&sStack_50 + iVar2) = sVar1;
    *(undefined4 *)((int)&local_4c + iVar2) = 1;
    *(undefined4 *)((int)&local_4c + iVar2 + 4) = 1;
    local_4c.msg_control = (undefined1 *)((int)&sStack_50 + iVar2);
    local_4c.msg_controllen = sVar1;
    if (iVar4 != 0) {
      puVar3 = (undefined4 *)((int)&local_4c + iVar2 + 8);
      do {
        uVar6 = *(uint *)(param_2 + 0x24);
        iVar4 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *puVar3 = *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar4);
        puVar3 = puVar3 + 1;
        local_4c.msg_control = (undefined1 *)((int)&sStack_50 + iVar2);
      } while (uVar5 < uVar6);
    }
  }
  uVar5 = sendmsg(param_1,&local_4c,0);
  return uVar5 | (int)uVar5 >> 0x1f;
}


/* 00028b94 FUN_00028b94 */

ssize_t FUN_00028b94(int param_1,char *param_2)

{
  ssize_t sVar1;
  size_t sVar2;
  uint __n;
  undefined1 auStack_1040 [4];
  char acStack_103c [4096];
  msghdr local_3c;
  iovec local_20;
  
  local_3c.msg_control = (undefined1 *)0x0;
  local_3c.msg_controllen = 0;
  local_20.iov_len = 0x1000;
  local_3c.msg_iov = &local_20;
  local_3c.msg_name = (void *)0x0;
  local_3c.msg_namelen = 0;
  local_3c.msg_iovlen = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_3c.msg_controllen = (*(int *)(param_2 + 0x24) + 3) * 4;
    local_3c.msg_control = auStack_1040 + -(local_3c.msg_controllen + 0xe & 0xfffffff8);
  }
  local_3c.msg_flags = 0;
  local_20.iov_base = acStack_103c;
  sVar1 = recvmsg(param_1,&local_3c,0);
  if (sVar1 < 0) {
    sVar1 = -1;
  }
  else {
    strncpy(param_2,acStack_103c,0x20);
    sVar2 = strlen(param_2);
    __n = ~sVar2 + sVar1;
    if (*(uint *)(param_2 + 0x2c) <= ~sVar2 + sVar1) {
      __n = *(uint *)(param_2 + 0x2c);
    }
    memcpy(*(void **)(param_2 + 0x28),acStack_103c + sVar2 + 1,__n);
    *(uint *)(param_2 + 0x2c) = __n;
    if (local_3c.msg_controllen != 0) {
      memcpy(*(void **)(param_2 + 0x20),(undefined1 *)((int)local_3c.msg_control + 0xc),
             local_3c.msg_controllen - 0xc);
    }
  }
  return sVar1;
}


/* 00028cb0 FUN_00028cb0 */

int FUN_00028cb0(int param_1,short param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  
  local_10.revents = 0;
  local_10.fd = param_1;
  local_10.events = param_2;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)local_10.revents;
  }
  return iVar1;
}


/* 00028ce4 FUN_00028ce4 */

bool FUN_00028ce4(short *param_1,short *param_2)

{
  if ((*param_2 == *param_1) && (*param_2 == 2)) {
    if (*(int *)(param_1 + 2) == 0) {
      return true;
    }
    return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
  }
  return false;
}


/* 00028d2c FUN_00028d2c */

undefined4 FUN_00028d2c(int param_1,uint param_2)

{
  int iVar1;
  char *__ptr;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  size_t __size;
  char *__s;
  size_t sVar9;
  bool bVar10;
  undefined4 *local_ec;
  sockaddr asStack_d8 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ushort local_48 [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t local_38;
  char *local_34;
  socklen_t local_30;
  undefined4 local_2c [2];
  
  local_30 = 0x80;
  iVar1 = getsockname(param_1,asStack_d8,&local_30);
  if (iVar1 < 0) {
    return 0;
  }
  sVar9 = 0;
  __size = 0xc80;
  do {
    __ptr = (char *)malloc(__size);
    if (__ptr == (char *)0x0) {
      return 0;
    }
    local_38 = __size;
    local_34 = __ptr;
    iVar1 = ioctl(param_1,DAT_00029028,&local_38);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (sVar9 != 0 || *piVar2 != 0x16) {
        return 0;
      }
      sVar9 = 0;
    }
    else {
      bVar10 = local_38 == sVar9;
      sVar9 = local_38;
      if (bVar10) {
        local_ec = local_2c;
        local_2c[0] = 0;
        __s = __ptr;
        if (__ptr < __ptr + local_38) {
          do {
            iVar1 = FUN_00028ce4(asStack_d8,__s + 0x10);
            if ((iVar1 != 0) &&
               ((pcVar3 = strchr(__s,0x3a), pcVar3 == (char *)0x0 || ((param_2 & 1) != 0)))) {
              local_58 = *(undefined4 *)__s;
              uStack_54 = *(undefined4 *)(__s + 4);
              uStack_50 = *(undefined4 *)(__s + 8);
              uStack_4c = *(undefined4 *)(__s + 0xc);
              uStack_44 = *(undefined4 *)(__s + 0x14);
              uStack_40 = *(undefined4 *)(__s + 0x18);
              uStack_3c = *(undefined4 *)(__s + 0x1c);
              local_48[0] = (ushort)*(undefined4 *)(__s + 0x10);
              ioctl(param_1,DAT_0002902c,&local_58);
              sVar9 = local_38;
              if (((local_48[0] & 1) != 0) && (((local_48[0] & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar4 = (undefined4 *)calloc(1,0x30);
                if (puVar4 == (undefined4 *)0x0) {
                  return local_2c[0];
                }
                *local_ec = puVar4;
                *(ushort *)((int)puVar4 + 0x1a) = local_48[0];
                uVar6 = *(undefined4 *)(__s + 4);
                uVar7 = *(undefined4 *)(__s + 8);
                uVar8 = *(undefined4 *)(__s + 0xc);
                *puVar4 = *(undefined4 *)__s;
                puVar4[1] = uVar6;
                puVar4[2] = uVar7;
                puVar4[3] = uVar8;
                *(undefined1 *)((int)puVar4 + 0xf) = 0;
                local_ec = puVar4 + 0xb;
                sVar9 = local_38;
                if ((*(short *)(__s + 0x10) == 2) && (puVar4[7] == 0)) {
                  pvVar5 = calloc(1,0x10);
                  puVar4[7] = pvVar5;
                  *(undefined2 *)(__s + 0x12) = asStack_d8[0].sa_data._0_2_;
                  memcpy(pvVar5,__s + 0x10,0x10);
                  if (((local_48[0] & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_00029034,&local_58);
                    pvVar5 = calloc(1,0x10);
                    puVar4[9] = pvVar5;
                    memcpy(pvVar5,local_48,0x10);
                  }
                  if (((local_48[0] & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_00029038,&local_58);
                    pvVar5 = calloc(1,0x10);
                    puVar4[10] = pvVar5;
                    memcpy(pvVar5,local_48,0x10);
                  }
                  sVar9 = local_38;
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_00029030,&local_58);
                    pvVar5 = calloc(1,0x10);
                    puVar4[8] = pvVar5;
                    memcpy(pvVar5,local_48,0x10);
                    sVar9 = local_38;
                  }
                }
              }
            }
            __s = __s + 0x20;
          } while (__s < __ptr + sVar9);
        }
        free(__ptr);
        return local_2c[0];
      }
    }
    __size = __size + 0x140;
    free(__ptr);
  } while( true );
}


/* 0002903c FUN_0002903c */

void FUN_0002903c(void *param_1)

{
  void *pvVar1;
  
  if (param_1 != (void *)0x0) {
    do {
      if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x1c));
      }
      if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x24));
      }
      if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x28));
      }
      if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x20));
      }
      pvVar1 = *(void **)((int)param_1 + 0x2c);
      free(param_1);
      param_1 = pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 000290a8 FUN_000290a8 */

ssize_t FUN_000290a8(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  int iVar2;
  ssize_t sVar3;
  sockaddr *__addr;
  undefined4 local_2c [2];
  
  local_2c[0] = 1;
  iVar1 = setsockopt(param_1,1,6,local_2c,4);
  if ((iVar1 < 0) || (iVar1 = FUN_00028d2c(param_1,4), iVar1 == 0)) {
    sVar3 = -1;
  }
  else {
    sVar3 = -1;
    iVar2 = iVar1;
    do {
      if (*(int *)(iVar2 + 0x24) != 0) {
        FUN_0002a1dc(*(int *)(iVar2 + 0x24),param_5);
        __addr = *(sockaddr **)(iVar2 + 0x24);
        __addr_len = FUN_0002a190(__addr);
        sVar3 = sendto(param_1,param_2,param_3,param_4,__addr,__addr_len);
        if (sVar3 < 0) break;
      }
      iVar2 = *(int *)(iVar2 + 0x2c);
    } while (iVar2 != 0);
    FUN_0002903c(iVar1);
  }
  return sVar3;
}


/* 00029258 FUN_00029258 */

char * FUN_00029258(int param_1)

{
  uint uVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_250;
  uint local_24c;
  char acStack_244 [256];
  char acStack_144 [256];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  uint local_34;
  uint local_30;
  uint local_2c [2];
  
  __stream = fopen(DAT_000293c8,DAT_000293c4);
  if (__stream == (FILE *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    local_250 = 0;
    *(undefined1 *)(DAT_000293cc + 0x100) = 0;
    local_24c = 0xffffffff;
    iVar4 = 0;
    while( true ) {
      pcVar2 = fgets(acStack_144,0x100,__stream);
      iVar4 = iVar4 + 1;
      if (pcVar2 == (char *)0x0) break;
      if ((((iVar4 != 1) || (iVar3 = strncmp(acStack_144,DAT_000293d0,5), iVar3 != 0)) &&
          (iVar3 = sscanf(acStack_144,DAT_000293d4,acStack_244,local_2c,&local_34,auStack_38,
                          auStack_3c,auStack_40,auStack_44,&local_30), uVar1 = local_30, iVar3 == 8)
          ) && ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0] &&
                 (local_250 == 0 || local_250 < local_30)) &&
                (uVar5 = local_34, local_34 < local_24c)))) {
        strcpy(DAT_000293d8,acStack_244);
        local_250 = uVar1;
        local_24c = uVar5;
      }
    }
    fclose(__stream);
    pcVar2 = DAT_000293d8;
    if (*(char *)(DAT_000293cc + 0x100) == '\0') {
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}


/* 000293dc FUN_000293dc */

char * FUN_000293dc(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__s2;
  
  pcVar2 = (char *)FUN_00028d2c(param_1,0x12,param_3,param_4,param_4);
  if (pcVar2 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      __s2 = (char *)FUN_00029258(param_2);
      __s1 = pcVar2;
      if (__s2 != (char *)0x0) {
        do {
          iVar3 = strcmp(__s1,__s2);
          if (iVar3 == 0) {
            __s2 = (char *)malloc(0x30);
            if (__s2 != (char *)0x0) {
              __s2[0] = '\0';
              __s2[1] = '\0';
              __s2[2] = '\0';
              __s2[3] = '\0';
              __s2[4] = '\0';
              __s2[5] = '\0';
              __s2[6] = '\0';
              __s2[7] = '\0';
              __s2[8] = '\0';
              __s2[9] = '\0';
              __s2[10] = '\0';
              __s2[0xb] = '\0';
              __s2[0xc] = '\0';
              __s2[0xd] = '\0';
              __s2[0xe] = '\0';
              __s2[0xf] = '\0';
              __s2[0x10] = '\0';
              __s2[0x11] = '\0';
              __s2[0x12] = '\0';
              __s2[0x13] = '\0';
              __s2[0x14] = '\0';
              __s2[0x15] = '\0';
              __s2[0x16] = '\0';
              __s2[0x17] = '\0';
              __s2[0x18] = '\0';
              __s2[0x19] = '\0';
              __s2[0x1a] = '\0';
              __s2[0x1b] = '\0';
              __s2[0x1c] = '\0';
              __s2[0x1d] = '\0';
              __s2[0x1e] = '\0';
              __s2[0x1f] = '\0';
              __s2[0x20] = '\0';
              __s2[0x21] = '\0';
              __s2[0x22] = '\0';
              __s2[0x23] = '\0';
              __s2[0x24] = '\0';
              __s2[0x25] = '\0';
              __s2[0x26] = '\0';
              __s2[0x27] = '\0';
              __s2[0x28] = '\0';
              __s2[0x29] = '\0';
              __s2[0x2a] = '\0';
              __s2[0x2b] = '\0';
              __s2[0x2c] = '\0';
              __s2[0x2d] = '\0';
              __s2[0x2e] = '\0';
              __s2[0x2f] = '\0';
              strcpy(__s2,__s1);
              pvVar4 = malloc(0x10);
              *(void **)(__s2 + 0x1c) = pvVar4;
              FUN_0002a160(pvVar4,*(undefined4 *)(__s1 + 0x1c));
            }
            goto LAB_00029408;
          }
          piVar1 = (int *)(__s1 + 0x2c);
          __s1 = (char *)*piVar1;
        } while ((char *)*piVar1 != (char *)0x0);
        __s2 = (char *)0x0;
      }
    }
    else {
      __s2 = (char *)0x0;
    }
LAB_00029408:
    FUN_0002903c(pcVar2);
  }
  return __s2;
}


/* 000294c0 FUN_000294c0 */

void FUN_000294c0(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  printf(DAT_000295e8,param_1);
  uVar1 = *(ushort *)(param_1 + 0x1a);
  if ((uVar1 & 1) != 0) {
    printf(DAT_00029600);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 2) != 0) {
    printf(DAT_00029604);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 0x1000) != 0) {
    printf(DAT_00029608);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 8) != 0) {
    printf(DAT_0002960c);
    uVar1 = *(ushort *)(param_1 + 0x1a);
  }
  if ((uVar1 & 0x10) != 0) {
    printf(DAT_00029610);
  }
  puts(DAT_000295ec);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_000295f0,uVar2);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_000295f4,uVar2);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_000295f8,uVar2);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar2 = FUN_0002a284(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_000295fc,uVar2);
    return;
  }
  return;
}


/* 00029614 FUN_00029614 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00029614(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  char acStack_8c [32];
  char acStack_6c [12];
  undefined4 local_60;
  undefined2 local_5c;
  sockaddr local_58;
  sockaddr sStack_48;
  pollfd local_38;
  socklen_t local_30 [3];
  
  iVar1 = DAT_00029858;
  iVar7 = DAT_00029858 + 0x120;
  iVar2 = FUN_0002a484(iVar7,0x10);
  if (iVar2 != 0) {
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (local_38.fd < 0x3d) {
      return iVar7;
    }
    *(undefined4 *)(iVar1 + 0x120) = 0;
    *(undefined4 *)(iVar1 + 0x124) = 0;
    *(undefined4 *)(iVar1 + 0x128) = 0;
    *(undefined4 *)(iVar1 + 300) = 0;
  }
  if (param_2 < 0x10) {
    return 0;
  }
  pcVar3 = getenv(DAT_0002985c);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    pcVar3 = getenv(DAT_00029860);
    if (pcVar3 == (char *)0x0) {
      sVar6 = 0xf;
      pcVar3 = DAT_00029864;
      goto LAB_000296d0;
    }
    if (*pcVar3 == '\0') {
      sVar6 = 0xf;
      pcVar3 = DAT_00029864;
      goto LAB_000296d0;
    }
  }
  sVar6 = strlen(pcVar3);
  sVar6 = sVar6 + 1;
LAB_000296d0:
  memcpy(acStack_8c,pcVar3,sVar6);
  pcVar3 = strchr(acStack_8c,0x3a);
  if (pcVar3 == (char *)0x0) {
    sVar6 = strlen(acStack_8c);
    memcpy(acStack_8c + sVar6,DAT_00029870,7);
  }
  local_30[1] = 0x10;
  iVar2 = FUN_0002a30c(acStack_8c,&sStack_48,local_30 + 1);
  if (iVar2 < 0) {
    return 0;
  }
  local_58.sa_family = 2;
  local_58.sa_data[2] = '\0';
  local_58.sa_data[3] = '\0';
  local_58.sa_data[4] = '\0';
  local_58.sa_data[5] = '\0';
  local_58.sa_data[0] = '\0';
  local_58.sa_data[1] = '\0';
  iVar2 = FUN_00028784(0xffffffff,&local_58,0x10);
  if (iVar2 < 0) {
    return 0;
  }
  iVar8 = 8;
  do {
    sVar4 = sendto(iVar2,DAT_00029868,0xc,0,&sStack_48,0x10);
    if (sVar4 < 0) break;
    local_38.events = 1;
    local_38.fd = iVar2;
    iVar5 = poll(&local_38,1,0xfa);
    if (iVar5 < 0) break;
    if ((iVar5 != 0) && ((local_38.revents & 1U) != 0)) {
      local_30[0] = 0x10;
      sVar4 = recvfrom(iVar2,acStack_6c,0x14,0,&local_58,local_30);
      if (sVar4 < 0) break;
      iVar5 = strncmp(acStack_6c,DAT_0002986c,0xc);
      if (iVar5 == 0) {
        *(undefined4 *)(iVar1 + 0x124) = local_60;
        *(undefined2 *)(iVar1 + 0x122) = local_5c;
        *(undefined2 *)(iVar1 + 0x120) = 2;
        close(iVar2);
        return iVar7;
      }
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  close(iVar2);
  return 0;
}


/* 00029934 FUN_00029934 */

int FUN_00029934(short *param_1)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_14;
  
  iVar4 = FUN_00029614();
  iVar1 = DAT_00029920;
  if (iVar4 != 0) {
    return iVar4;
  }
  if (*param_1 == 2) {
    *(undefined4 *)(DAT_00029920 + 0x130) = 0;
    *(undefined4 *)(iVar1 + 0x134) = 0;
    *(undefined4 *)(iVar1 + 0x138) = 0;
    *(undefined4 *)(iVar1 + 0x13c) = 0;
    uVar5 = *(undefined4 *)(param_1 + 2);
    pcVar2 = getenv(DAT_00029924);
    if (pcVar2 == (char *)0x0) {
      iVar4 = 1;
    }
    else {
      iVar4 = atoi(pcVar2);
      iVar4 = iVar4 + 1;
    }
    pcVar2 = getenv(DAT_00029928);
    lVar3 = DAT_0002992c;
    if (pcVar2 != (char *)0x0) {
      lVar3 = atol(pcVar2);
    }
    iVar4 = FUN_0002d58c(uVar5,iVar4,lVar3,&uStack_14);
    if (iVar4 == 0) {
      *(undefined2 *)(iVar1 + 0x130) = 2;
      iVar4 = DAT_00029930;
      *(undefined4 *)(iVar1 + 0x134) = uStack_14;
      return iVar4;
    }
  }
  return 0;
}


/* 0002995c FUN_0002995c */

undefined4 FUN_0002995c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  if (-1 < iVar1) {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_000299fc,acStack_38);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = *param_3;
    uVar2 = FUN_0002a190(auStack_28);
    iVar1 = FUN_0002a240(param_2,iVar1,auStack_28,uVar2);
    if (-1 < iVar1) {
      *param_3 = iVar1;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 00029a00 FUN_00029a00 */

undefined4 FUN_00029a00(int param_1,sa_family_t *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  undefined4 uVar6;
  sockaddr local_9c [8];
  socklen_t local_1c;
  
  local_1c = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_1c);
  if ((-1 < iVar1) && (local_9c[0].sa_family == 2)) {
    if (local_9c[0].sa_data._2_4_ != 0) {
      iVar1 = FUN_0002a240(param_2,*param_3,local_9c,0x10);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      return 0;
    }
    pcVar2 = getenv(DAT_00029b50);
    if (pcVar2 == (char *)0x0) {
      iVar1 = FUN_0002a484(param_2,*param_3);
      if (iVar1 == 0) {
        memset(param_2,0,*param_3);
        *param_2 = local_9c[0].sa_family;
      }
      iVar1 = FUN_000293dc(param_1,param_2);
      if (iVar1 != 0) {
        uVar6 = *(undefined4 *)(iVar1 + 0x1c);
        sVar5 = *param_3;
        uVar3 = FUN_0002a190(uVar6);
        iVar4 = FUN_0002a240(param_2,sVar5,uVar6,uVar3);
        if (-1 < iVar4) {
          FUN_0002903c(iVar1);
          return 0;
        }
        FUN_0002903c(iVar1);
        return 0xffffffff;
      }
    }
    else {
      iVar1 = FUN_0002995c(pcVar2,param_2,param_3);
      if (-1 < iVar1) {
        iVar1 = FUN_0002a1b8(local_9c);
        if (iVar1 < 1) {
          return 0;
        }
        FUN_0002a1dc(param_2);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* 00029b54 FUN_00029b54 */

void FUN_00029b54(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 00029b64 FUN_00029b64 */

void FUN_00029b64(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_0002c524();
  }
  __ptr = (void *)param_1[1];
  if ((void *)param_1[1] != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 00029ba4 FUN_00029ba4 */

undefined4 FUN_00029ba4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_0002c988(0,param_1,DAT_00029be8,DAT_00029bec);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_0002c9d4(iVar1,0xffffffff);
  return uVar2;
}


/* 00029c0c FUN_00029c0c */

undefined4 FUN_00029c0c(int *param_1)

{
  void *__ptr;
  code *pcVar1;
  undefined4 uVar2;
  
  __ptr = (void *)param_1[1];
  if (__ptr != (void *)0x0) {
    param_1[1] = *(int *)((int)__ptr + 0xc);
    uVar2 = *(undefined4 *)((int)__ptr + 4);
    pcVar1 = *(code **)((int)__ptr + 8);
    free(__ptr);
    uVar2 = (*pcVar1)(uVar2);
    if (param_1[1] != 0) {
      return uVar2;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0002c524();
  }
  return 0;
}


/* 00029c58 FUN_00029c58 */

undefined4 FUN_00029c58(int param_1,int param_2,int param_3)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
    free(__ptr);
    return 0;
  }
  do {
    pvVar1 = __ptr;
    __ptr = *(void **)((int)pvVar1 + 0xc);
    if (__ptr == (void *)0x0) {
      return 0xffffffff;
    }
  } while ((*(int *)((int)__ptr + 4) != param_2) || (*(int *)((int)__ptr + 8) != param_3));
  *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  free(__ptr);
  return 0;
}


/* 00029ce8 FUN_00029ce8 */

undefined4 FUN_00029ce8(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_00029c58();
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar2[3] = 0;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  *piVar2 = param_4;
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 != (int *)0x0) {
    if (param_4 < *piVar3) {
      piVar2[3] = (int)piVar3;
      *(int **)(param_1 + 4) = piVar2;
      return 0;
    }
    piVar1 = (int *)piVar3[3];
    while( true ) {
      if (piVar1 == (int *)0x0) {
        piVar3[3] = (int)piVar2;
        piVar2[3] = 0;
        return 0;
      }
      if (*piVar1 < param_4) break;
      piVar3 = piVar1;
      piVar1 = (int *)piVar1[3];
    }
    piVar2[3] = (int)piVar1;
    piVar3[3] = (int)piVar2;
    return 0;
  }
  piVar2[3] = 0;
  *(int **)(param_1 + 4) = piVar2;
  FUN_00029ba4(param_1);
  return 0;
}


/* 00029db0 FUN_00029db0 */

void FUN_00029db0(int param_1,int param_2)

{
  void *pvVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return;
  }
  iVar2 = *(int *)((int)__ptr + 4);
  if (iVar2 == param_2) {
    do {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = *(void **)(param_1 + 4);
      if (__ptr == (void *)0x0) {
        return;
      }
    } while (*(int *)((int)__ptr + 4) == iVar2);
  }
  pvVar1 = *(void **)((int)__ptr + 0xc);
  while (__ptr_00 = pvVar1, __ptr_00 != (void *)0x0) {
    if (*(int *)((int)__ptr_00 + 4) == param_2) {
      *(undefined4 *)((int)__ptr + 0xc) = *(undefined4 *)((int)__ptr_00 + 0xc);
      free(__ptr_00);
      __ptr_00 = __ptr;
    }
    __ptr = __ptr_00;
    pvVar1 = *(void **)((int)__ptr_00 + 0xc);
  }
  return;
}


/* 00029e90 FUN_00029e90 */

void FUN_00029e90(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  __pid_t __pid;
  char extraout_r1;
  char extraout_r1_00;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_r3;
  int iVar13;
  int iVar14;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  uint in_stack_00000048;
  uint local_98;
  uint local_94 [19];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_3a;
  char local_39;
  char local_38;
  undefined1 local_37;
  undefined1 local_36;
  
  signal(param_1,(__sighandler_t)0x0);
  write(2,DAT_0002a100,0xc);
  switch(param_1) {
  case 4:
    pcVar7 = DAT_0002a110;
    break;
  default:
    local_48 = *DAT_0002a10c;
    local_44 = DAT_0002a10c[1];
    local_40 = DAT_0002a10c[2];
    local_3c = (undefined2)DAT_0002a10c[3];
    local_3a = (undefined1)((uint)DAT_0002a10c[3] >> 0x10);
    pcVar7 = (char *)&local_48;
    if (param_1 < 0xb) {
      FUN_0002e5e4(param_1,10);
      local_39 = extraout_r1_00 + '0';
      local_38 = '\n';
      local_37 = 0;
    }
    else {
      local_39 = FUN_0002e3c4(param_1,10);
      local_39 = local_39 + '0';
      FUN_0002e5e4(param_1,10);
      local_38 = extraout_r1 + '0';
      local_37 = 10;
      local_36 = 0;
    }
    break;
  case 6:
    pcVar7 = DAT_0002a11c;
    break;
  case 7:
    pcVar7 = DAT_0002a114;
    break;
  case 0xb:
    pcVar7 = DAT_0002a118;
    break;
  case 0xf:
    pcVar7 = DAT_0002a104;
  }
  sVar4 = strlen(pcVar7);
  write(2,pcVar7,sVar4);
  puVar15 = &local_98;
  local_98 = in_stack_00000048;
  iVar5 = FUN_0002e060(in_stack_00000038,in_stack_00000040,local_94,0x13);
  iVar2 = DAT_0002a108;
  if (-1 < iVar5 + 1) {
    local_48 = CONCAT31(local_48._1_3_,0x23);
    pcVar7 = (char *)((int)&local_48 + 1);
    uVar6 = local_98;
    iVar11 = 0;
    iVar13 = 0;
    while( true ) {
      *pcVar7 = (char)iVar13 +
                ((char)(int)((longlong)iVar2 * (longlong)iVar13 >> 0x22) - (char)iVar11) * -10 + '0'
      ;
      pcVar7[1] = ':';
      pcVar7[2] = ' ';
      uVar9 = 0x1c;
      pcVar7[3] = '0';
      pcVar7[4] = 'x';
      pcVar7 = pcVar7 + 6;
      do {
        pcVar8 = pcVar7;
        uVar12 = uVar6 >> (uVar9 & 0xff) & 0xf;
        if (uVar12 < 10) {
          cVar10 = (char)uVar12 + '0';
        }
        else {
          cVar10 = (char)uVar12 + 'W';
        }
        uVar9 = uVar9 - 4;
        if (uVar12 < 10) {
          pcVar8[-1] = cVar10;
        }
        else {
          pcVar8[-1] = cVar10;
        }
        pcVar7 = pcVar8 + 1;
      } while (uVar9 != 0xfffffffc);
      pcVar8[1] = '\0';
      *pcVar8 = '\n';
      sVar4 = strlen((char *)&local_48);
      iVar14 = iVar13 + 1;
      write(2,&local_48,sVar4);
      uVar3 = local_48;
      if (iVar5 + 1 < iVar14) break;
      bVar18 = SBORROW4(iVar14,10);
      bVar16 = iVar13 + -9 < 0;
      bVar17 = iVar14 != 10;
      lVar1 = CONCAT44(0x23,extraout_r3);
      local_48 = CONCAT31(local_48._1_3_,0x23);
      if (10 < iVar14) {
        lVar1 = (longlong)iVar2 * (longlong)iVar14;
      }
      iVar11 = iVar14 >> 0x1f;
      if (bVar17 && bVar16 == bVar18) {
        lVar1 = CONCAT44((int)(lVar1 >> 0x22) - iVar11,iVar11);
      }
      cVar10 = (char)((ulonglong)lVar1 >> 0x20);
      if (bVar17 && bVar16 == bVar18) {
        cVar10 = cVar10 + '0';
      }
      puVar15 = puVar15 + 1;
      uVar6 = *puVar15;
      iVar13 = iVar14;
      if (bVar17 && bVar16 == bVar18) {
        local_48._2_2_ = SUB42(uVar3,2);
        local_48._0_2_ = CONCAT11(cVar10,0x23);
        pcVar7 = (char *)((int)&local_48 + 2);
        iVar11 = (int)lVar1;
      }
      else {
        pcVar7 = (char *)((int)&local_48 + 1);
      }
    }
  }
  __pid = getpid();
  kill(__pid,param_1);
  return;
}


/* 0002a120 FUN_0002a120 */

void FUN_0002a120(void)

{
  __sighandler_t __handler;
  
  __handler = DAT_0002a15c;
  signal(4,DAT_0002a15c);
  signal(0xb,__handler);
  signal(6,__handler);
  signal(7,__handler);
  return;
}


/* 0002a160 FUN_0002a160 */

undefined4 FUN_0002a160(void *param_1,short *param_2)

{
  if (*param_2 != 2) {
    return 0xffffffff;
  }
  memcpy(param_1,param_2,0x10);
  return 0x10;
}


/* 0002a190 FUN_0002a190 */

undefined4 FUN_0002a190(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 - 1 & 0xffff;
  if (uVar1 < 2) {
    uVar2 = *(undefined4 *)(DAT_0002a1b4 + uVar1 * 4);
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


/* 0002a1b8 FUN_0002a1b8 */

uint FUN_0002a1b8(short *param_1)

{
  uint uVar1;
  
  if (*param_1 == 2) {
    uVar1 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0002a1dc FUN_0002a1dc */

int FUN_0002a1dc(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    param_1[1] = (ushort)(param_2 << 8) | (ushort)(byte)((uint)param_2 >> 8);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}


/* 0002a204 FUN_0002a204 */

int FUN_0002a204(short *param_1,short *param_2)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  
  if (*param_2 == *param_1) {
    uVar1 = (uint)(ushort)(*param_2 - 1);
    if (uVar1 < 2) {
      __n = *(size_t *)(DAT_0002a23c + uVar1 * 4);
    }
    else {
      __n = 0x10;
    }
    iVar2 = memcmp(param_1,param_2,__n);
    return iVar2;
  }
  return -1;
}


/* 0002a240 FUN_0002a240 */

undefined4 FUN_0002a240(void *param_1,uint param_2,short *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((*param_3 == 2) && (0xe < param_4 - 1U)) && (0xf < param_2)) {
    uVar1 = 0x10;
    memcpy(param_1,param_3,0x10);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0002a284 FUN_0002a284 */

char * FUN_0002a284(short *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if (*param_1 == 2) {
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_0002a304,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0002a304, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf(acStack_10,7,DAT_0002a308);
      strcat(DAT_0002a304,acStack_10);
      pcVar1 = DAT_0002a304;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 0002a30c FUN_0002a30c */

undefined4 FUN_0002a30c(byte *param_1,void *param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined2 local_b0;
  ushort local_ae;
  undefined1 auStack_ac [124];
  undefined1 local_30 [4];
  byte *local_2c [2];
  
  if ((*(ushort *)(*DAT_0002a480 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  iVar4 = 0;
  while( true ) {
    uVar2 = strtol((char *)param_1,(char **)local_2c,10);
    pbVar1 = local_2c[0];
    if (param_1 == local_2c[0]) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    uVar5 = uVar2 >> 0x1f;
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    if ((iVar4 != 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < (int)uVar2) {
      uVar5 = 1;
    }
    if (uVar5 != 0) break;
    local_30[iVar4] = (char)uVar2;
    iVar4 = iVar4 + 1;
    param_1 = pbVar1 + 1;
    if (iVar4 == 4) {
      if (*pbVar1 == 0x3a) {
        uVar2 = strtol((char *)param_1,(char **)local_2c,10);
        if (param_1 == local_2c[0]) {
          return 0xffffffff;
        }
        if (*piVar3 == 0x22) {
          return 0xffffffff;
        }
        if (0xffff < uVar2) {
          return 0xffffffff;
        }
        local_b0 = 2;
        memcpy(auStack_ac,local_30,4);
        local_ae = (ushort)((uVar2 & 0xff) << 8) | (ushort)(byte)(uVar2 >> 8);
      }
      else {
        local_b0 = 2;
        memcpy(auStack_ac,local_30,4);
        local_ae = (ushort)uVar5;
      }
      if (*param_3 < 0x10) {
        return 0xffffffff;
      }
      memcpy(param_2,&local_b0,0x10);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0002a484 FUN_0002a484 */

bool FUN_0002a484(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    return 0xe < param_2 - 1U;
  }
  return false;
}


/* 0002a4e8 FUN_0002a4e8 */

undefined4 FUN_0002a4e8(void *param_1,uint param_2,void *param_3)

{
  if (0xff < param_2) {
    puts(DAT_0002a550);
    return 0;
  }
  if ((param_2 & 3) == 0) {
    *(short *)((int)param_3 + 0x100) = (short)param_2;
    memcpy(param_3,param_1,param_2);
    *(undefined1 *)((int)param_3 + param_2) = 0;
    return 1;
  }
  printf(DAT_0002a54c);
  return 0;
}


/* 0002a554 FUN_0002a554 */

int FUN_0002a554(void *param_1,uint param_2)

{
  uint local_c;
  
  local_c = (param_2 ^ (param_2 >> 0x10 | param_2 << 0x10)) >> 8 & 0xffff00ff ^
            (param_2 >> 8 | param_2 << 0x18);
  memcpy(param_1,&local_c,4);
  return (int)param_1 + 4;
}


/* 0002a58c FUN_0002a58c */

int FUN_0002a58c(void *param_1,int param_2)

{
  ushort local_a;
  
  local_a = (ushort)(param_2 << 8) | (ushort)((uint)param_2 >> 8);
  memcpy(param_1,&local_a,2);
  return (int)param_1 + 2;
}


/* 0002a5bc FUN_0002a5bc */

int FUN_0002a5bc(undefined4 param_1,undefined4 param_2,void *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  void *__dest;
  
  uVar2 = FUN_0002a58c();
  __dest = (void *)FUN_0002a58c(uVar2,*(undefined2 *)((int)param_3 + 0x100));
  uVar1 = *(ushort *)((int)param_3 + 0x100);
  memcpy(__dest,param_3,(uint)uVar1);
  return (int)__dest + (uint)uVar1;
}


/* 0002a5f0 FUN_0002a5f0 */

void FUN_0002a5f0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = FUN_0002a58c();
  puVar2 = (undefined1 *)FUN_0002a58c(uVar1,8);
  *puVar2 = *param_3;
  puVar2[1] = 1;
  uVar1 = FUN_0002a58c(puVar2 + 2,*(undefined2 *)(param_3 + 4));
  FUN_0002a554(uVar1,*(undefined4 *)(param_3 + 8));
  return;
}


/* 0002a630 FUN_0002a630 */

undefined4 FUN_0002a630(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_18;
  ushort local_12;
  
  if (param_2 == 8) {
    *param_3 = *param_1;
    uVar2 = (uint)(byte)param_1[1];
    param_3[1] = param_1[1];
    if (uVar2 == 1) {
      memcpy(&local_12,param_1 + 2,2);
      *(ushort *)(param_3 + 4) = local_12 << 8 | local_12 >> 8;
      memcpy(&local_18,param_1 + 4,4);
      *(uint *)(param_3 + 8) =
           (local_18 ^ (local_18 >> 0x10 | local_18 << 0x10)) >> 8 & 0xffff00ff ^
           (local_18 >> 8 | local_18 << 0x18);
      uVar1 = 1;
    }
    else if (uVar2 == 2) {
      puts(DAT_0002a6fc);
      uVar1 = 0;
    }
    else {
      printf(DAT_0002a6f4,uVar2);
      uVar1 = 0;
    }
  }
  else {
    puts(DAT_0002a6f8);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0002a700 FUN_0002a700 */

void FUN_0002a700(uint param_1,uint param_2)

{
  printf(DAT_0002a748,param_2 >> 0x18,(param_2 & 0xff0000) >> 0x10,(param_2 & 0xff00) >> 8,
         param_2 & 0xff,param_1 & 0xffff);
  return;
}


/* 0002a74c FUN_0002a74c */

undefined4 FUN_0002a74c(void *param_1,uint param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *__src;
  uint uVar10;
  ushort *puVar11;
  
  if (param_4 != 0) {
    printf(DAT_0002ad2c);
  }
  memset(param_3,0,0x3b8);
  if (param_2 < 0x14) {
    puts(DAT_0002ad28);
    uVar7 = 0;
  }
  else {
    memcpy(param_3,param_1,0x14);
    uVar4 = param_3[1] << 8;
    uVar3 = param_3[1] >> 8;
    uVar8 = (uint)(uVar4 | uVar3);
    *param_3 = *param_3 << 8 | *param_3 >> 8;
    param_3[1] = uVar4 | uVar3;
    if (uVar8 + 0x14 == param_2) {
      if (uVar8 == 0) {
LAB_0002a918:
        uVar7 = 1;
      }
      else {
        puVar9 = (ushort *)((int)param_1 + 0x14);
        while( true ) {
          uVar5 = DAT_0002ace8;
          uVar4 = puVar9[1] >> 8;
          uVar1 = (puVar9[1] & 0xff) << 8 | (uint)uVar4;
          uVar10 = (uint)*puVar9 << 8;
          uVar2 = uVar10 & 0xffff | (uint)(*puVar9 >> 8);
          if (uVar8 < uVar1 + 4) break;
          __src = puVar9 + 2;
          switch(uVar2) {
          case 1:
            param_3[10] = 1;
            param_3[0xb] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0xc);
            if (iVar6 == 0) {
              puts(DAT_0002ad44);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad1c);
              FUN_0002a700(*(undefined4 *)(param_3 + 0xe),*(undefined4 *)(param_3 + 0x10));
            }
            break;
          case 2:
            param_3[0x12] = 1;
            param_3[0x13] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x14);
            if (iVar6 == 0) {
              puts(DAT_0002ad48);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad18);
              FUN_0002a700(*(undefined4 *)(param_3 + 0x16),*(undefined4 *)(param_3 + 0x18));
            }
            break;
          case 3:
            param_3[0x1a] = 1;
            param_3[0x1b] = 0;
            if (uVar1 != 4) {
              printf(DAT_0002ad0c,uVar1,4);
              puts(DAT_0002ad10);
              puts(DAT_0002ad14);
              return 0;
            }
            memcpy(param_3 + 0x1c,__src,4);
            uVar10 = *(uint *)(param_3 + 0x1c);
            *(uint *)(param_3 + 0x1c) =
                 (uVar10 ^ (uVar10 >> 0x10 | uVar10 << 0x10)) >> 8 & 0xffff00ff ^
                 (uVar10 >> 8 | uVar10 << 0x18);
            if (param_4 != 0) {
              printf(DAT_0002ad38);
            }
            break;
          case 4:
            param_3[0x1e] = 1;
            param_3[0x1f] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x20);
            if (iVar6 == 0) {
              puts(DAT_0002ad40);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad08);
              FUN_0002a700(*(undefined4 *)(param_3 + 0x22),*(undefined4 *)(param_3 + 0x24));
            }
            break;
          case 5:
            param_3[0x26] = 1;
            param_3[0x27] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x28);
            if (iVar6 == 0) {
              puts(DAT_0002ad50);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad00);
              FUN_0002a700(*(undefined4 *)(param_3 + 0x2a),*(undefined4 *)(param_3 + 0x2c));
            }
            break;
          case 6:
            param_3[0x2e] = 1;
            param_3[0x2f] = 0;
            iVar6 = FUN_0002a4e8(__src,uVar1,param_3 + 0x30);
            if (iVar6 == 0) {
              puts(DAT_0002ad4c);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002acfc,param_3 + 0x30);
            }
            break;
          case 7:
            param_3[0xb2] = 1;
            param_3[0xb3] = 0;
            iVar6 = FUN_0002a4e8(__src,uVar1,param_3 + 0xb4);
            if (iVar6 == 0) {
              puts(DAT_0002ad54);
              return 0;
            }
            if (param_4 != 0) {
              printf(DAT_0002ad04,param_3 + 0xb4);
            }
            break;
          case 8:
            param_3[0x136] = 1;
            param_3[0x137] = 0;
            if (uVar1 != 0x14) {
              puts(DAT_0002acf4);
              puts(DAT_0002acf8);
              return 0;
            }
            memcpy(param_3 + 0x138,__src,0x14);
            break;
          case 9:
            param_3[0x142] = 1;
            param_3[0x143] = 0;
            if (uVar5 < uVar1) {
              puts(DAT_0002acec);
              puts(DAT_0002acf0);
              return 0;
            }
            memcpy(param_3 + 0x144,__src,2);
            param_3[0x144] = param_3[0x144] << 8 | param_3[0x144] >> 8;
            *(char *)(param_3 + 0x145) = (char)puVar9[3];
            *(undefined1 *)((int)param_3 + 0x28b) = *(undefined1 *)((int)puVar9 + 7);
            param_3[0x1c6] = (ushort)((uVar1 - 4) * 0x10000 >> 0x10);
            memcpy(param_3 + 0x146,puVar9 + 4,uVar1 - 4 & 0xffff);
            *(undefined1 *)((int)param_3 + param_3[0x1c6] + 0x28c) = 0;
            if (param_4 != 0) {
              printf(DAT_0002ad30,(uint)(byte)param_3[0x145],(uint)*(byte *)((int)param_3 + 0x28b),
                     param_3 + 0x146);
            }
            break;
          case 10:
            param_3[0x1c8] = 1;
            param_3[0x1c9] = 0;
            if ((0x11 < uVar1) || (uVar10 = uVar4 & 3, (uVar4 & 3) != 0)) {
              puts(DAT_0002ad24);
              return 0;
            }
            param_3[0x1d2] = (ushort)(uVar1 >> 2);
            puVar9 = __src;
            puVar11 = param_3 + 0x1ca;
            if (uVar1 >> 2 == 0) break;
            do {
              memcpy(param_3 + 0x1ca + uVar10,puVar9,2);
              uVar10 = uVar10 + 1;
              *puVar11 = *puVar11 << 8 | *puVar11 >> 8;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
            } while ((int)uVar10 < (int)(uint)param_3[0x1d2]);
            uVar8 = uVar8 + (-4 - uVar1);
            if (uVar8 != 0) goto LAB_0002a884;
            goto LAB_0002a918;
          case 0xb:
            param_3[0x1d4] = 1;
            param_3[0x1d5] = 0;
            iVar6 = FUN_0002a630(__src,uVar1,param_3 + 0x1d6);
            if (iVar6 == 0) {
              puts(DAT_0002ad58);
              return 0;
            }
            break;
          default:
            if (param_4 != 0) {
              printf(DAT_0002ad34,uVar2);
            }
            if ((uVar10 & 0x8000) == 0) {
              return 0;
            }
          }
          uVar8 = uVar8 + (-4 - uVar1);
          if (uVar8 == 0) goto LAB_0002a918;
LAB_0002a884:
          puVar9 = (ushort *)((int)__src + uVar1);
        }
        printf(DAT_0002ad3c,uVar2);
        uVar7 = 0;
      }
    }
    else {
      printf(DAT_0002ad20,uVar8,param_2);
      uVar7 = 0;
    }
  }
  return uVar7;
}


/* 0002ad5c FUN_0002ad5c */

int FUN_0002ad5c(undefined2 *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  uVar2 = FUN_0002a58c(param_2,*param_1);
  pvVar3 = (void *)FUN_0002a58c(uVar2,0);
  memcpy(pvVar3,param_1 + 2,0x10);
  puVar5 = (undefined1 *)((int)pvVar3 + 0x10);
  if (param_5 != 0) {
    puts(DAT_0002b178);
  }
  if (*(int *)(param_1 + 10) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b180);
      FUN_0002a700(*(undefined4 *)(param_1 + 0xe),*(undefined4 *)(param_1 + 0x10));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,1,param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0x12) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b184);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x16),*(undefined4 *)(param_1 + 0x18));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,2,param_1 + 0x14);
  }
  if (*(int *)(param_1 + 0x1a) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b188,*(undefined4 *)(param_1 + 0x1c));
    }
    uVar4 = FUN_0002a58c(puVar5,3);
    uVar4 = FUN_0002a58c(uVar4,4);
    puVar5 = (undefined1 *)FUN_0002a554(uVar4,*(undefined4 *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x1e) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b18c);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x22),*(undefined4 *)(param_1 + 0x24));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,4,param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x26) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b190);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x2a),*(undefined4 *)(param_1 + 0x2c));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,5,param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x2e) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b194,param_1 + 0x30);
    }
    puVar5 = (undefined1 *)FUN_0002a5bc(puVar5,6,param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0xb2) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b198,param_1 + 0xb4);
    }
    puVar5 = (undefined1 *)FUN_0002a5bc(puVar5,7,param_1 + 0xb4);
  }
  if (*(int *)(param_1 + 0x142) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b19c,(uint)*(byte *)(param_1 + 0x145),(uint)*(byte *)((int)param_1 + 0x28b),
             param_1 + 0x146);
    }
    uVar4 = FUN_0002a58c(puVar5,9);
    uVar4 = FUN_0002a58c(uVar4,param_1[0x1c6] + 6);
    puVar5 = (undefined1 *)FUN_0002a58c(uVar4,param_1[0x144]);
    *puVar5 = *(undefined1 *)(param_1 + 0x145);
    puVar5[1] = *(undefined1 *)((int)param_1 + 0x28b);
    uVar1 = param_1[0x1c6];
    memcpy(puVar5 + 2,param_1 + 0x146,(uint)uVar1);
    puVar5 = puVar5 + 2 + uVar1;
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    if (param_5 != 0) {
      puts(DAT_0002b1a0);
    }
    uVar4 = FUN_0002a58c(puVar5,10);
    puVar5 = (undefined1 *)FUN_0002a58c(uVar4,(param_1[0x1d2] + 1) * 2);
    if (param_1[0x1d2] != 0) {
      puVar6 = param_1 + 0x1c9;
      iVar7 = 0;
      do {
        puVar6 = puVar6 + 1;
        puVar5 = (undefined1 *)FUN_0002a58c(puVar5,*puVar6);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)(ushort)param_1[0x1d2]);
    }
  }
  if (*(int *)(param_1 + 0x1d4) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b1a4);
      FUN_0002a700(*(undefined4 *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1da));
    }
    puVar5 = (undefined1 *)FUN_0002a5f0(puVar5,0xb,param_1 + 0x1d6);
  }
  if (*(short *)(param_4 + 0x100) != 0) {
    if (param_5 != 0) {
      printf(DAT_0002b17c,param_4);
    }
    local_3c = *DAT_0002b174;
    uStack_38 = DAT_0002b174[1];
    uStack_34 = DAT_0002b174[2];
    uStack_30 = DAT_0002b174[3];
    local_2c = DAT_0002b174[4];
    uVar4 = FUN_0002a58c(puVar5,8);
    pvVar3 = (void *)FUN_0002a58c(uVar4,0x14);
    memcpy(pvVar3,&local_3c,0x14);
    puVar5 = (undefined1 *)((int)pvVar3 + 0x14);
  }
  if (param_5 != 0) {
    putchar(10);
  }
  FUN_0002a58c(uVar2,(uint)(puVar5 + (-0x14 - param_2)) & 0xffff);
  return (int)puVar5 - param_2;
}


/* 0002b1a8 FUN_0002b1a8 */

void FUN_0002b1a8(void)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srand(local_10.tv_sec +
        ((int)((longlong)local_10.tv_sec * (longlong)DAT_0002b1fc >> 0x3c) -
        (local_10.tv_sec >> 0x1f)) * -1000000000);
  rand();
  return;
}


/* 0002b200 FUN_0002b200 */

void FUN_0002b200(undefined2 *param_1,void *param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  memset(param_1,0,0x3b8);
  *param_1 = 1;
  puVar2 = param_1;
  do {
    uVar1 = FUN_0002b1a8();
    *(char *)(puVar2 + 2) = (char)uVar1;
    *(char *)((int)puVar2 + 5) = (char)((uint)uVar1 >> 8);
    *(char *)(puVar2 + 3) = (char)((uint)uVar1 >> 0x10);
    *(char *)((int)puVar2 + 7) = (char)((uint)uVar1 >> 0x18);
    puVar2 = puVar2 + 2;
  } while (puVar2 != param_1 + 8);
  if (param_5 != 0) {
    *(char *)(param_1 + 2) = (char)param_5;
  }
  if (param_4 != 0) {
    param_4 = 4;
  }
  if (param_3 != 0) {
    param_3 = 2;
  }
  *(undefined4 *)(param_1 + 0x1a) = 1;
  *(uint *)(param_1 + 0x1c) = param_3 | param_4;
  if (*(short *)((int)param_2 + 0x100) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2e) = 1;
  memcpy(param_1 + 0x30,param_2,DAT_0002b2b0);
  return;
}


/* 0002b2f0 FUN_0002b2f0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0002b2f0(int param_1,int param_2,sockaddr *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ssize_t sVar5;
  int *piVar6;
  FILE *pFVar7;
  int local_30 [3];
  
  local_30[0] = param_2 + 1;
  local_30[1] = 0xff;
  if (param_3 != (sockaddr *)0xfffffffe) {
    iVar3 = setsockopt(param_1,0,2,local_30,4);
    puVar1 = DAT_0002b4a4;
    if (iVar3 == 0) {
      if (0 < param_5) {
        iVar3 = 0;
        do {
          iVar2 = local_30[0];
          pFVar7 = (FILE *)*puVar1;
          pcVar4 = inet_ntoa((in_addr)*(in_addr_t *)(param_3->sa_data + 2));
          fprintf(pFVar7,DAT_0002b4a8,iVar2,pcVar4,
                  (*(ushort *)param_3->sa_data & 0xff) << 8 |
                  (uint)(*(ushort *)param_3->sa_data >> 8));
          sVar5 = sendto(param_1,DAT_0002b4ac,2,0,param_3,0x10);
          iVar3 = iVar3 + 1;
          if (sVar5 < 0) {
            piVar6 = __errno_location();
            pFVar7 = (FILE *)*DAT_0002b4a4;
            pcVar4 = strerror(*piVar6);
            fprintf(pFVar7,DAT_0002b4b0,DAT_0002b4b4,DAT_0002b4b8,0x45,pcVar4);
            setsockopt(param_1,0,2,local_30 + 1,4);
            return;
          }
        } while (iVar3 < param_5);
      }
      iVar3 = setsockopt(param_1,0,2,local_30 + 1,4);
      if (iVar3 != 0) {
        pFVar7 = (FILE *)*DAT_0002b4a4;
        piVar6 = __errno_location();
        pcVar4 = strerror(*piVar6);
        fprintf(pFVar7,DAT_0002b4b0,DAT_0002b4b4,DAT_0002b4b8,0x4b,pcVar4);
      }
    }
    else {
      pFVar7 = (FILE *)*DAT_0002b4a4;
      piVar6 = __errno_location();
      pcVar4 = strerror(*piVar6);
      fprintf(pFVar7,DAT_0002b4b0,DAT_0002b4b4,DAT_0002b4b8,0x3c,pcVar4);
    }
  }
  return;
}


/* 0002b4bc FUN_0002b4bc */

void FUN_0002b4bc(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  memset(param_1 + 0x8c,0,0x100);
  memset((void *)((int)param_1 + 0x332),0,0x100);
  memset(param_1 + 0xb,0,0x100);
  memset((void *)((int)param_1 + 0x12e),0,0x100);
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)((int)param_1 + DAT_0002b568) = 0;
  *(undefined2 *)(param_1 + 0x4b) = 0;
  *(undefined2 *)((int)param_1 + DAT_0002b56c) = 0;
  return;
}


/* 0002b570 FUN_0002b570 */

void FUN_0002b570(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*param_3 != 0x10) {
    *param_3 = 0x10;
  }
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  return;
}


/* 0002b590 FUN_0002b590 */

void FUN_0002b590(int param_1)

{
  char *pcVar1;
  
  pcVar1 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 4));
  printf(DAT_0002b5ac,pcVar1);
  return;
}


/* 0002b5b0 FUN_0002b5b0 */

void FUN_0002b5b0(undefined2 *param_1,void *param_2)

{
  long lVar1;
  undefined2 *puVar2;
  
  memset(param_1,0,0x3b8);
  *param_1 = 2;
  puVar2 = param_1;
  do {
    lVar1 = random();
    *(char *)(puVar2 + 2) = (char)lVar1;
    *(char *)((int)puVar2 + 5) = (char)((uint)lVar1 >> 8);
    *(char *)(puVar2 + 3) = (char)((uint)lVar1 >> 0x10);
    *(char *)((int)puVar2 + 7) = (char)((uint)lVar1 >> 0x18);
    puVar2 = puVar2 + 2;
  } while (puVar2 != param_1 + 8);
  if (*(short *)((int)param_2 + 0x100) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2e) = 1;
  memcpy(param_1 + 0x30,param_2,DAT_0002b630);
  return;
}


/* 0002b634 FUN_0002b634 */

size_t FUN_0002b634(int param_1,void *param_2,size_t param_3,sockaddr *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  FILE *pFVar4;
  
  __n = param_3;
  if (0 < (int)param_3) {
    while( true ) {
      sVar1 = sendto(param_1,param_2,__n,0,param_4,0x10);
      if ((sVar1 < 0) && (sVar1 == -1)) break;
      if ((int)(__n - sVar1) < 1) {
        return param_3;
      }
      param_2 = (void *)((int)param_2 + sVar1);
      __n = __n - sVar1;
    }
    piVar2 = __errno_location();
    switch(*piVar2) {
    case 0x61:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x61);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814,DAT_0002b818,DAT_0002b81c,DAT_0002b820,pcVar3);
      break;
    default:
      param_3 = 0xffffffff;
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar4,DAT_0002b814,DAT_0002b818,DAT_0002b81c,0x134,pcVar3);
      break;
    case 0x6f:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x6f);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814,DAT_0002b818,DAT_0002b81c,DAT_0002b810,pcVar3);
      break;
    case 0x70:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x70);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814,DAT_0002b818,DAT_0002b81c,DAT_0002b824,pcVar3);
      break;
    case 0x71:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x71);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814,DAT_0002b818,DAT_0002b81c,0x128,pcVar3);
    }
  }
  return param_3;
}


/* 0002b828 FUN_0002b828 */

undefined4 FUN_0002b828(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  FILE *pFVar5;
  undefined1 auStack_bd0 [2048];
  undefined1 auStack_3d0 [956];
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == -1) {
    iVar1 = socket(2,1,0);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == -1) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar5,DAT_0002ba18,DAT_0002ba1c,DAT_0002ba20,0xd0,pcVar3);
      return 0xffffffff;
    }
  }
  iVar1 = connect(iVar1,(sockaddr *)(param_1 + 0xc),0x10);
  if (iVar1 == 0) {
    FUN_0002b5b0(auStack_3d0,param_1 + 0x2c);
    uVar4 = FUN_0002ad5c(auStack_3d0,auStack_bd0,0x800,param_1 + 0x12e,1);
    printf(DAT_0002ba24,uVar4);
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 0x10));
    printf(DAT_0002ba28,pcVar3);
    FUN_0002b634(*(undefined4 *)(param_1 + 4),auStack_bd0,uVar4,(sockaddr *)(param_1 + 0xc));
  }
  else {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 0x6a) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(0x6a);
      fprintf(pFVar5,DAT_0002ba18,DAT_0002ba1c,DAT_0002ba20,0xd9,pcVar3);
    }
    else if (iVar1 == 0x6f) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(0x6f);
      fprintf(pFVar5,DAT_0002ba18,DAT_0002ba1c,DAT_0002ba20,0xdd,pcVar3);
    }
    else if (iVar1 == 0x65) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(0x65);
      fprintf(pFVar5,DAT_0002ba18,DAT_0002ba1c,DAT_0002ba20,0xe1,pcVar3);
    }
    else {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(iVar1);
      fprintf(pFVar5,DAT_0002ba18,DAT_0002ba1c,DAT_0002ba20,0xe5,pcVar3);
    }
  }
  return 0xffffffff;
}


/* 0002ba2c FUN_0002ba2c */

undefined4 FUN_0002ba2c(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  FILE *pFVar5;
  undefined1 auStack_be0 [2048];
  undefined1 auStack_3e0 [952];
  sockaddr local_28;
  
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  local_28.sa_family = 2;
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  local_28.sa_data[0] = '\0';
  local_28.sa_data[1] = '\0';
  if (*param_1 == -1) {
    iVar3 = socket(2,2,0);
    *param_1 = iVar3;
    if (iVar3 == -1) {
      pFVar5 = (FILE *)*DAT_0002bbb4;
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      fprintf(pFVar5,DAT_0002bbb8,DAT_0002bbbc,DAT_0002bbc0,0xa8,pcVar2);
      return 0xffffffff;
    }
    iVar3 = bind(iVar3,&local_28,0x10);
    if (iVar3 != 0) {
      pFVar5 = (FILE *)*DAT_0002bbb4;
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      fprintf(pFVar5,DAT_0002bbb8,DAT_0002bbbc,DAT_0002bbc0,0xad,pcVar2);
      return 0xffffffff;
    }
  }
  FUN_0002b200(auStack_3e0,param_1 + 0x8c,0,0,0);
  uVar1 = FUN_0002ad5c(auStack_3e0,auStack_be0,0x800,(int)param_1 + 0x332,1);
  printf(DAT_0002bbac,uVar1);
  pcVar2 = inet_ntoa((in_addr)param_1[4]);
  printf(DAT_0002bbb0,pcVar2);
  uVar1 = FUN_0002b634(*param_1,auStack_be0,uVar1,param_1 + 3);
  return uVar1;
}


/* 0002bbc4 FUN_0002bbc4 */

ssize_t FUN_0002bbc4(int *param_1)

{
  ushort uVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  FILE *pFVar5;
  undefined1 auStack_bdc [2048];
  undefined1 auStack_3dc [32];
  uint local_3bc;
  sockaddr sStack_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  if (*param_1 == -1) {
    pFVar5 = (FILE *)*DAT_0002bd28;
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf(pFVar5,DAT_0002bd30,DAT_0002bd34,DAT_0002bd38,0x14c,pcVar4);
    sVar2 = -1;
  }
  else {
    sVar2 = recvfrom(*param_1,auStack_bdc,0x800,0,&sStack_24,&local_14);
    if (sVar2 + 1 < 0x801) {
      FUN_0002a74c(auStack_bdc,sVar2,auStack_3dc,1);
      if (*(ushort *)(&stack0xfffffff0 + DAT_0002bd1c) == DAT_0002bd20) {
        uVar1 = *(ushort *)(&stack0xfffffff0 + DAT_0002bd24);
        *(undefined2 *)(param_1 + 7) = 2;
        param_1[8] = (local_3bc ^ (local_3bc >> 0x10 | local_3bc << 0x10)) >> 8 & 0xffff00ff ^
                     (local_3bc >> 8 | local_3bc << 0x18);
        *(ushort *)((int)param_1 + 0x1e) = uVar1 << 8 | uVar1 >> 8;
      }
      else {
        sVar2 = 0;
      }
    }
    else {
      sVar2 = -1;
      pFVar5 = (FILE *)*DAT_0002bd28;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar5,DAT_0002bd30,DAT_0002bd34,DAT_0002bd38,DAT_0002bd2c,pcVar4);
    }
  }
  return sVar2;
}


/* 0002bd3c FUN_0002bd3c */

ssize_t FUN_0002bd3c(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  FILE *pFVar4;
  undefined1 auStack_be4 [2048];
  undefined1 auStack_3e4 [96];
  undefined1 auStack_384 [264];
  undefined1 auStack_27c [592];
  sockaddr sStack_2c;
  socklen_t local_1c;
  ushort auStack_18 [2];
  
  local_1c = 0x10;
  if (*(int *)(param_1 + 4) == -1) {
    pFVar4 = (FILE *)*DAT_0002be94;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(pFVar4,DAT_0002be9c,DAT_0002bea0,DAT_0002bea4,DAT_0002bea8,pcVar3);
    sVar1 = -1;
  }
  else {
    sVar1 = recvfrom(*(int *)(param_1 + 4),auStack_be4,0x800,0,&sStack_2c,&local_1c);
    if (sVar1 + 1 < 0x801) {
      FUN_0002a74c(auStack_be4,sVar1,auStack_3e4,1);
      if (*(ushort *)((int)auStack_18 + DAT_0002be8c) == DAT_0002be90) {
        memcpy((void *)(param_1 + 0x230),auStack_384,0x100);
        memcpy((void *)(param_1 + 0x332),auStack_27c,0x100);
      }
      else {
        sVar1 = 0;
      }
    }
    else {
      sVar1 = -1;
      pFVar4 = (FILE *)*DAT_0002be94;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar4,DAT_0002be9c,DAT_0002bea0,DAT_0002bea4,DAT_0002be98,pcVar3);
    }
  }
  return sVar1;
}


/* 0002beac FUN_0002beac */

ssize_t FUN_0002beac(char *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  __pid_t _Var3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int __fd;
  FILE *__stream;
  sockaddr local_b8 [7];
  char local_48 [36];
  
  piVar1 = DAT_0002c038;
  __fd = *DAT_0002c038;
  if (__fd < 0) {
    local_48[8] = '\0';
    local_48[9] = '\0';
    local_48[10] = '\0';
    local_48[0xb] = '\0';
    local_48[0xc] = '\0';
    local_48[0xd] = '\0';
    local_48[0xe] = '\0';
    local_48[0xf] = '\0';
    local_48[0x10] = '\0';
    local_48[0x11] = '\0';
    local_48[0x12] = '\0';
    local_48[0x13] = '\0';
    local_48[0x14] = '\0';
    local_48[0x15] = '\0';
    local_48[0x16] = '\0';
    local_48[0x17] = '\0';
    local_48[0x18] = '\0';
    local_48[0x19] = '\0';
    local_48[0x1a] = '\0';
    local_48[0x1b] = '\0';
    local_48[0x1c] = '\0';
    local_48[0x1d] = '\0';
    local_48[0] = '\0';
    local_48[1] = '\0';
    local_48[2] = '\0';
    local_48[3] = '\0';
    local_48[4] = '\0';
    local_48[5] = '\0';
    local_48[6] = '\0';
    local_48[7] = '\0';
    _Var3 = getpid();
    pcVar7 = local_48 + 1;
    sprintf(pcVar7,DAT_0002c040,_Var3);
    __fd = socket(1,2,0);
    if (__fd < 0) {
      __stream = (FILE *)*DAT_0002c044;
      piVar6 = __errno_location();
      pcVar7 = strerror(*piVar6);
      fprintf(__stream,DAT_0002c048,pcVar7);
    }
    else {
      memset(local_b8,0,0x6e);
      local_b8[0].sa_family = 1;
      if (local_48[0] == '\0') {
        sVar4 = strlen(pcVar7);
        memcpy(local_b8[0].sa_data + 1,pcVar7,sVar4);
      }
      else {
        unlink(local_48);
        strncpy(local_b8[0].sa_data,local_48,0x6b);
      }
      sVar4 = strlen(local_b8[0].sa_data);
      iVar5 = bind(__fd,local_b8,sVar4 + 2);
      if (iVar5 == 0) {
        *piVar1 = __fd;
        goto LAB_0002becc;
      }
      close(__fd);
    }
    sVar2 = -1;
    *piVar1 = -1;
    unlink(param_1);
  }
  else {
LAB_0002becc:
    sVar2 = sendto(__fd,param_1,param_2,0x100,DAT_0002c03c,0x6e);
    if (sVar2 < 1) {
      close(*piVar1);
      sVar2 = -1;
      *piVar1 = -1;
    }
  }
  return sVar2;
}


/* 0002c04c FUN_0002c04c */

ssize_t FUN_0002c04c(size_t param_1)

{
  int *piVar1;
  ssize_t sVar2;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  piVar1 = DAT_0002c0d0;
  local_14[0] = 0x6e;
  if (*DAT_0002c0d0 < 0) {
    sVar2 = -1;
  }
  else {
    memset(DAT_0002c0d4,0,param_1);
    sVar2 = recvfrom(*piVar1,DAT_0002c0d4,param_1,0x100,asStack_84,local_14);
    if (sVar2 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar2 = 0;
    }
  }
  return sVar2;
}


/* 0002c0d8 FUN_0002c0d8 */

char * FUN_0002c0d8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0002c158;
  memset(DAT_0002c158,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0002c15c,param_1);
  iVar1 = FUN_0002beac(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0002c04c(DAT_0002c160);
  if (-1 < iVar1) {
    if (*pcVar2 == '>') {
      pcVar2[iVar1] = '\0';
      pcVar2 = pcVar2 + 1;
    }
    else {
      pcVar2 = (char *)0x0;
    }
    return pcVar2;
  }
  return (char *)0x0;
}


/* 0002c164 FUN_0002c164 */

int FUN_0002c164(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0002c1e4,0x200,DAT_0002c1e0,param_1,param_2);
  iVar1 = FUN_0002beac(DAT_0002c1e4,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0002c04c(0x200);
  iVar1 = strncmp(DAT_0002c1e4,DAT_0002c1e8,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0002c1ec FUN_0002c1ec */

undefined4 FUN_0002c1ec(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar2 = FUN_0002beac(DAT_0002c2ec,5,param_3,param_4,param_4);
  pcVar1 = DAT_0002c2f0;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_0002c04c(DAT_0002c2f4), pcVar5 = DAT_0002c2f8, pcVar4 = DAT_0002c2f0,
          -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(pcVar5,pcVar4);
      if (iVar3 == 0) {
        return 0;
      }
      while ((*pcVar1 == '>' && (iVar2 == 0))) {
        pcVar4 = strchr(DAT_0002c2fc,0x3d);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        pcVar5 = pcVar4 + 1;
        *pcVar4 = '\0';
        if (pcVar4[1] == '\"') {
          pcVar5 = pcVar4 + 2;
          pcVar4 = strchr(pcVar5,0x22);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,DAT_0002c2fc,pcVar5);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        iVar3 = FUN_0002c04c(DAT_0002c2f4);
        pcVar5 = DAT_0002c2f8;
        pcVar4 = DAT_0002c2f0;
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        pcVar1[iVar3] = '\0';
        iVar3 = strcmp(pcVar5,pcVar4);
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0002c300 FUN_0002c300 */

int FUN_0002c300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0002c36c,DAT_0002c368,param_3,param_4,param_4);
  iVar1 = FUN_0002beac(DAT_0002c36c,iVar1);
  if (-1 < iVar1) {
    FUN_0002c04c(0x200);
    iVar1 = strncmp(DAT_0002c36c,DAT_0002c370,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  fwrite(DAT_0002c378,1,0xe,(FILE *)*DAT_0002c374);
  return -1;
}


/* 0002c37c FUN_0002c37c */

int FUN_0002c37c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0002c3e8,DAT_0002c3e4,param_3,param_4,param_4);
  iVar1 = FUN_0002beac(DAT_0002c3e8,iVar1);
  if (-1 < iVar1) {
    FUN_0002c04c(0x200);
    iVar1 = strncmp(DAT_0002c3e8,DAT_0002c3ec,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  fwrite(DAT_0002c3f4,1,0xe,(FILE *)*DAT_0002c3f0);
  return -1;
}


/* 0002c3f8 FUN_0002c3f8 */

int FUN_0002c3f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0002c464,DAT_0002c460,param_3,param_4,param_4);
  iVar1 = FUN_0002beac(DAT_0002c464,iVar1);
  if (-1 < iVar1) {
    FUN_0002c04c(0x200);
    iVar1 = strncmp(DAT_0002c464,DAT_0002c468,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  fwrite(DAT_0002c470,1,0xe,(FILE *)*DAT_0002c46c);
  return -1;
}


/* 0002c474 FUN_0002c474 */

void FUN_0002c474(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0002c51c;
  iVar4 = *DAT_0002c51c;
  if (iVar4 != 0) {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(iVar4 + 8);
    if (-1 < ((int)((longlong)DAT_0002c520 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f)) +
             (*(int *)(param_1 + 4) - *(int *)(iVar4 + 4)) * 1000) {
      do {
        iVar2 = iVar4;
        iVar4 = *(int *)(iVar2 + 0x10);
        if (iVar4 == 0) break;
        iVar3 = *(int *)(param_1 + 8) - *(int *)(iVar4 + 8);
      } while (-1 < ((int)((longlong)DAT_0002c520 * (longlong)iVar3 >> 0x26) - (iVar3 >> 0x1f)) +
                    (*(int *)(param_1 + 4) - *(int *)(iVar4 + 4)) * 1000);
      *(int *)(param_1 + 0x10) = iVar4;
      *(int *)(iVar2 + 0x10) = param_1;
      return;
    }
  }
  *(int *)(param_1 + 0x10) = iVar4;
  *piVar1 = param_1;
  return;
}


/* 0002c524 FUN_0002c524 */

undefined4 FUN_0002c524(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = DAT_0002c5e8;
  piVar2 = (int *)*DAT_0002c5e8;
  if (piVar2 == (int *)0x0) {
LAB_0002c560:
    piVar2 = (int *)DAT_0002c5e8[2];
    if (piVar2 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*piVar2 == param_1) {
      DAT_0002c5e8[2] = piVar2[4];
      goto LAB_0002c5a8;
    }
    do {
      piVar3 = piVar2;
      piVar2 = (int *)piVar3[4];
      if (piVar2 == (int *)0x0) {
        return 0xffffffff;
      }
    } while (*piVar2 != param_1);
  }
  else {
    if (*piVar2 == param_1) {
      *DAT_0002c5e8 = piVar2[4];
      goto LAB_0002c5a8;
    }
    do {
      piVar3 = piVar2;
      piVar2 = (int *)piVar3[4];
      if (piVar2 == (int *)0x0) goto LAB_0002c560;
    } while (*piVar2 != param_1);
  }
  piVar3[4] = piVar2[4];
LAB_0002c5a8:
  piVar2[4] = piVar1[1];
  piVar1[1] = (int)piVar2;
  return 0;
}


/* 0002c5ec FUN_0002c5ec */

void FUN_0002c5ec(void)

{
  if (*(code **)(DAT_0002c618 + 0xc) != (code *)0x0) {
    (**(code **)(DAT_0002c618 + 0xc))(*(undefined4 *)(DAT_0002c618 + 0x10));
  }
  signal(0xe,DAT_0002c61c);
  return;
}


/* 0002c620 FUN_0002c620 */

void FUN_0002c620(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  timeval local_18;
  
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar1 = DAT_0002c6e8;
  if (DAT_0002c6e0 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  uVar3 = (uint)((ulonglong)DAT_0002c6e4 * (ulonglong)*(uint *)*param_1 >> 0x26);
  local_18.tv_usec = local_18.tv_usec + (*(uint *)*param_1 + uVar3 * -1000) * 1000;
  if ((int)DAT_0002c6e0 < local_18.tv_usec) {
    local_18.tv_usec = local_18.tv_usec + -1000000;
    uVar3 = uVar3 + 1;
  }
  iVar2 = *(int *)(DAT_0002c6e8 + 0x14);
  local_18.tv_sec = local_18.tv_sec + uVar3;
  param_1[1] = local_18.tv_sec;
  param_1[2] = local_18.tv_usec;
  if (iVar2 == 0) {
    FUN_0002c474(param_1);
  }
  else {
    uVar4 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 **)(iVar1 + 8) = param_1;
    param_1[4] = uVar4;
  }
  return;
}


/* 0002c79c FUN_0002c79c */

uint FUN_0002c79c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  timeval local_20;
  
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  piVar1 = DAT_0002c97c;
  iVar5 = *DAT_0002c97c;
  if (DAT_0002c980 < (uint)local_20.tv_usec) {
    local_20.tv_usec = 0;
  }
  DAT_0002c97c[5] = 1;
  iVar6 = DAT_0002c984;
  if (iVar5 != 0) {
    iVar2 = local_20.tv_usec - *(int *)(iVar5 + 8);
    for (iVar5 = ((int)((longlong)DAT_0002c984 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f)) +
                 (local_20.tv_sec - *(int *)(iVar5 + 4)) * 1000; -1 < iVar5;
        iVar5 = ((int)((longlong)iVar6 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f)) +
                (local_20.tv_sec - *(int *)(iVar5 + 4)) * 1000) {
      if (iVar5 != 0) {
        if (piVar1[6] != 0) {
          iVar5 = iVar5 + piVar1[6] >> 1;
        }
        piVar1[6] = iVar5;
      }
      piVar3 = (int *)*piVar1;
      iVar5 = piVar3[3];
      iVar2 = *piVar3;
      piVar3[3] = iVar5 + -1;
      *piVar1 = piVar3[4];
      if (iVar5 + -1 == 0) {
        iVar5 = piVar1[1];
        piVar1[1] = (int)piVar3;
        piVar3[4] = iVar5;
        (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 4));
        iVar5 = *piVar1;
      }
      else {
        FUN_0002c620();
        (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 4));
        iVar5 = *piVar1;
      }
      if (iVar5 == 0) break;
      iVar2 = local_20.tv_usec - *(int *)(iVar5 + 8);
    }
  }
  iVar5 = piVar1[2];
  piVar1[5] = 0;
  while (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0x10);
    FUN_0002c474();
  }
  piVar1[2] = 0;
  if (*piVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    if (DAT_0002c980 < (uint)local_20.tv_usec) {
      local_20.tv_usec = 0;
    }
    iVar5 = *(int *)(*piVar1 + 8) - local_20.tv_usec;
    bVar7 = iVar5 < 0;
    if (bVar7) {
      iVar5 = iVar5 + 0xf4000;
    }
    iVar6 = *(int *)(*piVar1 + 4);
    if (bVar7) {
      iVar5 = iVar5 + 0x240;
    }
    if (bVar7) {
      iVar6 = iVar6 + -1;
    }
    uVar4 = ((int)((longlong)iVar5 * (longlong)DAT_0002c984 >> 0x26) - (iVar5 >> 0x1f)) +
            (iVar6 - local_20.tv_sec) * 1000;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  }
  return uVar4;
}


/* 0002c988 FUN_0002c988 */

void FUN_0002c988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
  }
  return;
}


/* 0002c9bc FUN_0002c9bc */

void FUN_0002c9bc(void *param_1)

{
  FUN_0002c524();
  free(param_1);
  return;
}


/* 0002c9d4 FUN_0002c9d4 */

undefined4 FUN_0002c9d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_0002c524();
  puVar1 = *(undefined4 **)(DAT_0002ca28 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(DAT_0002ca28 + 4) = puVar1[4];
  }
  *puVar1 = param_1;
  puVar1[3] = param_2;
  FUN_0002c620();
  return 0;
}


/* 0002ca2c FUN_0002ca2c */

undefined4 FUN_0002ca2c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = DAT_0002cab8;
  FUN_0002c524();
  puVar3 = *(undefined4 **)(iVar1 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)malloc(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 4) = puVar3[4];
  }
  iVar4 = *(int *)(iVar1 + 0x14);
  puVar3[3] = 1;
  *puVar3 = param_1;
  iVar1 = DAT_0002cab8;
  uVar2 = param_2[1];
  puVar3[1] = *param_2;
  puVar3[2] = uVar2;
  if (iVar4 != 0) {
    puVar3[4] = *(undefined4 *)(iVar1 + 8);
    *(undefined4 **)(iVar1 + 8) = puVar3;
    return 0;
  }
  FUN_0002c474(puVar3);
  return 0;
}


/* 0002cb9c FUN_0002cb9c */

void FUN_0002cb9c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 < param_2) {
LAB_0002cc0c:
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    if (iVar1 == param_2) {
      iVar2 = param_1[1];
      if (iVar2 <= param_3) goto LAB_0002cc0c;
    }
    else {
      iVar2 = param_1[1];
    }
    if (iVar2 < param_3) {
      *param_1 = (iVar1 + -1) - param_2;
      param_1[1] = (1000000 - param_3) + iVar2;
    }
    else {
      *param_1 = iVar1 - param_2;
      param_1[1] = iVar2 - param_3;
    }
  }
  return;
}


/* 0002cc1c FUN_0002cc1c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002cc1c(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  uint __fd;
  int iVar5;
  __pid_t _Var6;
  ssize_t sVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte local_754 [4];
  ushort auStack_750 [746];
  undefined4 uStack_17c;
  fd_set local_178;
  byte local_f8 [4];
  undefined2 local_f4;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  sockaddr sStack_6c;
  sockaddr local_5c;
  int local_4c;
  int local_48;
  timeval local_44;
  timeval local_3c;
  timeval local_34;
  socklen_t local_2c [2];
  
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    uVar9 = 5;
  }
  else {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    local_70 = 0;
    local_94 = 1;
    local_93 = 7;
    local_92 = 0x27;
    local_90 = 0;
    local_91 = 4;
    iVar5 = setsockopt(__fd,0,4,&local_94,0x28);
    if (-1 < iVar5) {
      memset(local_f8,0,100);
      local_f8[0] = 8;
      local_f8[1] = 0;
      _Var6 = getpid();
      piVar3 = DAT_0002d0b4;
      local_5c.sa_family = 2;
      pbVar15 = local_f8;
      local_f4 = (undefined2)_Var6;
      puVar11 = &uStack_17c;
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0;
      } while (puVar11 != local_178.fds_bits + 0x1f);
      uVar2 = 1 << (__fd & 0x1f);
      uVar1 = __fd >> 5;
      iVar5 = 3;
      local_5c.sa_data._2_4_ = param_1;
LAB_0002cd58:
      iVar12 = *piVar3;
      *piVar3 = iVar12 + 1;
      *(short *)(pbVar15 + 6) = (short)iVar12;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      uVar4 = FUN_0002e128(pbVar15,0x38);
      *(undefined2 *)(pbVar15 + 2) = uVar4;
      local_2c[0] = 0x10;
      sVar7 = sendto(__fd,local_f8,0x38,0,&local_5c,0x10);
      if (sVar7 != 0x38) {
        close(__fd);
        return 7;
      }
      iVar8 = *param_3;
      local_48 = param_3[1];
      local_4c = iVar8;
      iVar12 = FUN_0002e3c4(iVar8,iVar5);
      local_4c = iVar12;
      FUN_0002e5e4(iVar8,iVar5);
      local_48 = FUN_0002e3c4(local_48 + extraout_r1 * 1000000,iVar5);
      uVar13 = local_178.fds_bits[uVar1];
LAB_0002ce38:
      do {
        iVar8 = *param_3;
        local_178.fds_bits[uVar1] = uVar13 | uVar2;
        if ((iVar12 < iVar8) || ((iVar12 == iVar8 && (local_48 < param_3[1])))) {
          local_44.tv_sec = local_4c;
          local_44.tv_usec = local_48;
        }
        else {
          local_44.tv_sec = *param_3;
          local_44.tv_usec = param_3[1];
        }
        gettimeofday(&local_34,(__timezone_ptr_t)0x0);
        iVar12 = select(__fd + 1,&local_178,(fd_set *)0x0,(fd_set *)0x0,&local_44);
        gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
        FUN_0002cb9c(&local_3c,local_34.tv_sec,local_34.tv_usec);
        FUN_0002cb9c(param_3,local_3c.tv_sec,local_3c.tv_usec);
        FUN_0002cb9c(&local_4c,local_3c.tv_sec,local_3c.tv_usec);
        if (iVar12 < 0) goto LAB_0002d004;
        if (iVar12 == 0) goto code_r0x0002ced4;
        uVar13 = local_178.fds_bits[uVar1];
        iVar12 = local_4c;
        if ((uVar2 & uVar13) != 0) {
          sVar7 = recvfrom(__fd,local_754,DAT_0002d0b8,0,&sStack_6c,local_2c);
          if (sVar7 < 0) {
LAB_0002d004:
            close(__fd);
            return 8;
          }
          uVar10 = local_754[0] & 0xf;
          uVar13 = uVar10 * 4;
          iVar12 = local_4c;
          if (uVar10 == 5 || uVar13 < 0x14) {
LAB_0002cfe4:
            uVar13 = local_178.fds_bits[uVar1];
            goto LAB_0002ce38;
          }
          if (7 < (int)(sVar7 + uVar10 * -4)) {
            pbVar15 = local_754 + uVar13;
            if (local_754[uVar10 * 4] != 0) {
              uVar13 = local_178.fds_bits[uVar1];
              goto LAB_0002ce38;
            }
            if ((uint)*(ushort *)(local_754 + uVar13 + 4) != piVar3[1]) goto LAB_0002cfe4;
            iVar8 = 0x14;
            do {
              if (local_754[iVar8] != 1) break;
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)uVar13);
            if (local_754[iVar8] != 7) {
              uVar13 = local_178.fds_bits[uVar1];
              goto LAB_0002ce38;
            }
            iVar14 = local_754[iVar8 + 2] - 4;
            if (iVar14 < 0) {
              iVar14 = local_754[iVar8 + 2] - 1;
            }
            if (param_2 < iVar14 >> 2) {
              memcpy(param_4,local_754 + iVar8 + param_2 * 4 + 3,4);
              close(__fd);
              return 0;
            }
          }
          uVar13 = local_178.fds_bits[uVar1];
        }
      } while( true );
    }
    close(__fd);
    uVar9 = 6;
  }
  return uVar9;
code_r0x0002ced4:
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
    close(__fd);
    return 0x14;
  }
  goto LAB_0002cd58;
}


/* 0002d0bc FUN_0002d0bc */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002d0bc(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int __fd;
  int iVar6;
  undefined4 uVar7;
  uint __fd_00;
  ssize_t sVar8;
  int iVar9;
  int extraout_r1;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  ushort local_6d0 [4];
  ushort auStack_6c8 [4];
  char acStack_6bf [1479];
  undefined4 uStack_f8;
  fd_set local_f4;
  sockaddr sStack_74;
  sockaddr local_64;
  int local_54;
  int local_50;
  timeval local_4c;
  timeval local_44;
  timeval local_3c;
  int local_34;
  int local_30 [3];
  
  __fd = socket(2,2,0);
  if (__fd == -1) {
    close(-1);
    uVar7 = 1;
  }
  else {
    uVar4 = ~((uint)~(*(int *)(DAT_0002d580 + 4) << 0x11) >> 0x11) << 0x10;
    uVar4 = uVar4 >> 8 & 0xffff | uVar4 >> 0x18;
    local_64.sa_family = 2;
    local_64.sa_data[2] = '\0';
    local_64.sa_data[3] = '\0';
    local_64.sa_data[4] = '\0';
    local_64.sa_data[5] = '\0';
    local_64.sa_data._0_2_ = SUB42(uVar4,0);
    local_30[1] = 0x10;
    iVar6 = bind(__fd,&local_64,0x10);
    if (iVar6 == 0) {
      local_30[0] = param_2 + 1;
      iVar6 = setsockopt(__fd,0,2,local_30,4);
      if (iVar6 == 0) {
        __fd_00 = socket(2,3,1);
        if (__fd_00 == 0xffffffff) {
          close(__fd);
          close(-1);
          uVar7 = 5;
        }
        else {
          puVar11 = &uStack_f8;
          do {
            puVar11 = puVar11 + 1;
            *puVar11 = 0;
          } while (puVar11 != local_f4.fds_bits + 0x1f);
          uVar3 = __fd_00 >> 5;
          uVar5 = 1 << (__fd_00 & 0x1f);
          local_34 = 0;
          local_64.sa_data._2_4_ = param_1;
          do {
            uVar1 = (local_34 + 20000) * 0x10000;
            uVar2 = (local_34 + 20000) * 0x100;
            local_64.sa_data._0_2_ = (ushort)uVar2 | (ushort)(byte)(uVar1 >> 0x18);
            local_30[1] = 0x10;
            sVar8 = sendto(__fd,&local_34,4,0,&local_64,0x10);
            if (sVar8 != 4) {
              close(__fd);
              close(__fd_00);
              return 4;
            }
            iVar6 = *param_3;
            local_50 = param_3[1];
            iVar13 = 3 - local_34;
            local_54 = iVar6;
            if (iVar13 != 0) {
              iVar9 = FUN_0002e3c4(iVar6,iVar13);
              local_54 = iVar9;
              FUN_0002e5e4(iVar6,iVar13);
              local_50 = FUN_0002e3c4(local_50 + extraout_r1 * 1000000,iVar13);
              iVar6 = iVar9;
            }
            uVar12 = local_f4.fds_bits[uVar3];
            while( true ) {
              iVar13 = *param_3;
              local_f4.fds_bits[uVar3] = uVar12 | uVar5;
              if ((iVar13 != iVar6 && iVar6 <= iVar13) ||
                 ((iVar13 == iVar6 && (local_50 < param_3[1])))) {
                local_4c.tv_sec = local_54;
                local_4c.tv_usec = local_50;
              }
              else {
                local_4c.tv_sec = *param_3;
                local_4c.tv_usec = param_3[1];
              }
              gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
              iVar6 = select(__fd_00 + 1,&local_f4,(fd_set *)0x0,(fd_set *)0x0,&local_4c);
              gettimeofday(&local_44,(__timezone_ptr_t)0x0);
              FUN_0002cb9c(&local_44,local_3c.tv_sec,local_3c.tv_usec);
              FUN_0002cb9c(param_3,local_44.tv_sec,local_44.tv_usec);
              FUN_0002cb9c(&local_54,local_44.tv_sec,local_44.tv_usec);
              if (iVar6 < 0) goto LAB_0002d564;
              if (iVar6 == 0) break;
              uVar12 = local_f4.fds_bits[uVar3];
              iVar6 = local_54;
              if ((uVar5 & uVar12) != 0) {
                sVar8 = recvfrom(__fd_00,local_6d0,DAT_0002d584,0,&sStack_74,
                                 (socklen_t *)(local_30 + 1));
                if (sVar8 < 1) {
LAB_0002d564:
                  close(__fd);
                  close(__fd_00);
                  return 8;
                }
                uVar12 = (byte)local_6d0[0] & 0xf;
                iVar6 = sVar8 + uVar12 * -4;
                if ((((8 < iVar6) &&
                     (uVar10 = (uint)*(ushort *)((int)local_6d0 + uVar12 * 4),
                     uVar10 == 0xb || uVar10 == DAT_0002d588)) && (iVar6 = iVar6 + -8, 0x14 < iVar6)
                    ) && (((uVar10 = *(byte *)((int)local_6d0 + (uVar12 * 2 + 4) * 2) & 0xf,
                           7 < (int)(iVar6 + uVar10 * -4) && (acStack_6bf[uVar12 * 4] == '\x11')) &&
                          ((*(ushort *)((int)local_6d0 + (uVar10 * 2 + uVar12 * 2 + 4) * 2) == uVar4
                           && ((uint)auStack_6c8[uVar10 * 2 + uVar12 * 2 + 1] ==
                               (uVar2 & 0xffff | uVar1 >> 0x18))))))) {
                  *(undefined4 *)param_4 = sStack_74.sa_data._2_4_;
                  close(__fd);
                  close(__fd_00);
                  return 0;
                }
                uVar12 = local_f4.fds_bits[uVar3];
                iVar6 = local_54;
              }
            }
            local_34 = local_34 + 1;
          } while (local_34 < 3);
          close(__fd);
          close(__fd_00);
          uVar7 = 0x14;
        }
      }
      else {
        close(__fd);
        uVar7 = 3;
      }
    }
    else {
      close(__fd);
      uVar7 = 2;
    }
  }
  return uVar7;
}


/* 0002d58c FUN_0002d58c */

int FUN_0002d58c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  undefined4 local_2c [2];
  
  _Var1 = getpid();
  iVar4 = (int)((longlong)param_3 * (longlong)DAT_0002d63c >> 0x26) - (param_3 >> 0x1f);
  *(__pid_t *)(DAT_0002d640 + 4) = _Var1;
  iVar3 = param_2;
  do {
    if (8 < iVar3) {
      return 0x14;
    }
    iStack_34 = iVar4;
    iStack_30 = (param_3 + iVar4 * -1000) * 1000;
    iVar2 = FUN_0002d0bc(param_1,iVar3,&iStack_34,local_2c);
    iVar3 = iVar3 + 1;
  } while (iVar2 == 0x14);
  if (iVar2 == 0) {
    iVar2 = FUN_0002cc1c(local_2c[0],param_2,&iStack_34,param_4);
  }
  return iVar2;
}


/* 0002d644 FUN_0002d644 */

void FUN_0002d644(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  uVar1 = FUN_0002e3c4(uVar2);
  *param_1 = uVar1;
  FUN_0002e5e4(uVar2,param_2);
  uVar1 = FUN_0002e3c4(param_1[1] + extraout_r1 * 1000000,param_2);
  param_1[1] = uVar1;
  return;
}


/* 0002d694 FUN_0002d694 */

void * FUN_0002d694(int param_1)

{
  void *__s;
  int iVar1;
  size_t __size;
  
  __size = *(size_t *)(param_1 + 4);
  __s = malloc(__size);
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,__size);
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))();
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


/* 0002d70c FUN_0002d70c */

void FUN_0002d70c(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 0002d734 FUN_0002d734 */

undefined4 FUN_0002d734(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
    return uVar1;
  }
  memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 4);
}


/* 0002d770 FUN_0002d770 */

void * FUN_0002d770(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if ((__ptr != (void *)0x0) && (iVar1 = FUN_0002d734(param_1,__ptr,param_2), iVar1 < 0)) {
    free(__ptr);
    return (void *)0x0;
  }
  return __ptr;
}


/* 0002d878 FUN_0002d878 */

void FUN_0002d878(short *param_1)

{
  short sVar1;
  int iVar2;
  size_t __size;
  int iVar3;
  short *psVar4;
  
  sVar1 = *param_1;
  if (sVar1 == 0) {
    __size = 2;
  }
  else {
    iVar2 = 0;
    psVar4 = param_1;
    do {
      iVar3 = iVar2;
      psVar4 = psVar4 + 1;
      iVar2 = iVar3 + 1;
    } while (*psVar4 != 0);
    __size = (iVar3 + 2) * 2;
  }
  psVar4 = (short *)malloc(__size);
  if (psVar4 == (short *)0x0) {
    return;
  }
  while (sVar1 != 0) {
    *psVar4 = sVar1;
    param_1 = param_1 + 1;
    psVar4 = psVar4 + 1;
    sVar1 = *param_1;
  }
  *psVar4 = 0;
  return;
}


/* 0002d9a4 FUN_0002d9a4 */

undefined4 * FUN_0002d9a4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t __size;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar4 = param_2 + 3U & 0xfffffffc;
  puVar3 = (undefined4 *)*param_1;
  if (DAT_0002da78 < uVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    uVar1 = puVar3[2];
    if (uVar4 <= uVar1) {
      puVar3[2] = uVar1 - uVar4;
      return (undefined4 *)((int)puVar3 + (puVar3[1] - uVar1) + 0xc);
    }
  }
  uVar1 = uVar4 + 8 >> 0xc;
  if (uVar1 == 0) {
    __size = 0x1000;
  }
  else {
    uVar2 = 0xc;
    do {
      uVar1 = uVar1 >> 1;
      uVar2 = uVar2 + 1;
    } while (uVar1 != 0);
    __size = 1 << (uVar2 & 0xff);
  }
  puVar3 = (undefined4 *)malloc(__size);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(puVar3,0,__size);
  *puVar3 = *param_1;
  *param_1 = puVar3;
  puVar3[1] = __size - 8;
  puVar3[2] = (__size - 8) - uVar4;
  return puVar3 + 3;
}


/* 0002da7c FUN_0002da7c */

void FUN_0002da7c(int *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined4 *)0x0) {
    do {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined4 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 0002db08 FUN_0002db08 */

char * FUN_0002db08(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_210 [256];
  char acStack_110 [260];
  
  _Var1 = getpid();
  snprintf(acStack_110,0xff,DAT_0002db78,_Var1);
  memset(acStack_210,0,0x100);
  sVar2 = readlink(acStack_110,acStack_210,0xff);
  if (sVar2 == -1) {
    perror(DAT_0002db7c);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_210);
  }
  return pcVar3;
}


/* 0002db80 FUN_0002db80 */

undefined4 FUN_0002db80(void)

{
  int *piVar1;
  char *__file;
  int __fd;
  int iVar2;
  void *__s1;
  size_t __nmemb;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  stat sStack_80;
  
  __file = (char *)FUN_0002db08();
  if (__file == (char *)0x0) {
    return 0xffffffff;
  }
  __fd = open(__file,0);
  if (__fd == -1) {
    fprintf((FILE *)*DAT_0002dfb0,DAT_0002dfd0,__file);
    return 0xffffffff;
  }
  iVar2 = fstat(__fd,&sStack_80);
  if (iVar2 == -1) {
    perror(DAT_0002dfd4);
  }
  else {
    __s1 = mmap((void *)0x0,sStack_80.st_size,1,1,__fd,0);
    if (__s1 == (void *)0xffffffff) {
      perror(DAT_0002dfbc);
    }
    else {
      iVar2 = memcmp(__s1,DAT_0002dfac,4);
      if (iVar2 == 0) {
        if (*(char *)((int)__s1 + 4) == '\x01') {
          if (*(char *)((int)__s1 + 5) == '\0') {
            fwrite(DAT_0002dfe0,1,0x16,(FILE *)*DAT_0002dfb0);
          }
          else if (*(char *)((int)__s1 + 6) == '\0') {
            fwrite(DAT_0002dfdc,1,0x19,(FILE *)*DAT_0002dfb0);
          }
          else if (*(short *)((int)__s1 + 0x10) == 2) {
            if (*(int *)((int)__s1 + 0x14) == 0) {
              fwrite(DAT_0002dfe4,1,0x21,(FILE *)*DAT_0002dfb0);
            }
            else if (*(int *)((int)__s1 + 0x1c) == 0) {
              fwrite(DAT_0002dfec,1,0x19,(FILE *)*DAT_0002dfb0);
            }
            else if (*(int *)((int)__s1 + 0x20) == 0) {
              fwrite(DAT_0002dfe8,1,0x19,(FILE *)*DAT_0002dfb0);
            }
            else {
              if ((*(ushort *)((int)__s1 + 0x30) != 0) &&
                 (iVar2 = (int)__s1 + *(int *)((int)__s1 + 0x20), *(int *)(iVar2 + 4) != 2)) {
                iVar6 = 0;
                iVar10 = iVar2;
                do {
                  iVar7 = iVar10;
                  iVar6 = iVar6 + 1;
                  if ((int)(uint)*(ushort *)((int)__s1 + 0x30) <= iVar6) goto LAB_0002dc6c;
                  iVar10 = iVar7 + 0x28;
                } while (*(int *)(iVar7 + 0x2c) != 2);
                if (iVar6 != 0) {
                  if (*(int *)(iVar7 + 0x40) == 0) {
                    fwrite(DAT_0002dff0,1,0x3f,(FILE *)*DAT_0002dfb0);
                  }
                  else {
                    iVar2 = iVar2 + *(int *)(iVar7 + 0x40) * 0x28;
                    if (*(int *)(iVar2 + 4) == 3) {
                      iVar10 = *(int *)(iVar2 + 0x10);
                      iVar2 = FUN_0002e1b8(*(undefined4 *)(iVar7 + 0x3c),
                                           *(undefined4 *)(iVar7 + 0x4c));
                      if (iVar2 == 0) {
                        fwrite(DAT_0002dfcc,1,0x2b,(FILE *)*DAT_0002dfb0);
                      }
                      else {
                        iVar6 = (int)__s1 + *(int *)(iVar7 + 0x38);
                        if (iVar2 < 2) {
                          __nmemb = 1;
                        }
                        else {
                          iVar3 = 0;
                          iVar9 = 1;
                          iVar7 = iVar6;
                          do {
                            iVar9 = iVar9 + 1;
                            if ((*(byte *)(iVar7 + 0x1c) & 0xf) == 2) {
                              iVar3 = iVar3 + 1;
                            }
                            iVar7 = iVar7 + 0x10;
                          } while (iVar2 != iVar9);
                          __nmemb = iVar3 + 1;
                        }
                        pvVar4 = calloc(__nmemb,0xc);
                        piVar1 = DAT_0002dfb8;
                        *DAT_0002dfb8 = (int)pvVar4;
                        if (pvVar4 == (void *)0x0) {
                          perror(DAT_0002dffc);
                    /* WARNING: Subroutine does not return */
                          abort();
                        }
                        if (1 < iVar2) {
                          iVar3 = 0;
                          iVar7 = 1;
                          do {
                            while (((*(byte *)(iVar6 + 0x1c) & 0xf) != 2 ||
                                   (*(short *)(iVar6 + 0x1e) == 0))) {
                              iVar7 = iVar7 + 1;
                              iVar6 = iVar6 + 0x10;
                              if (iVar2 <= iVar7) goto LAB_0002ddf4;
                            }
                            iVar9 = *piVar1;
                            pcVar5 = strdup((char *)((int)__s1 + *(int *)(iVar6 + 0x10) + iVar10));
                            *(char **)(iVar9 + iVar3 * 0xc) = pcVar5;
                            iVar9 = *piVar1;
                            iVar8 = iVar9 + iVar3 * 0xc;
                            if (*(int *)(iVar9 + iVar3 * 0xc) == 0) {
                              perror(DAT_0002dff8);
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                            iVar9 = *(int *)(iVar6 + 0x14);
                            iVar7 = iVar7 + 1;
                            *(int *)(iVar8 + 4) = iVar9;
                            iVar3 = iVar3 + 1;
                            *(int *)(iVar8 + 8) = iVar9 + *(int *)(iVar6 + 0x18);
                            iVar6 = iVar6 + 0x10;
                          } while (iVar7 < iVar2);
                        }
LAB_0002ddf4:
                        iVar2 = munmap(__s1,sStack_80.st_size);
                        if (iVar2 == -1) {
                          perror(DAT_0002dff4);
                        }
                      }
                    }
                    else {
                      fwrite(DAT_0002dfc8,1,0x3f,(FILE *)*DAT_0002dfb0);
                    }
                  }
                  goto LAB_0002de08;
                }
              }
LAB_0002dc6c:
              fwrite(DAT_0002dfb4,1,0x28,(FILE *)*DAT_0002dfb0);
            }
          }
          else {
            fwrite(DAT_0002dfc4,1,0x1b,(FILE *)*DAT_0002dfb0);
          }
        }
        else {
          fwrite(DAT_0002dfc0,1,0x19,(FILE *)*DAT_0002dfb0);
        }
      }
      else {
        fwrite(DAT_0002dfd8,1,0x15,(FILE *)*DAT_0002dfb0);
      }
    }
  }
LAB_0002de08:
  free(__file);
  close(__fd);
  return 0;
}


/* 0002e060 FUN_0002e060 */

int FUN_0002e060(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_4 < 1) || (uVar2 = param_1 - 0xc, uVar2 < param_2)) {
    iVar1 = 0;
  }
  else {
    *param_3 = *(undefined4 *)(param_1 + -4);
    uVar3 = *(uint *)(param_1 + -0xc);
    if (((uVar3 == 0) || (uVar3 < uVar2)) || (0x100000 < uVar3 - uVar2)) {
      iVar1 = 1;
    }
    else {
      iVar1 = 1;
      while ((uVar2 = uVar3 - 0xc, iVar1 < param_4 && (param_2 <= uVar2))) {
        iVar1 = iVar1 + 1;
        param_3 = param_3 + 1;
        *param_3 = *(undefined4 *)(uVar3 - 4);
        uVar3 = *(uint *)(uVar3 - 0xc);
        if (uVar3 == 0) {
          return iVar1;
        }
        if (uVar3 < uVar2) {
          return iVar1;
        }
        if (0x100000 < uVar3 - uVar2) {
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}


/* 0002e128 FUN_0002e128 */

uint FUN_0002e128(ushort *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  if (param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar1 = param_2 - 2U >> 1;
    uVar2 = 0;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 1;
      uVar2 = uVar2 + *puVar4;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + uVar1 + 1);
    param_1 = param_1 + uVar1 + 1;
    param_2 = (param_2 - 2U) + uVar1 * -2;
  }
  if (param_2 == 1) {
    uVar2 = uVar2 + (byte)*param_1;
  }
  iVar3 = (uVar2 & 0xffff) + ((int)uVar2 >> 0x10);
  return ~(iVar3 + (iVar3 >> 0x10)) & 0xffff;
}


/* 0002e1b8 FUN_0002e1b8 */

ulonglong FUN_0002e1b8(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  ulonglong uVar34;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
  iVar2 = 0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1));
  if (iVar2 == 0) {
    bVar3 = param_2 << 0x1f <= param_1;
    if (bVar3) {
      param_1 = param_1 + param_2 * -0x80000000;
    }
    bVar4 = param_2 << 0x1e <= param_1;
    if (bVar4) {
      param_1 = param_1 + param_2 * -0x40000000;
    }
    bVar5 = param_2 << 0x1d <= param_1;
    if (bVar5) {
      param_1 = param_1 + param_2 * -0x20000000;
    }
    bVar6 = param_2 << 0x1c <= param_1;
    if (bVar6) {
      param_1 = param_1 + param_2 * -0x10000000;
    }
    bVar7 = param_2 << 0x1b <= param_1;
    if (bVar7) {
      param_1 = param_1 + param_2 * -0x8000000;
    }
    bVar8 = param_2 << 0x1a <= param_1;
    if (bVar8) {
      param_1 = param_1 + param_2 * -0x4000000;
    }
    bVar9 = param_2 << 0x19 <= param_1;
    if (bVar9) {
      param_1 = param_1 + param_2 * -0x2000000;
    }
    bVar10 = param_2 << 0x18 <= param_1;
    if (bVar10) {
      param_1 = param_1 + param_2 * -0x1000000;
    }
    bVar11 = param_2 << 0x17 <= param_1;
    if (bVar11) {
      param_1 = param_1 + param_2 * -0x800000;
    }
    bVar12 = param_2 << 0x16 <= param_1;
    if (bVar12) {
      param_1 = param_1 + param_2 * -0x400000;
    }
    bVar13 = param_2 << 0x15 <= param_1;
    if (bVar13) {
      param_1 = param_1 + param_2 * -0x200000;
    }
    bVar14 = param_2 << 0x14 <= param_1;
    if (bVar14) {
      param_1 = param_1 + param_2 * -0x100000;
    }
    bVar15 = param_2 << 0x13 <= param_1;
    if (bVar15) {
      param_1 = param_1 + param_2 * -0x80000;
    }
    bVar16 = param_2 << 0x12 <= param_1;
    if (bVar16) {
      param_1 = param_1 + param_2 * -0x40000;
    }
    bVar17 = param_2 << 0x11 <= param_1;
    if (bVar17) {
      param_1 = param_1 + param_2 * -0x20000;
    }
    bVar18 = param_2 << 0x10 <= param_1;
    if (bVar18) {
      param_1 = param_1 + param_2 * -0x10000;
    }
    bVar19 = param_2 << 0xf <= param_1;
    if (bVar19) {
      param_1 = param_1 + param_2 * -0x8000;
    }
    bVar20 = param_2 << 0xe <= param_1;
    if (bVar20) {
      param_1 = param_1 + param_2 * -0x4000;
    }
    bVar21 = param_2 << 0xd <= param_1;
    if (bVar21) {
      param_1 = param_1 + param_2 * -0x2000;
    }
    bVar22 = param_2 << 0xc <= param_1;
    if (bVar22) {
      param_1 = param_1 + param_2 * -0x1000;
    }
    bVar23 = param_2 << 0xb <= param_1;
    if (bVar23) {
      param_1 = param_1 + param_2 * -0x800;
    }
    bVar24 = param_2 << 10 <= param_1;
    if (bVar24) {
      param_1 = param_1 + param_2 * -0x400;
    }
    bVar25 = param_2 << 9 <= param_1;
    if (bVar25) {
      param_1 = param_1 + param_2 * -0x200;
    }
    bVar26 = param_2 << 8 <= param_1;
    if (bVar26) {
      param_1 = param_1 + param_2 * -0x100;
    }
    bVar27 = param_2 << 7 <= param_1;
    if (bVar27) {
      param_1 = param_1 + param_2 * -0x80;
    }
    bVar28 = param_2 << 6 <= param_1;
    if (bVar28) {
      param_1 = param_1 + param_2 * -0x40;
    }
    bVar29 = param_2 << 5 <= param_1;
    if (bVar29) {
      param_1 = param_1 + param_2 * -0x20;
    }
    bVar30 = param_2 << 4 <= param_1;
    if (bVar30) {
      param_1 = param_1 + param_2 * -0x10;
    }
    bVar31 = param_2 << 3 <= param_1;
    if (bVar31) {
      param_1 = param_1 + param_2 * -8;
    }
    bVar32 = param_2 << 2 <= param_1;
    if (bVar32) {
      param_1 = param_1 + param_2 * -4;
    }
    bVar33 = param_2 << 1 <= param_1;
    if (bVar33) {
      param_1 = param_1 + param_2 * -2;
    }
    return CONCAT44(param_2,(((((((((((((((((((((((((((((((uint)bVar3 * 2 + (uint)bVar4) * 2 +
                                                        (uint)bVar5) * 2 + (uint)bVar6) * 2 +
                                                      (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                                                    (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                                  (uint)bVar11) * 2 + (uint)bVar12) * 2 +
                                                (uint)bVar13) * 2 + (uint)bVar14) * 2 + (uint)bVar15
                                              ) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                                           (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2
                                        + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23) * 2
                                     + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                                  (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 +
                               (uint)bVar30) * 2 + (uint)bVar31) * 2 + (uint)bVar32) * 2 +
                            (uint)bVar33) * 2 + (uint)(param_2 <= param_1));
  }
                    /* WARNING: Could not recover jumptable at 0x0002e1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar34 = (*(code *)(iVar2 * 0xc + 0x2e1f4))();
  return uVar34;
}


/* 0002e3a4 FUN_0002e3a4 */

void FUN_0002e3a4(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0002e1b8();
    return;
  }
  raise(8);
  return;
}


/* 0002e3c4 FUN_0002e3c4 */

ulonglong FUN_0002e3c4(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  ulonglong uVar36;
  
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar1,param_1);
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return CONCAT44(uVar1,param_1);
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return CONCAT44(uVar1,uVar3);
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    iVar2 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      iVar2 = -iVar2;
    }
    return CONCAT44(uVar1,iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x0002e40c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar36 = (*(code *)(iVar2 * 0xc + 0x2e414))();
  return uVar36;
}


/* 0002e3cc FUN_0002e3cc */

uint FUN_0002e3cc(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool in_NG;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return uVar3;
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    uVar1 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002e40c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(iVar2 * 0xc + 0x2e414))();
  return uVar1;
}


/* 0002e5e4 FUN_0002e5e4 */

void FUN_0002e5e4(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0002e3cc();
    return;
  }
  raise(8);
  return;
}


/* 0002e614 _DT_FINI */

void _DT_FINI(void)

{
  return;
}


