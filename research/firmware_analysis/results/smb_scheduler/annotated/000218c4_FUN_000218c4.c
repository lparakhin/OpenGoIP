/* 000218c4 FUN_000218c4 */

uint FUN_000218c4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *__ptr;
  int *piVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  size_t sVar11;
  size_t __size;
  uint *puVar12;
  bool bVar13;
  uint *local_f0;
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
  sVar11 = 0;
  __size = 0xc80;
  do {
    __ptr = (uint *)malloc(__size);
    if (__ptr == (uint *)0x0) {
      return 0;
    }
    local_e0 = __size;
    local_dc = __ptr;
    iVar2 = ioctl(param_1,DAT_00021bc8,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (sVar11 != 0)) {
        FUN_0001fb00(0,DAT_00021bcc /* "get_ifi_info" */,DAT_00021bd0 /* "net.c" */,DAT_00021bd4);
        return 0;
      }
    }
    else {
      bVar13 = local_e0 == sVar11;
      sVar11 = local_e0;
      if (bVar13) {
        local_f0 = &local_e4;
        local_34 = local_34 & 0xffffff00;
        local_e4 = 0;
        puVar7 = __ptr;
        if (__ptr < (uint *)((int)__ptr + local_e0)) {
          do {
            puVar12 = puVar7 + 8;
            iVar2 = FUN_00021874(local_d4,puVar7 + 4);
            if ((iVar2 != 0) &&
               ((pcVar4 = strchr((char *)puVar7,0x3a), pcVar4 == (char *)0x0 || ((param_2 & 1) != 0)
                ))) {
              local_34 = *puVar7;
              uStack_30 = puVar7[1];
              uStack_2c = puVar7[2];
              uStack_28 = puVar7[3];
              local_54 = *puVar7;
              uStack_50 = puVar7[1];
              uStack_4c = puVar7[2];
              uStack_48 = puVar7[3];
              local_44 = puVar7[4];
              uStack_40 = puVar7[5];
              uStack_3c = puVar7[6];
              uStack_38 = puVar7[7];
              ioctl(param_1,DAT_00021bd8,&local_54);
              uVar1 = local_44;
              if (((local_44 & 1) != 0) && (((local_44 & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar5 = (uint *)calloc(1,0x30);
                if (puVar5 == (uint *)0x0) {
                  return local_e4;
                }
                *(char *)((int)puVar5 + 0x1b) = (char)(uVar1 >> 8);
                puVar6 = puVar5 + 0xb;
                *local_f0 = (uint)puVar5;
                *(char *)((int)puVar5 + 0x1a) = (char)uVar1;
                uVar8 = puVar7[1];
                uVar9 = puVar7[2];
                uVar10 = puVar7[3];
                *puVar5 = *puVar7;
                puVar5[1] = uVar8;
                puVar5[2] = uVar9;
                puVar5[3] = uVar10;
                *(undefined1 *)((int)puVar5 + 0xf) = 0;
                local_f0 = puVar6;
                if (((puVar7[4] & 0xffff) == 2) && (puVar5[7] == 0)) {
                  puVar6 = (uint *)calloc(1,0x10);
                  *(char *)((int)puVar7 + 0x13) = SUB41(local_d4[0]._0_4_,3);
                  *(char *)((int)puVar7 + 0x12) = SUB41(local_d4[0]._0_4_,2);
                  puVar5[7] = (uint)puVar6;
                  uVar8 = puVar7[5];
                  uVar9 = puVar7[6];
                  uVar10 = puVar7[7];
                  *puVar6 = puVar7[4];
                  puVar6[1] = uVar8;
                  puVar6[2] = uVar9;
                  puVar6[3] = uVar10;
                  if (((uVar1 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_00021bdc,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[9] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_00021be0,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[10] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_00021be4,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[8] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                }
              }
            }
            puVar7 = puVar12;
          } while (puVar12 < (uint *)((int)__ptr + local_e0));
        }
        free(__ptr);
        return local_e4;
      }
    }
    free(__ptr);
    __size = __size + 0x140;
  } while( true );
}


