/* 0001bfac FUN_0001bfac */

uint FUN_0001bfac(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *__ptr;
  char *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  size_t sVar11;
  size_t sVar12;
  uint *puVar13;
  bool bVar14;
  uint *local_ec;
  uint local_e4;
  size_t local_e0;
  uint *local_dc;
  socklen_t local_d8;
  sockaddr local_d4 [8];
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint local_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  local_d8 = 0x80;
  iVar2 = getsockname(param_1,local_d4,&local_d8);
  if (iVar2 < 0) {
    return 0;
  }
  sVar12 = 0;
  sVar11 = 0xc80;
  do {
    __ptr = (uint *)malloc(sVar11);
    if (__ptr == (uint *)0x0) {
      return 0;
    }
    local_e0 = sVar11;
    local_dc = __ptr;
    iVar2 = ioctl(param_1,0x8912,&local_e0);
    if (iVar2 < 0) {
      piVar7 = __errno_location();
      if (*piVar7 != 0x16) {
        return 0;
      }
      if (sVar12 != 0) {
        return 0;
      }
    }
    else {
      bVar14 = local_e0 == sVar12;
      sVar12 = local_e0;
      if (bVar14) {
        local_ec = &local_e4;
        local_34 = local_34 & 0xffffff00;
        local_e4 = 0;
        sVar11 = local_e0;
        puVar6 = __ptr;
        if (__ptr < (uint *)((int)__ptr + local_e0)) {
          do {
            puVar13 = puVar6 + 8;
            iVar2 = FUN_0001bf58(local_d4,puVar6 + 4);
            if ((iVar2 != 0) &&
               ((pcVar3 = strchr((char *)puVar6,0x3a), pcVar3 == (char *)0x0 || ((param_2 & 1) != 0)
                ))) {
              local_34 = *puVar6;
              uStack_30 = puVar6[1];
              uStack_2c = puVar6[2];
              uStack_28 = puVar6[3];
              local_54 = *puVar6;
              uStack_50 = puVar6[1];
              uStack_4c = puVar6[2];
              uStack_48 = puVar6[3];
              local_44 = puVar6[4];
              uStack_40 = puVar6[5];
              uStack_3c = puVar6[6];
              uStack_38 = puVar6[7];
              ioctl(param_1,0x8913,&local_54);
              uVar1 = local_44;
              sVar11 = local_e0;
              if (((local_44 & 1) != 0) && (((local_44 & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar4 = (uint *)calloc(1,0x30);
                if (puVar4 == (uint *)0x0) {
                  return local_e4;
                }
                *(char *)((int)puVar4 + 0x1b) = (char)(uVar1 >> 8);
                puVar5 = puVar4 + 0xb;
                *local_ec = (uint)puVar4;
                *(char *)((int)puVar4 + 0x1a) = (char)uVar1;
                uVar8 = puVar6[1];
                uVar9 = puVar6[2];
                uVar10 = puVar6[3];
                *puVar4 = *puVar6;
                puVar4[1] = uVar8;
                puVar4[2] = uVar9;
                puVar4[3] = uVar10;
                *(undefined1 *)((int)puVar4 + 0xf) = 0;
                sVar11 = local_e0;
                local_ec = puVar5;
                if (((puVar6[4] & 0xffff) == 2) && (puVar4[7] == 0)) {
                  puVar5 = (uint *)calloc(1,0x10);
                  *(char *)((int)puVar6 + 0x13) = SUB41(local_d4[0]._0_4_,3);
                  *(char *)((int)puVar6 + 0x12) = SUB41(local_d4[0]._0_4_,2);
                  puVar4[7] = (uint)puVar5;
                  uVar8 = puVar6[5];
                  uVar9 = puVar6[6];
                  uVar10 = puVar6[7];
                  *puVar5 = puVar6[4];
                  puVar5[1] = uVar8;
                  puVar5[2] = uVar9;
                  puVar5[3] = uVar10;
                  if (((uVar1 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,0x8919,&local_54);
                    puVar6 = (uint *)calloc(1,0x10);
                    puVar4[9] = (uint)puVar6;
                    *puVar6 = local_44;
                    puVar6[1] = uStack_40;
                    puVar6[2] = uStack_3c;
                    puVar6[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,0x8917,&local_54);
                    puVar6 = (uint *)calloc(1,0x10);
                    puVar4[10] = (uint)puVar6;
                    *puVar6 = local_44;
                    puVar6[1] = uStack_40;
                    puVar6[2] = uStack_3c;
                    puVar6[3] = uStack_38;
                  }
                  sVar11 = local_e0;
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,0x891b,&local_54);
                    puVar6 = (uint *)calloc(1,0x10);
                    puVar4[8] = (uint)puVar6;
                    *puVar6 = local_44;
                    puVar6[1] = uStack_40;
                    puVar6[2] = uStack_3c;
                    puVar6[3] = uStack_38;
                    sVar11 = local_e0;
                  }
                }
              }
            }
            puVar6 = puVar13;
          } while (puVar13 < (uint *)((int)__ptr + sVar11));
        }
        free(__ptr);
        return local_e4;
      }
    }
    free(__ptr);
    sVar11 = sVar11 + 0x140;
  } while( true );
}


