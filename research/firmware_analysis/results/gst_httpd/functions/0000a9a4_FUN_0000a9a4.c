/* 0000a9a4 FUN_0000a9a4 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_0000a9a4(int *param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  FILE *pFVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  byte *__dest;
  uint uVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 local_52c;
  byte local_528 [1024];
  byte local_128 [260];
  
  local_52c = param_2;
  while (uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2), (uVar2 & 0x20) != 0) {
    local_52c = local_52c + 1;
  }
  if ((uVar2 & 4) == 0) {
    pFVar4 = (FILE *)*DAT_0000b998;
    pcVar9 = DAT_0000b99c;
    uVar22 = DAT_0000b994;
    pbVar12 = local_52c;
LAB_0000b058:
    fprintf(pFVar4,pcVar9,DAT_0000ba5c,DAT_0000ba60,uVar22,pbVar12);
    return 0xffffffff;
  }
  while( true ) {
    pbVar12 = (byte *)(uint)*local_52c;
    uVar2 = *(ushort *)(*DAT_0000b990 + (int)pbVar12 * 2);
    if ((uVar2 & 4) == 0) break;
    local_52c = local_52c + 1;
  }
  if ((uVar2 & 0x20) == 0) {
    if (pbVar12 != (byte *)0x0) {
      pFVar4 = (FILE *)*DAT_0000b998;
      pcVar9 = DAT_0000b9a4;
      uVar22 = DAT_0000b9a0;
      goto LAB_0000b058;
    }
  }
  else {
    *local_52c = (byte)uVar2 & 4;
    local_52c = local_52c + 1;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9a8);
  if (iVar5 == 0) {
    if (param_1[0x66] == 0) {
      piVar13 = param_1 + 6;
    }
    else {
      piVar13 = (int *)(param_1[0x66] + 0x18);
      pcVar9 = DAT_0000b9ac;
      if (param_1 + 0x66 <= piVar13) goto LAB_0000ab20;
    }
    param_1[0x66] = (int)piVar13;
    puVar16 = (undefined4 *)param_1[0x66];
    pcVar9 = DAT_0000b9ac;
    if (puVar16 != (undefined4 *)0x0) {
      *puVar16 = 1;
      if (param_1[2] != 0) {
        puVar16[1] = 0xffffffff;
        return 0;
      }
      puVar16[1] = 0;
      iVar5 = FUN_0000a288(param_1,local_52c);
      puVar16[1] = iVar5;
      if (iVar5 == 0) {
        param_1[2] = 1;
        return 0;
      }
      return 0;
    }
LAB_0000ab20:
    fputs(pcVar9,(FILE *)*DAT_0000b998);
    return 0xffffffff;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9b0);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar9 = DAT_0000b9b4;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      if (piVar13[1] < 0) {
        return 0;
      }
      param_1[2] = 1;
      if (piVar13[1] == 0) {
        iVar5 = FUN_0000a288(param_1,local_52c);
        piVar13[1] = iVar5;
        if (iVar5 == 0) {
          return 0;
        }
        param_1[2] = 0;
        return 0;
      }
      return 0;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9b8);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar9 = DAT_0000b9bc;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      if (piVar13[1] < 0) {
        return 0;
      }
      if (piVar13[1] != 0) {
        param_1[2] = 1;
        return 0;
      }
LAB_0000ac10:
      param_1[2] = 0;
      return 0;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9c0);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar9 = DAT_0000b9c4;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      param_1[0x66] = (int)(piVar13 + -6);
      if (piVar13 + -6 < param_1 + 6) {
        param_1[0x66] = 0;
      }
      if (piVar13[1] < 0) {
        return 0;
      }
      goto LAB_0000ac10;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000b9c8);
  if (iVar5 == 0) {
    if (param_1[0x66] == 0) {
      piVar13 = param_1 + 6;
    }
    else {
      piVar13 = (int *)(param_1[0x66] + 0x18);
      pcVar9 = DAT_0000b9cc;
      if (param_1 + 0x66 <= piVar13) goto LAB_0000ab20;
    }
    param_1[0x66] = (int)piVar13;
    puVar16 = (undefined4 *)param_1[0x66];
    pcVar9 = DAT_0000b9cc;
    if (puVar16 != (undefined4 *)0x0) {
      *puVar16 = 2;
      memset(puVar16 + 1,0,0x14);
      if (param_1[2] != 0) {
        return 0;
      }
      iVar5 = *DAT_0000b990;
      do {
        pbVar12 = local_52c + 1;
        local_128[0] = *local_52c;
        local_52c = pbVar12;
      } while ((*(ushort *)(iVar5 + (uint)local_128[0] * 2) & 0x20) != 0);
      iVar14 = 1;
      while( true ) {
        bVar1 = *local_52c;
        if (((*(ushort *)(iVar5 + (uint)bVar1 * 2) & 0x800) == 0) && (bVar1 != 0x5f)) break;
        if (iVar14 == 0x20) goto LAB_0000ad14;
        local_52c = local_52c + 1;
        local_128[iVar14] = bVar1;
        iVar14 = iVar14 + 1;
      }
      if (iVar14 < 0x1f) {
        local_128[iVar14] = 0;
      }
LAB_0000ad14:
      iVar5 = FUN_00009758(param_1,local_128);
      pcVar9 = DAT_0000b9d0;
      if (iVar5 != 0) {
        while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
          local_52c = local_52c + 1;
        }
        pcVar9 = DAT_0000b9d4;
        if (*local_52c == 0x3d) {
          do {
            pbVar12 = local_52c;
            local_52c = pbVar12 + 1;
            uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
          } while ((uVar2 & 0x20) != 0);
          if ((uVar2 & 8) == 0) {
            if ((*local_52c != 0x24) || (pbVar12[2] != 0x28)) {
              pFVar4 = (FILE *)*DAT_0000b998;
              pcVar9 = DAT_0000b9dc;
              uVar22 = DAT_0000b9d8;
              pbVar12 = local_52c;
              goto LAB_0000b058;
            }
            pbVar18 = (byte *)strchr((char *)(pbVar12 + 3),0x29);
            pcVar9 = DAT_0000b9f8;
            local_52c = pbVar18;
            if (pbVar18 == (byte *)0x0) goto LAB_0000ab20;
            local_52c = pbVar18 + 1;
            *pbVar18 = (byte)uVar2 & 8;
            iVar14 = FUN_0000a0d0(param_1,pbVar12 + 3);
            if (iVar14 == 0) {
              return 0xffffffff;
            }
            iVar14 = FUN_00009700(iVar14,puVar16 + 1);
            if (iVar14 < 0) {
              return 0xffffffff;
            }
          }
          else {
            lVar6 = strtol((char *)local_52c,(char **)&local_52c,uVar2 & 0x20);
            puVar16[1] = lVar6;
          }
          iVar14 = *DAT_0000b990;
          while (pbVar12 = local_52c, (*(ushort *)(iVar14 + (uint)*local_52c * 2) & 0x20) != 0) {
            local_52c = local_52c + 1;
          }
          iVar7 = strncmp((char *)local_52c,DAT_0000b9e0,2);
          pcVar9 = DAT_0000b9e4;
          if (iVar7 == 0) {
            local_52c = pbVar12 + 2;
            while( true ) {
              uVar2 = *(ushort *)(iVar14 + (uint)*local_52c * 2);
              if ((uVar2 & 0x20) == 0) break;
              local_52c = local_52c + 1;
            }
            if ((uVar2 & 8) == 0) {
              if ((*local_52c != 0x24) || (local_52c[1] != 0x28)) {
                pFVar4 = (FILE *)*DAT_0000b998;
                pcVar9 = DAT_0000b9f0;
                uVar22 = DAT_0000b9ec;
                pbVar12 = local_52c;
                goto LAB_0000b058;
              }
              pbVar18 = local_52c + 2;
              pbVar12 = (byte *)strchr((char *)pbVar18,0x29);
              pcVar9 = DAT_0000b9f8;
              local_52c = pbVar12;
              if (pbVar12 == (byte *)0x0) goto LAB_0000ab20;
              local_52c = pbVar12 + 1;
              *pbVar12 = (byte)uVar2 & 8;
              iVar14 = FUN_0000a0d0(param_1,pbVar18);
              if (iVar14 == 0) {
                return 0xffffffff;
              }
              iVar14 = FUN_00009700(iVar14,puVar16 + 2);
              pcVar9 = DAT_0000b9e8;
              if (iVar14 < 0) goto LAB_0000ab20;
            }
            else {
              lVar6 = strtol((char *)local_52c,(char **)&local_52c,uVar2 & 0x20);
              puVar16[2] = lVar6;
            }
            iVar14 = *DAT_0000b990;
            while (pbVar12 = local_52c, (*(ushort *)(iVar14 + (uint)*local_52c * 2) & 0x20) != 0) {
              local_52c = local_52c + 1;
            }
            if (*local_52c == 0) {
              puVar16[3] = 1;
            }
            else {
              iVar7 = strncmp((char *)local_52c,DAT_0000b9f4,4);
              if (iVar7 != 0) {
                return 0xffffffff;
              }
              local_52c = pbVar12 + 4;
              while( true ) {
                uVar15 = (uint)*local_52c;
                uVar2 = *(ushort *)(iVar14 + uVar15 * 2);
                if ((uVar2 & 0x20) == 0) break;
                local_52c = local_52c + 1;
              }
              if ((((uVar2 & 8) == 0) && (uVar15 != 0x2d)) && (uVar15 != 0x2b)) {
                if ((uVar15 != 0x24) || (local_52c[1] != 0x28)) {
                  pFVar4 = (FILE *)*DAT_0000b998;
                  pcVar9 = DAT_0000ba04;
                  uVar22 = DAT_0000ba00;
                  pbVar12 = local_52c;
                  goto LAB_0000b058;
                }
                pbVar18 = local_52c + 2;
                pbVar12 = (byte *)strchr((char *)pbVar18,0x29);
                pcVar9 = DAT_0000b9f8;
                local_52c = pbVar12;
                if (pbVar12 != (byte *)0x0) {
                  local_52c = pbVar12 + 1;
                  *pbVar12 = (byte)uVar2 & 8;
                  iVar14 = FUN_0000a0d0(param_1,pbVar18);
                  if (iVar14 == 0) {
                    return 0xffffffff;
                  }
                  iVar14 = FUN_00009700(iVar14,puVar16 + 3);
                  pcVar9 = DAT_0000b9fc;
                  if (-1 < iVar14) goto LAB_0000b068;
                }
                goto LAB_0000ab20;
              }
              lVar6 = strtol((char *)local_52c,(char **)&local_52c,0);
              puVar16[3] = lVar6;
            }
LAB_0000b068:
            iVar14 = puVar16[3];
            if (iVar14 == 0) {
              return 0xffffffff;
            }
            if (((int)puVar16[1] < (int)puVar16[2]) && (iVar14 < 0)) {
              return 0xffffffff;
            }
            if (((int)puVar16[2] < (int)puVar16[1]) && (0 < iVar14)) {
              return 0xffffffff;
            }
            sprintf((char *)(iVar5 + 0x20),DAT_0000ba08);
            puVar16[4] = iVar5;
            iVar5 = (**(code **)(*(int *)*param_1 + 4))();
            puVar16[5] = iVar5;
            sVar8 = strlen((char *)param_1[0x167]);
            puVar16[5] = iVar5 - sVar8;
            return 0;
          }
        }
      }
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba0c);
  if (iVar5 == 0) {
    piVar13 = (int *)param_1[0x66];
    if (*piVar13 != 2) {
      return 0;
    }
    iVar14 = piVar13[3];
    iVar5 = iVar14 + piVar13[1];
    piVar13[1] = iVar5;
    if (iVar14 < 1) {
      if ((iVar14 == 0) || (iVar5 < piVar13[2])) goto LAB_0000b160;
    }
    else if (piVar13[2] < iVar5) {
LAB_0000b160:
      if (param_1[0x66] == 0) {
        return 0;
      }
      piVar13 = (int *)(param_1[0x66] + 0xffffffe8);
      param_1[0x66] = (int)piVar13;
      if (param_1 + 6 <= piVar13) {
        return 0;
      }
      param_1[0x66] = 0;
      return 0;
    }
    sprintf((char *)(piVar13[4] + 0x20),DAT_0000ba08);
    (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar13[5],0);
    return 0;
  }
  iVar14 = strcmp((char *)param_2,DAT_0000ba10);
  iVar5 = DAT_0000ba14;
  if (iVar14 == 0) {
    if (param_1[2] != 0) {
      return 0;
    }
    iVar14 = *DAT_0000b990;
    do {
      pbVar12 = local_52c + 1;
      local_128[0] = *local_52c;
      local_52c = pbVar12;
    } while ((*(ushort *)(iVar14 + (uint)local_128[0] * 2) & 0x20) != 0);
    iVar7 = 1;
    while( true ) {
      bVar1 = *local_52c;
      if (((*(ushort *)(iVar14 + (uint)bVar1 * 2) & 0x800) == 0) && (bVar1 != 0x5f)) break;
      if (iVar7 == 0x20) goto LAB_0000b234;
      local_52c = local_52c + 1;
      local_128[iVar7] = bVar1;
      iVar7 = iVar7 + 1;
    }
    if (iVar7 < 0x1f) {
      local_128[iVar7] = 0;
    }
LAB_0000b234:
    param_2 = local_128;
    for (iVar14 = 0; iVar14 < *(int *)((int)param_1 + iVar5); iVar14 = iVar14 + 1) {
      iVar7 = strncmp((char *)(param_1 + iVar14 * 0x108 + 0x168),(char *)param_2,0x20);
      if (iVar7 == 0) {
        pFVar4 = (FILE *)*DAT_0000b998;
        pcVar9 = DAT_0000ba18;
        goto LAB_0000be78;
      }
    }
    iVar5 = FUN_00009758(param_1,param_2);
    pcVar9 = DAT_0000ba1c;
    if (iVar5 != 0) {
      while( true ) {
        uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
        uVar15 = uVar2 & 0x20;
        if ((uVar2 & 0x20) == 0) break;
        local_52c = local_52c + 1;
      }
      if (*local_52c == 0x3a) {
        if (local_52c[1] != 0x3d) {
          return uVar15;
        }
        local_52c = local_52c + 2;
        while( true ) {
          uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
          if ((uVar2 & 0x20) == 0) break;
          local_52c = local_52c + 1;
        }
        if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
          local_52c = local_52c + 2;
          pbVar12 = (byte *)strchr((char *)local_52c,0x29);
          if (pbVar12 != (byte *)0x0) {
            *pbVar12 = (byte)uVar2 & 0x20;
          }
          pcVar9 = (char *)FUN_0000a0d0(param_1,local_52c);
          if (pcVar9 == (char *)0x0) {
            return 0xffffffff;
          }
        }
        else {
          pcVar9 = (char *)FUN_00015828();
        }
        strncpy((char *)(iVar5 + 0x20),pcVar9,0x400);
        return 0;
      }
      return uVar15;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba20);
  if (iVar5 == 0) {
    if (param_1[2] != 0) {
      return 0;
    }
    while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
      local_52c = local_52c + 1;
    }
    printf(DAT_0000ba28,DAT_0000ba60,DAT_0000ba24);
    local_128[0] = *local_52c;
    pbVar12 = local_128;
    iVar5 = *DAT_0000b990;
    while( true ) {
      pbVar12 = pbVar12 + 1;
      local_52c = local_52c + 1;
      uVar15 = (uint)*local_52c;
      if ((((*(ushort *)(iVar5 + uVar15 * 2) & 0x800) == 0) && (uVar15 != 0x5f)) && (uVar15 != 0x2e)
         ) break;
      *pbVar12 = *local_52c;
    }
    *pbVar12 = 0;
    printf(DAT_0000ba28,DAT_0000ba60,DAT_0000ba2c);
    while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
      local_52c = local_52c + 1;
    }
    pcVar9 = DAT_0000ba3c;
    if ((*local_52c == 0x3a) && (local_52c[1] == 0x3d)) {
      local_52c = local_52c + 2;
      while( true ) {
        uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
        if ((uVar2 & 0x20) == 0) break;
        local_52c = local_52c + 1;
      }
      if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
        local_52c = local_52c + 2;
        pbVar12 = (byte *)strchr((char *)local_52c,0x29);
        if (pbVar12 != (byte *)0x0) {
          *pbVar12 = (byte)uVar2 & 0x20;
        }
        iVar5 = FUN_0000a0d0(param_1,local_52c);
        pcVar9 = DAT_0000ba38;
        if (iVar5 == 0) goto LAB_0000ab20;
      }
      else {
        iVar5 = FUN_00015828();
      }
      uVar15 = FUN_0000a4a8(local_128,iVar5);
      return uVar15;
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba30);
  if (iVar5 == 0) {
    if (param_1[2] != 0) {
      return 0;
    }
    while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
      local_52c = local_52c + 1;
    }
    local_52c = (byte *)FUN_00009578(local_52c,local_128);
    pcVar9 = DAT_0000ba34;
    if (local_52c != (byte *)0x0) {
      while ((*(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2) & 0x20) != 0) {
        local_52c = local_52c + 1;
      }
      pcVar9 = DAT_0000ba3c;
      if ((*local_52c == 0x3a) && (local_52c[1] == 0x3d)) {
        local_52c = local_52c + 2;
        while( true ) {
          uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2);
          if ((uVar2 & 0x20) == 0) break;
          local_52c = local_52c + 1;
        }
        if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
          local_52c = local_52c + 2;
          pbVar12 = (byte *)strchr((char *)local_52c,0x29);
          if (pbVar12 != (byte *)0x0) {
            *pbVar12 = (byte)uVar2 & 0x20;
          }
          iVar5 = FUN_0000a0d0(param_1,local_52c);
          pcVar9 = DAT_0000ba38;
          if (iVar5 == 0) goto LAB_0000ab20;
        }
        else {
          iVar5 = FUN_00015828();
        }
        uVar15 = FUN_00009e5c(param_1,local_128,iVar5);
        return uVar15;
      }
    }
    goto LAB_0000ab20;
  }
  iVar5 = strcmp((char *)param_2,DAT_0000ba40);
  if (iVar5 != 0) {
    iVar5 = strcmp((char *)param_2,DAT_0000ba64);
    if (iVar5 == 0) {
      while( true ) {
        uVar2 = *(ushort *)(*DAT_0000ba98 + (uint)*local_52c * 2);
        if ((uVar2 & 0x20) == 0) break;
        local_52c = local_52c + 1;
      }
      if ((*local_52c == 0x24) && (local_52c[1] == 0x28)) {
        local_52c = local_52c + 2;
        pbVar12 = (byte *)strchr((char *)local_52c,0x29);
        if (pbVar12 != (byte *)0x0) {
          *pbVar12 = (byte)uVar2 & 0x20;
        }
        local_52c = (byte *)FUN_0000a0d0(param_1,local_52c);
        if (local_52c == (byte *)0x0) {
          return 0xffffffff;
        }
      }
      else {
        local_52c = (byte *)FUN_00015828();
      }
      pbVar12 = local_52c;
      if ((*local_52c != 0x2f) && (*(int *)(*param_1 + 8) != 0)) {
        pbVar12 = local_128;
        snprintf((char *)pbVar12,0xff,DAT_0000ba68,*(int *)(*param_1 + 8),local_52c);
      }
      piVar13 = (int *)FUN_00009b50(pbVar12);
      if (piVar13 != (int *)0x0) {
        iVar5 = *param_1;
        *param_1 = (int)piVar13;
        uVar15 = FUN_0000a6f0(param_1);
        (**(code **)(*piVar13 + 0xc))(piVar13);
        *param_1 = iVar5;
        return uVar15;
      }
      return 0;
    }
    iVar5 = strcmp((char *)param_2,DAT_0000ba6c);
    if (iVar5 == 0) {
      if (param_1[2] != 0) {
        return 0;
      }
      while ((*(ushort *)(*DAT_0000ba98 + (uint)*local_52c * 2) & 0x20) != 0) {
        local_52c = local_52c + 1;
      }
      FUN_00015828();
      pbVar12 = local_52c;
      iVar5 = strcasecmp((char *)local_52c,DAT_0000ba70);
      if (iVar5 == 0) {
        param_1[3] = 1;
        return 0;
      }
      iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba74);
      if (iVar5 == 0) {
        param_1[3] = 0;
        return 0;
      }
      iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba78);
      if ((iVar5 != 0) && (iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba7c), iVar5 != 0)) {
        iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba84);
        if (iVar5 == 0) {
          param_1[4] = DAT_0000ba88;
          return 0;
        }
        iVar5 = strcasecmp((char *)pbVar12,DAT_0000ba8c);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        param_1[4] = 0;
        return 0;
      }
      param_1[4] = DAT_0000ba80;
      return 0;
    }
    iVar5 = strcmp((char *)param_2,DAT_0000ba90);
    if (iVar5 == 0) {
      if (1 < (uint)param_1[2]) {
        return 0;
      }
      return 1 - param_1[2];
    }
    iVar5 = strcmp((char *)param_2,DAT_0000ba94);
    puVar16 = DAT_0000baa4;
    if (iVar5 == 0) {
      if (param_1[2] != 0) {
        return 0;
      }
      while (uVar2 = *(ushort *)(*DAT_0000ba98 + (uint)*local_52c * 2), (uVar2 & 0x20) != 0) {
        local_52c = local_52c + 1;
      }
      fputs(DAT_0000ba9c,(FILE *)*DAT_0000baa4);
      while( true ) {
        uVar15 = (uint)*local_52c;
        if (uVar15 == 0) break;
        if ((uVar15 == 0x24) && (local_52c[1] == 0x28)) {
          local_52c = local_52c + 2;
          pbVar12 = (byte *)strchr((char *)local_52c,0x29);
          if (pbVar12 == (byte *)0x0) {
            fputs(DAT_0000baa0,(FILE *)*puVar16);
            pbVar18 = (byte *)0x0;
          }
          else {
            pbVar18 = pbVar12 + 1;
            *pbVar12 = (byte)uVar2 & 0x20;
          }
          pcVar9 = (char *)FUN_0000a0d0(param_1,local_52c);
          if (pcVar9 == (char *)0x0) {
            return 0xffffffff;
          }
          fputs(pcVar9,(FILE *)*puVar16);
          local_52c = pbVar18;
        }
        else {
          pFVar4 = (FILE *)*puVar16;
          if (pFVar4->_lock == (_IO_lock_t *)0x0) {
            fputc(uVar15,pFVar4);
          }
          else {
            pbVar12 = (byte *)pFVar4->_IO_write_base;
            if (pbVar12 < pFVar4->_IO_buf_base) {
              *pbVar12 = *local_52c;
              pFVar4->_IO_write_base = (char *)(pbVar12 + 1);
            }
            else {
              __fputc_unlocked(uVar15);
            }
          }
          local_52c = local_52c + 1;
        }
      }
      pFVar4 = (FILE *)*DAT_0000baa4;
      if (pFVar4->_lock == (_IO_lock_t *)0x0) {
        fputc(10,pFVar4);
        return 0;
      }
      pcVar9 = pFVar4->_IO_write_base;
      if (pcVar9 < pFVar4->_IO_buf_base) {
        *pcVar9 = '\n';
        pFVar4->_IO_write_base = pcVar9 + 1;
        return 0;
      }
      __fputc_unlocked(10);
      return 0;
    }
    pFVar4 = (FILE *)*DAT_0000baa4;
    pcVar9 = DAT_0000baa8;
LAB_0000be78:
    fprintf(pFVar4,pcVar9,param_2);
    return 0xffffffff;
  }
  if (param_1[2] != 0) {
    return 0;
  }
  while (pbVar12 = local_52c, uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*local_52c * 2),
        (uVar2 & 0x20) != 0) {
    local_52c = local_52c + 1;
  }
  pbVar10 = (byte *)strchr((char *)local_52c,0x3a);
  pbVar18 = pbVar10;
  if (pbVar10 != (byte *)0x0) {
    pbVar18 = pbVar10 + 1;
    *pbVar10 = (byte)uVar2 & 0x20;
  }
  pcVar9 = (char *)FUN_00015828(pbVar12);
  if (pbVar18 != (byte *)0x0) {
    do {
      pbVar12 = pbVar18;
      uVar2 = *(ushort *)(*DAT_0000b990 + (uint)*pbVar12 * 2);
      uVar15 = uVar2 & 0x20;
      pbVar18 = pbVar12 + 1;
    } while ((uVar2 & 0x20) != 0);
    pbVar10 = local_528;
    pbVar18 = pbVar10;
    uVar20 = uVar15;
LAB_0000b85c:
    do {
      __dest = pbVar18;
      bVar1 = *pbVar12;
      if (bVar1 == 0) break;
      bVar3 = (byte)uVar15;
      if (bVar1 != 0x24) {
        if (bVar1 == 0x22) {
          while( true ) {
            bVar1 = *pbVar12;
            pbVar17 = pbVar12 + 1;
            if (bVar1 == 0x22 || bVar1 == 0) break;
            *__dest = bVar1;
            pbVar12 = pbVar17;
            __dest = __dest + 1;
          }
          bVar21 = bVar1 == 0x22;
        }
        else {
          if (bVar1 != 0x27) {
            if (bVar1 != 0x2c) goto LAB_0000b84c;
            *__dest = bVar3;
            iVar5 = *DAT_0000b990;
            while (pbVar10 < __dest && (*(ushort *)(iVar5 + (uint)__dest[-1] * 2) & 0x20) != 0) {
              __dest = __dest + -1;
              *__dest = bVar3;
            }
            if (9 < uVar20) goto LAB_0000bebc;
            *(byte **)(local_128 + uVar20 * 4) = pbVar10;
            uVar20 = uVar20 + 1;
            do {
              pbVar12 = pbVar12 + 1;
            } while ((*(ushort *)(iVar5 + (uint)*pbVar12 * 2) & 0x20) != 0);
            pbVar10 = __dest + 1;
            pbVar18 = pbVar10;
            goto LAB_0000b85c;
          }
          while( true ) {
            bVar1 = *pbVar12;
            pbVar17 = pbVar12 + 1;
            if (bVar1 == 0x27 || bVar1 == 0) break;
            *__dest = bVar1;
            pbVar12 = pbVar17;
            __dest = __dest + 1;
          }
          bVar21 = bVar1 == 0x27;
        }
        pbVar18 = __dest;
        if (bVar21) {
          pbVar12 = pbVar17;
        }
        goto LAB_0000b85c;
      }
      if (pbVar12[1] != 0x28) {
LAB_0000b84c:
        *__dest = bVar1;
        pbVar12 = pbVar12 + 1;
        pbVar18 = __dest + 1;
        goto LAB_0000b85c;
      }
      pbVar18 = (byte *)strchr((char *)(pbVar12 + 2),0x29);
      pbVar17 = pbVar18;
      if (pbVar18 != (byte *)0x0) {
        pbVar17 = pbVar18 + 1;
        *pbVar18 = bVar3;
      }
      pcVar11 = (char *)FUN_0000a0d0(param_1,pbVar12 + 2);
      if (pcVar11 == (char *)0x0) goto LAB_0000bebc;
      sVar8 = strlen(pcVar11);
      if (local_128 <= __dest + sVar8) goto LAB_0000bebc;
      strcpy((char *)__dest,pcVar11);
      pbVar12 = pbVar17;
      pbVar18 = __dest + sVar8;
    } while (pbVar17 != (byte *)0x0);
    *__dest = 0;
    pbVar12 = (byte *)FUN_00015828(pbVar10);
    uVar15 = uVar20;
    if ((int)uVar20 < 1) {
      uVar15 = (uint)*pbVar12;
    }
    if (uVar15 == 0) {
      pbVar18 = (byte *)0x0;
    }
    else {
      if (9 < uVar20) goto LAB_0000bebc;
      *(byte **)(local_128 + uVar20 * 4) = pbVar12;
      pbVar18 = (byte *)(uVar20 + 1);
    }
  }
  pbVar12 = local_128 + (int)pbVar18 * 4;
  pbVar12[0] = 0;
  pbVar12[1] = 0;
  pbVar12[2] = 0;
  pbVar12[3] = 0;
  pcVar11 = strchr(pcVar9,0x2e);
  if (pcVar11 != (char *)0x0) {
    *pcVar11 = '\0';
    puVar16 = DAT_0000ba44;
    do {
      puVar19 = (undefined4 *)*puVar16;
      if (puVar19 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000b998,DAT_0000ba50,DAT_0000ba5c,DAT_0000ba4c,0xfc,pcVar9);
        goto LAB_0000bebc;
      }
      iVar5 = strcmp((char *)*puVar19,pcVar9);
      puVar16 = puVar16 + 1;
    } while (iVar5 != 0);
    for (puVar16 = (undefined4 *)puVar19[4]; (char *)*puVar16 != (char *)0x0; puVar16 = puVar16 + 2)
    {
      iVar5 = strcmp((char *)*puVar16,pcVar11 + 1);
      if (iVar5 == 0) {
        uVar15 = (*(code *)puVar16[1])(param_1,local_128);
        if (-1 < (int)uVar15) {
          return uVar15;
        }
        goto LAB_0000baac;
      }
    }
    fprintf((FILE *)*DAT_0000b998,DAT_0000ba48,DAT_0000ba5c,DAT_0000ba4c,0xf6,pcVar11 + 1,pcVar9);
  }
LAB_0000bebc:
  uVar15 = 0xffffffff;
LAB_0000baac:
  pbVar12 = local_52c;
  sVar8 = strlen((char *)local_52c);
  fprintf((FILE *)*DAT_0000baa4,DAT_0000ba58,DAT_0000ba5c,DAT_0000ba60,DAT_0000ba54,pbVar12,
          pbVar12 + sVar8 + 1);
  return uVar15;
}


