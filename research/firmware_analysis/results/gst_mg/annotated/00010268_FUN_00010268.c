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
    FUN_0000f6c4(param_1,DAT_00010d80 /* "unknown request" */);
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
      iVar3 = sprintf(acStack_164,DAT_00010dbc /* "s%.04d@" */,*(undefined4 *)(iVar11 + 4));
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
        iVar3 = FUN_000258d4(DAT_00010d88 /* "symmetric-rtp" */,0);
        if (iVar3 != 0) {
          __s1 = (char *)FUN_000258d4(DAT_00010d88 /* "symmetric-rtp" */,0);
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
          uVar4 = DAT_00010d90 /* "<<no fmt>>" */;
          if (puVar10 != (undefined4 *)0x0) {
            uVar4 = *puVar10;
          }
          printf(DAT_00010d94 /* "open chanel: %d %s\n" */,*(undefined4 *)piVar8[2],uVar4);
          iVar3 = FUN_0001a324(piVar8[2],local_564 + 1,DAT_00010d84);
          goto joined_r0x00010648;
        }
      }
      FUN_0000ef00(piVar8);
LAB_00010b58:
      FUN_00019d00(&local_64);
      FUN_0000f6c4(param_1,DAT_00010dac /* "operation failed" */);
      return;
    }
LAB_00010bb8:
    FUN_0000f6c4(param_1,DAT_00010db8 /* "invalid request" */);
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
      FUN_0000f6c4(param_1,DAT_00010dac /* "operation failed" */);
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
    FUN_0000f6c4(param_1,DAT_00010d98 /* "internal error" */);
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
            FUN_0000f6c4(param_1,DAT_00010dcc /* "no format" */);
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
                iVar3 = FUN_0002c988((uVar13 & 0x7ff) + 500,puVar10,DAT_00010dd0,DAT_00010dd4 /* "media_channel_do_rtcp" */);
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
                iVar3 = FUN_0002c988((uVar13 & 0x7ff) + 500,puVar10,DAT_00010dd0,DAT_00010dd4 /* "media_channel_do_rtcp" */);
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
            __n = sprintf((char *)&local_64,DAT_00010da4 /* "start %s %c %08lx:%d %08lx:%d" */,**(undefined4 **)(iVar3 + 0x1c),uVar4,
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
    FUN_0000f6c4(param_1,DAT_00010dc0 /* "invalid channel id" */);
    break;
  case 0xb:
    local_64 = CONCAT31(local_64._1_3_,param_2[1]);
    memcpy(&uStack_58,param_2 + 2,2);
    local_54 = param_2 + 4;
    iVar3 = FUN_0001020c(param_1,&local_64);
    if (iVar3 < 0) {
      FUN_0000f6c4(param_1,DAT_00010dc4 /* "request event not support" */);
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
    FUN_0000f6c4(param_1,DAT_00010db4 /* "process request failed" */);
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
      uVar4 = DAT_00010d7c /* "simple mg" */;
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


