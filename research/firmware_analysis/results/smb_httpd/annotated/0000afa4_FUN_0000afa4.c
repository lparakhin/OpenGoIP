/* 0000afa4 FUN_0000afa4 */

uint FUN_0000afa4(int *param_1,byte *param_2)

{
  byte bVar1;
  FILE *pFVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 uVar14;
  byte *local_264;
  byte abStack_260 [256];
  undefined1 auStack_160 [128];
  undefined1 auStack_e0 [128];
  byte local_60 [64];
  
  piVar13 = DAT_0000bf4c;
  local_264 = param_2;
  if ((*(byte *)(*DAT_0000bf4c + (uint)*param_2 * 2) & 0x20) != 0) {
    pbVar12 = param_2 + 1;
    do {
      local_264 = pbVar12;
      pbVar12 = local_264 + 1;
    } while ((*(byte *)(*DAT_0000bf4c + (uint)*local_264 * 2) & 0x20) != 0);
  }
  pbVar12 = local_264;
  if ((*(byte *)(*DAT_0000bf4c + (uint)*local_264 * 2) & 4) == 0) {
    pFVar2 = (FILE *)*DAT_0000bf50;
    pcVar8 = DAT_0000bf54 /* "%s:%s():%d: invalid tag name: %s" */;
    uVar14 = 0x3d4;
    pbVar11 = local_264;
    goto LAB_0000b08c;
  }
  do {
    local_264 = pbVar12;
    pbVar12 = local_264 + 1;
    bVar1 = *(byte *)((uint)local_264[1] * 2 + *DAT_0000bf4c);
  } while ((bVar1 & 4) != 0);
  if ((bVar1 & 0x20) == 0) {
    if (local_264[1] != 0) {
      pFVar2 = (FILE *)*DAT_0000bf50;
      pcVar8 = DAT_0000bf60 /* "%s:%s():%d: trailing charator: %c" */;
      uVar14 = 0x3dc;
      pbVar11 = (byte *)(uint)local_264[1];
      local_264 = pbVar12;
      goto LAB_0000b08c;
    }
  }
  else {
    local_264[1] = bVar1 & 4;
    pbVar12 = local_264 + 2;
  }
  local_264 = pbVar12;
  iVar3 = strcmp((char *)param_2,DAT_0000bf64);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_00009a80(param_1);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 1;
      if (param_1[2] != 0) {
        puVar4[1] = 0xffffffff;
        return 0;
      }
      puVar4[1] = 0;
      iVar3 = FUN_0000ab6c(param_1,local_264);
      puVar4[1] = iVar3;
      if (iVar3 != 0) {
        return 0;
      }
      param_1[2] = 1;
      return 0;
    }
    pFVar2 = (FILE *)*DAT_0000bf50;
    pcVar8 = DAT_0000bf68 /* "to many nested control" */;
    goto LAB_0000b144;
  }
  iVar3 = strcmp((char *)param_2,DAT_0000bf6c /* "elif" */);
  if (iVar3 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar8 = DAT_0000bf70 /* "elif not match" */;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      if (piVar13[1] < 0) {
        return 0;
      }
      param_1[2] = 1;
      if (piVar13[1] != 0) {
        return 0;
      }
      iVar3 = FUN_0000ab6c(param_1,local_264);
      piVar13[1] = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
LAB_0000b228:
      param_1[2] = 0;
      return 0;
    }
  }
  else {
    iVar3 = strcmp((char *)param_2,DAT_0000bf74 /* "else" */);
    if (iVar3 == 0) {
      piVar13 = (int *)param_1[0x66];
      pcVar8 = DAT_0000bf78 /* "else not match" */;
      if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
        if (piVar13[1] < 0) {
          return 0;
        }
        if (piVar13[1] != 0) {
          param_1[2] = 1;
          return 0;
        }
        param_1[2] = 0;
        return 0;
      }
    }
    else {
      iVar3 = strcmp((char *)param_2,DAT_0000bf7c /* "endif" */);
      if (iVar3 == 0) {
        piVar13 = (int *)param_1[0x66];
        pcVar8 = DAT_0000bf80 /* "endif not match" */;
        if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
          FUN_00009ab8(param_1);
          if (piVar13[1] < 0) {
            return 0;
          }
          goto LAB_0000b228;
        }
      }
      else {
        iVar3 = strcmp((char *)param_2,DAT_0000bf84 /* "for" */);
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)FUN_00009a80(param_1);
          if (puVar4 == (undefined4 *)0x0) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bf88 /* "too many nested control" */;
            goto LAB_0000b144;
          }
          *puVar4 = 2;
          memset(puVar4 + 1,0,0x14);
          if (param_1[2] != 0) {
            return 0;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          while ((bVar1 & 0x20) != 0) {
            local_264 = local_264 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          }
          local_60[0x20] = *local_264;
          iVar3 = 1;
          while( true ) {
            local_264 = local_264 + 1;
            bVar1 = *local_264;
            if ((((*(byte *)((uint)bVar1 * 2 + *piVar13 + 1) & 8) == 0) && (bVar1 != 0x5f)) ||
               (0x1f < iVar3)) break;
            local_60[iVar3 + 0x20] = bVar1;
            iVar3 = iVar3 + 1;
          }
          if (iVar3 < 0x1f) {
            local_60[iVar3 + 0x20] = 0;
          }
          iVar3 = FUN_00009b44(param_1,local_60 + 0x20);
          if (iVar3 == 0) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bf8c /* "too many local varialbe" */;
            goto LAB_0000b144;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          while ((bVar1 & 0x20) != 0) {
            local_264 = local_264 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          }
          if (*local_264 != 0x3d) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bf90 /* "= expected!" */;
            goto LAB_0000b144;
          }
          pbVar11 = local_264 + 1;
          bVar1 = *(byte *)(*piVar13 + (uint)local_264[1] * 2);
          while ((bVar1 & 0x20) != 0) {
            pbVar11 = pbVar11 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*pbVar11 * 2);
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*pbVar11 * 2);
          local_264 = pbVar11;
          if ((bVar1 & 8) == 0) {
            if ((*pbVar11 != 0x24) || (pbVar11[1] != 0x28)) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bf94 /* "%s:%s():%d: invalid for statement: %s\n" */;
              uVar14 = DAT_0000bf98;
              goto LAB_0000b08c;
            }
            pbVar12 = (byte *)strchr((char *)(pbVar11 + 2),0x29);
            pcVar8 = DAT_0000bfb4 /* ") missing!" */;
            local_264 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto LAB_0000b140;
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3b8(param_1,pbVar11 + 2);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d18(iVar6,puVar4 + 1);
            if (iVar6 < 0) {
              return 0xffffffff;
            }
          }
          else {
            lVar5 = strtol((char *)pbVar11,(char **)&local_264,0);
            puVar4[1] = lVar5;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          pbVar12 = local_264;
          while ((bVar1 & 0x20) != 0) {
            pbVar12 = pbVar12 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
          }
          local_264 = pbVar12;
          iVar6 = strncmp((char *)pbVar12,DAT_0000bf9c,2);
          if (iVar6 != 0) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfa0 /* "'to' expected" */;
            goto LAB_0000b144;
          }
          local_264 = pbVar12 + 2;
          if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
            pbVar12 = pbVar12 + 3;
            do {
              local_264 = pbVar12;
              pbVar12 = local_264 + 1;
            } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          if ((bVar1 & 8) == 0) {
            if ((*local_264 != 0x24) || (local_264[1] != 0x28)) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bfa8 /* "%s:%s():%d: invalid to statement: %s\n" */;
              uVar14 = DAT_0000bfac;
              pbVar11 = local_264;
              goto LAB_0000b08c;
            }
            pbVar11 = local_264 + 2;
            pbVar12 = (byte *)strchr((char *)pbVar11,0x29);
            pcVar8 = DAT_0000bfb4 /* ") missing!" */;
            local_264 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto LAB_0000b140;
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3b8(param_1,pbVar11);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d18(iVar6,puVar4 + 2);
            if (iVar6 < 0) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bfa4 /* "'to' must follow a numeric expression" */;
              goto LAB_0000b144;
            }
          }
          else {
            lVar5 = strtol((char *)local_264,(char **)&local_264,0);
            puVar4[2] = lVar5;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          pbVar12 = local_264;
          while ((bVar1 & 0x20) != 0) {
            pbVar12 = pbVar12 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
          }
          local_264 = pbVar12;
          if (*pbVar12 == 0) {
            puVar4[3] = 1;
LAB_0000b770:
            iVar6 = puVar4[3];
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            if (((int)puVar4[1] < (int)puVar4[2]) && (iVar6 < 0)) {
              return 0xffffffff;
            }
            if (((int)puVar4[2] < (int)puVar4[1]) && (0 < iVar6)) {
              return 0xffffffff;
            }
            sprintf((char *)(iVar3 + 0x20),DAT_0000bfc4);
            puVar4[4] = iVar3;
            iVar3 = (**(code **)(*(int *)*param_1 + 4))();
            puVar4[5] = iVar3;
            sVar7 = strlen((char *)param_1[0x167]);
            puVar4[5] = iVar3 - sVar7;
            return 0;
          }
          iVar6 = strncmp((char *)pbVar12,DAT_0000bfb0 /* "step" */,4);
          if (iVar6 != 0) {
            return 0xffffffff;
          }
          local_264 = pbVar12 + 4;
          if ((*(byte *)(*piVar13 + (uint)pbVar12[4] * 2) & 0x20) != 0) {
            pbVar12 = pbVar12 + 5;
            do {
              local_264 = pbVar12;
              pbVar12 = local_264 + 1;
            } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
          }
          uVar9 = (uint)*local_264;
          bVar1 = *(byte *)(*piVar13 + uVar9 * 2);
          if ((((bVar1 & 8) != 0) || (uVar9 == 0x2d)) || (uVar9 == 0x2b)) {
            lVar5 = strtol((char *)local_264,(char **)&local_264,0);
            puVar4[3] = lVar5;
            goto LAB_0000b770;
          }
          if ((uVar9 != 0x24) || (local_264[1] != 0x28)) {
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfbc /* "%s:%s():%d: invalid step statement: %s\n" */;
            uVar14 = DAT_0000bfc0;
            pbVar11 = local_264;
LAB_0000b08c:
            fprintf(pFVar2,pcVar8,DAT_0000bf58 /* "csp.c" */,DAT_0000bf5c /* "process_ctrl_tag" */,uVar14,pbVar11);
            return 0xffffffff;
          }
          pbVar11 = local_264 + 2;
          pbVar12 = (byte *)strchr((char *)pbVar11,0x29);
          pcVar8 = DAT_0000bfb4 /* ") missing!" */;
          local_264 = pbVar12;
          if (pbVar12 != (byte *)0x0) {
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3b8(param_1,pbVar11);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d18(iVar6,puVar4 + 3);
            if (-1 < iVar6) goto LAB_0000b770;
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfb8 /* "'step' must follow a numeric expression" */;
            goto LAB_0000b144;
          }
        }
        else {
          iVar3 = strcmp((char *)param_2,DAT_0000bfc8 /* "done" */);
          if (iVar3 == 0) {
            piVar13 = (int *)param_1[0x66];
            if (*piVar13 != 2) {
              return 0;
            }
            iVar6 = piVar13[3];
            iVar3 = piVar13[1] + iVar6;
            piVar13[1] = iVar3;
            if (((iVar6 < 1) || (piVar13[2] < iVar3)) && ((-1 < iVar6 || (iVar3 < piVar13[2])))) {
              FUN_00009ab8(param_1);
              return 0;
            }
            sprintf((char *)(piVar13[4] + 0x20),DAT_0000bfc4,piVar13[1]);
            (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar13[5],0);
            return 0;
          }
          iVar3 = strcmp((char *)param_2,DAT_0000bfcc /* "local" */);
          if (iVar3 == 0) {
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            local_60[0] = *local_264;
            iVar3 = 1;
            while( true ) {
              local_264 = local_264 + 1;
              bVar1 = *local_264;
              puVar10 = (undefined1 *)*piVar13;
              if ((((puVar10[(uint)bVar1 * 2 + 1] & 8) == 0) && (bVar1 != 0x5f)) || (0x1f < iVar3))
              break;
              local_60[iVar3] = bVar1;
              iVar3 = iVar3 + 1;
            }
            if (iVar3 < 0x1f) {
              puVar10 = &stack0xffffffe0 + iVar3;
            }
            param_2 = local_60;
            if (iVar3 < 0x1f) {
              puVar10[-0x40] = 0;
            }
            iVar3 = FUN_00009ae0(param_1,param_2);
            if (iVar3 != 0) {
              pFVar2 = (FILE *)*DAT_0000bf50;
              pcVar8 = DAT_0000bfd0 /* "local variable \"%.32s\" already exist\n" */;
LAB_0000c308:
              fprintf(pFVar2,pcVar8,param_2);
              return 0xffffffff;
            }
            iVar3 = FUN_00009b44(param_1,param_2);
            if (iVar3 != 0) {
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                pbVar12 = pbVar12 + 1;
                bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
              }
              if (*pbVar12 != 0x3a) {
                return 0;
              }
              if (pbVar12[1] != 0x3d) {
                return 0;
              }
              local_264 = pbVar12 + 2;
              if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
                pbVar12 = pbVar12 + 3;
                do {
                  local_264 = pbVar12;
                  pbVar12 = local_264 + 1;
                } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
              }
              if ((*local_264 == 0x24) && (local_264[1] == 0x28)) {
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                pcVar8 = (char *)FUN_0000a3b8(param_1,local_264);
                if (pcVar8 == (char *)0x0) {
                  return 0xffffffff;
                }
              }
              else {
                pcVar8 = (char *)FUN_0001666c();
              }
              strncpy((char *)(iVar3 + 0x20),pcVar8,DAT_0000bfd8);
              return 0;
            }
            pFVar2 = (FILE *)*DAT_0000bf50;
            pcVar8 = DAT_0000bfd4 /* "too many local varialbe\n" */;
            goto LAB_0000b144;
          }
          iVar3 = strcmp((char *)param_2,DAT_0000bfdc /* "gain" */);
          if (iVar3 == 0) {
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            printf(DAT_0000bfe4 /* "%s(): %d\n" */,DAT_0000bf5c /* "process_ctrl_tag" */,DAT_0000bfe0);
            local_264 = (byte *)FUN_0000a170(local_264,auStack_e0);
            pcVar8 = DAT_0000bfec /* "cannot get ident!\n" */;
            if (local_264 != (byte *)0x0) {
              printf(DAT_0000bfe4 /* "%s(): %d\n" */,DAT_0000bf5c /* "process_ctrl_tag" */,0x530);
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                pbVar12 = pbVar12 + 1;
                bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
              }
              pcVar8 = DAT_0000bff4 /* "':=' required" */;
              local_264 = pbVar12;
              if ((*pbVar12 == 0x3a) && (pbVar12[1] == 0x3d)) {
                local_264 = pbVar12 + 2;
                if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
                  pbVar12 = pbVar12 + 3;
                  do {
                    local_264 = pbVar12;
                    pbVar12 = local_264 + 1;
                  } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
                }
                if ((*local_264 != 0x24) || (local_264[1] != 0x28)) {
                  iVar3 = FUN_0001666c();
LAB_0000bbf0:
                  uVar9 = FUN_0000ad48(auStack_e0,iVar3);
                  return uVar9;
                }
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                iVar3 = FUN_0000a3b8(param_1,local_264);
                pcVar8 = DAT_0000bff0 /* "eval_expr failed!\n" */;
                if (iVar3 != 0) goto LAB_0000bbf0;
              }
            }
          }
          else {
            iVar3 = strcmp((char *)param_2,DAT_0000bfe8 /* "set" */);
            if (iVar3 != 0) {
              iVar3 = strcmp((char *)param_2,DAT_0000bff8 /* "call" */);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                uVar9 = FUN_0000a824(param_1,local_264);
                pbVar12 = local_264;
                if ((int)uVar9 < 0) {
                  sVar7 = strlen((char *)local_264);
                  fprintf((FILE *)*DAT_0000bf50,DAT_0000c000 /* "%s:%s():%d: function call %s.%s failed!\n" */,DAT_0000bf58 /* "csp.c" */,DAT_0000bf5c /* "process_ctrl_tag" */,DAT_0000bffc,
                          pbVar12,pbVar12 + sVar7 + 1);
                  return uVar9;
                }
                return uVar9;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c004 /* "include" */);
              if (iVar3 == 0) {
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                if ((*local_264 == 0x24) && (local_264[1] == 0x28)) {
                  local_264 = local_264 + 2;
                  pcVar8 = strchr((char *)local_264,0x29);
                  if (pcVar8 != (char *)0x0) {
                    *pcVar8 = '\0';
                  }
                  local_264 = (byte *)FUN_0000a3b8(param_1,local_264);
                  if (local_264 == (byte *)0x0) {
                    return 0xffffffff;
                  }
                }
                else {
                  local_264 = (byte *)FUN_0001666c();
                }
                pbVar12 = local_264;
                if ((*local_264 != 0x2f) && (*(int *)(*param_1 + 8) != 0)) {
                  snprintf((char *)abStack_260,0xff,DAT_0000c008 /* "%s/%s" */,*(int *)(*param_1 + 8),local_264);
                  pbVar12 = abStack_260;
                }
                piVar13 = (int *)FUN_000096a0(pbVar12);
                if (piVar13 == (int *)0x0) {
                  return 0;
                }
                iVar3 = *param_1;
                *param_1 = (int)piVar13;
                uVar9 = FUN_0000c320(param_1);
                (**(code **)(*piVar13 + 0xc))(piVar13);
                *param_1 = iVar3;
                return uVar9;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c00c /* "output" */);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                FUN_0001666c(local_264);
                pbVar12 = local_264;
                iVar3 = strcasecmp((char *)local_264,DAT_0000c010 /* "disable" */);
                if (iVar3 == 0) {
                  param_1[3] = 1;
                  return 0;
                }
                iVar3 = strcasecmp((char *)pbVar12,DAT_0000c014 /* "enable" */);
                if (iVar3 == 0) {
                  param_1[3] = 0;
                  return 0;
                }
                iVar6 = strcasecmp((char *)pbVar12,DAT_0000c018 /* "html-safe" */);
                iVar3 = DAT_0000c020;
                if (((iVar6 != 0) &&
                    (iVar6 = strcasecmp((char *)pbVar12,DAT_0000c01c /* "xml-safe" */), iVar3 = DAT_0000c020,
                    iVar6 != 0)) &&
                   (iVar6 = strcasecmp((char *)pbVar12,DAT_0000c024 /* "url-encoded" */), iVar3 = DAT_0000c028,
                   iVar6 != 0)) {
                  iVar3 = strcasecmp((char *)pbVar12,DAT_0000c02c /* "none" */);
                  if (iVar3 == 0) {
                    param_1[4] = 0;
                    return 0;
                  }
                  return 0xffffffff;
                }
                param_1[4] = iVar3;
                return 0;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c030 /* "exit" */);
              if (iVar3 == 0) {
                return (uint)(param_1[2] == 0);
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c034 /* "trace" */);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                fputs(DAT_0000c038 /* "trace: " */,(FILE *)*DAT_0000c040);
                bVar1 = *local_264;
                while (bVar1 != 0) {
                  if ((bVar1 == 0x24) && (local_264[1] == 0x28)) {
                    local_264 = local_264 + 2;
                    pcVar8 = strchr((char *)local_264,0x29);
                    if (pcVar8 == (char *)0x0) {
                      fputs(DAT_0000c03c /* "missing ')'\n" */,(FILE *)*DAT_0000c040);
                      pbVar12 = (byte *)0x0;
                    }
                    else {
                      pbVar12 = (byte *)(pcVar8 + 1);
                      *pcVar8 = '\0';
                    }
                    pcVar8 = (char *)FUN_0000a3b8(param_1,local_264);
                    if (pcVar8 == (char *)0x0) {
                      return 0xffffffff;
                    }
                    fputs(pcVar8,(FILE *)*DAT_0000c040);
                    local_264 = pbVar12;
                  }
                  else {
                    pFVar2 = (FILE *)*DAT_0000c040;
                    if (pFVar2->_chain == (_IO_FILE *)0x0) {
                      fputc((uint)*local_264,pFVar2);
                    }
                    else {
                      pbVar12 = (byte *)pFVar2->_IO_write_base;
                      if (pbVar12 < pFVar2->_IO_buf_base) {
                        *pbVar12 = *local_264;
                        pFVar2->_IO_write_base = (char *)(pbVar12 + 1);
                      }
                      else {
                        __fputc_unlocked(*local_264);
                      }
                    }
                    local_264 = local_264 + 1;
                  }
                  bVar1 = *local_264;
                }
                pFVar2 = (FILE *)*DAT_0000c040;
                if (pFVar2->_chain == (_IO_FILE *)0x0) {
                  fputc(10,pFVar2);
                  return 0;
                }
                pcVar8 = pFVar2->_IO_write_base;
                if (pFVar2->_IO_buf_base <= pcVar8) {
                  __fputc_unlocked(10);
                  return 0;
                }
                *pcVar8 = '\n';
                pFVar2->_IO_write_base = pcVar8 + 1;
                return 0;
              }
              pFVar2 = (FILE *)*DAT_0000c040;
              pcVar8 = DAT_0000c044 /* "unkown control tag: \"%s\"\n" */;
              goto LAB_0000c308;
            }
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            local_264 = (byte *)FUN_0000a0ec(local_264,auStack_160);
            pcVar8 = DAT_0000bfec /* "cannot get ident!\n" */;
            if (local_264 != (byte *)0x0) {
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                bVar1 = *(byte *)(*piVar13 + (uint)pbVar12[1] * 2);
                pbVar12 = pbVar12 + 1;
              }
              pcVar8 = DAT_0000bff4 /* "':=' required" */;
              local_264 = pbVar12;
              if ((*pbVar12 == 0x3a) && (pbVar12[1] == 0x3d)) {
                local_264 = pbVar12 + 2;
                if ((*(byte *)(*piVar13 + (uint)pbVar12[2] * 2) & 0x20) != 0) {
                  pbVar12 = pbVar12 + 3;
                  do {
                    local_264 = pbVar12;
                    pbVar12 = local_264 + 1;
                  } while ((*(byte *)(*piVar13 + (uint)*local_264 * 2) & 0x20) != 0);
                }
                if ((*local_264 != 0x24) || (local_264[1] != 0x28)) {
                  iVar3 = FUN_0001666c();
LAB_0000bd60:
                  uVar9 = FUN_000098cc(param_1,auStack_160,iVar3);
                  return uVar9;
                }
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                iVar3 = FUN_0000a3b8(param_1,local_264);
                pcVar8 = DAT_0000bff0 /* "eval_expr failed!\n" */;
                if (iVar3 != 0) goto LAB_0000bd60;
              }
            }
          }
        }
      }
    }
  }
LAB_0000b140:
  pFVar2 = (FILE *)*DAT_0000bf50;
LAB_0000b144:
  fputs(pcVar8,pFVar2);
  return 0xffffffff;
}


