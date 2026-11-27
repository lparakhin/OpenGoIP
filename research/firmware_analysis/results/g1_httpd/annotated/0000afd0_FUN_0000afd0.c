/* 0000afd0 FUN_0000afd0 */

uint FUN_0000afd0(int *param_1,byte *param_2)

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
  
  piVar13 = DAT_0000bf78;
  local_264 = param_2;
  if ((*(byte *)(*DAT_0000bf78 + (uint)*param_2 * 2) & 0x20) != 0) {
    pbVar12 = param_2 + 1;
    do {
      local_264 = pbVar12;
      pbVar12 = local_264 + 1;
    } while ((*(byte *)(*DAT_0000bf78 + (uint)*local_264 * 2) & 0x20) != 0);
  }
  pbVar12 = local_264;
  if ((*(byte *)(*DAT_0000bf78 + (uint)*local_264 * 2) & 4) == 0) {
    pFVar2 = (FILE *)*DAT_0000bf7c;
    pcVar8 = DAT_0000bf80 /* "%s:%s():%d: invalid tag name: %s" */;
    uVar14 = 0x3d4;
    pbVar11 = local_264;
    goto LAB_0000b0b8;
  }
  do {
    local_264 = pbVar12;
    pbVar12 = local_264 + 1;
    bVar1 = *(byte *)((uint)local_264[1] * 2 + *DAT_0000bf78);
  } while ((bVar1 & 4) != 0);
  if ((bVar1 & 0x20) == 0) {
    if (local_264[1] != 0) {
      pFVar2 = (FILE *)*DAT_0000bf7c;
      pcVar8 = DAT_0000bf8c /* "%s:%s():%d: trailing charator: %c" */;
      uVar14 = 0x3dc;
      pbVar11 = (byte *)(uint)local_264[1];
      local_264 = pbVar12;
      goto LAB_0000b0b8;
    }
  }
  else {
    local_264[1] = bVar1 & 4;
    pbVar12 = local_264 + 2;
  }
  local_264 = pbVar12;
  iVar3 = strcmp((char *)param_2,DAT_0000bf90);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_00009aac(param_1);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 1;
      if (param_1[2] != 0) {
        puVar4[1] = 0xffffffff;
        return 0;
      }
      puVar4[1] = 0;
      iVar3 = FUN_0000ab98(param_1,local_264);
      puVar4[1] = iVar3;
      if (iVar3 != 0) {
        return 0;
      }
      param_1[2] = 1;
      return 0;
    }
    pFVar2 = (FILE *)*DAT_0000bf7c;
    pcVar8 = DAT_0000bf94 /* "to many nested control" */;
    goto LAB_0000b170;
  }
  iVar3 = strcmp((char *)param_2,DAT_0000bf98 /* "elif" */);
  if (iVar3 == 0) {
    piVar13 = (int *)param_1[0x66];
    pcVar8 = DAT_0000bf9c /* "elif not match" */;
    if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
      if (piVar13[1] < 0) {
        return 0;
      }
      param_1[2] = 1;
      if (piVar13[1] != 0) {
        return 0;
      }
      iVar3 = FUN_0000ab98(param_1,local_264);
      piVar13[1] = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
LAB_0000b254:
      param_1[2] = 0;
      return 0;
    }
  }
  else {
    iVar3 = strcmp((char *)param_2,DAT_0000bfa0 /* "else" */);
    if (iVar3 == 0) {
      piVar13 = (int *)param_1[0x66];
      pcVar8 = DAT_0000bfa4 /* "else not match" */;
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
      iVar3 = strcmp((char *)param_2,DAT_0000bfa8 /* "endif" */);
      if (iVar3 == 0) {
        piVar13 = (int *)param_1[0x66];
        pcVar8 = DAT_0000bfac /* "endif not match" */;
        if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
          FUN_00009ae4(param_1);
          if (piVar13[1] < 0) {
            return 0;
          }
          goto LAB_0000b254;
        }
      }
      else {
        iVar3 = strcmp((char *)param_2,DAT_0000bfb0 /* "for" */);
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)FUN_00009aac(param_1);
          if (puVar4 == (undefined4 *)0x0) {
            pFVar2 = (FILE *)*DAT_0000bf7c;
            pcVar8 = DAT_0000bfb4 /* "too many nested control" */;
            goto LAB_0000b170;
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
          iVar3 = FUN_00009b70(param_1,local_60 + 0x20);
          if (iVar3 == 0) {
            pFVar2 = (FILE *)*DAT_0000bf7c;
            pcVar8 = DAT_0000bfb8 /* "too many local varialbe" */;
            goto LAB_0000b170;
          }
          bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          while ((bVar1 & 0x20) != 0) {
            local_264 = local_264 + 1;
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
          }
          if (*local_264 != 0x3d) {
            pFVar2 = (FILE *)*DAT_0000bf7c;
            pcVar8 = DAT_0000bfbc /* "= expected!" */;
            goto LAB_0000b170;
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
              pFVar2 = (FILE *)*DAT_0000bf7c;
              pcVar8 = DAT_0000bfc0 /* "%s:%s():%d: invalid for statement: %s\n" */;
              uVar14 = DAT_0000bfc4;
              goto LAB_0000b0b8;
            }
            pbVar12 = (byte *)strchr((char *)(pbVar11 + 2),0x29);
            pcVar8 = DAT_0000bfe0 /* ") missing!" */;
            local_264 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto LAB_0000b16c;
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3e4(param_1,pbVar11 + 2);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d44(iVar6,puVar4 + 1);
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
          iVar6 = strncmp((char *)pbVar12,DAT_0000bfc8,2);
          if (iVar6 != 0) {
            pFVar2 = (FILE *)*DAT_0000bf7c;
            pcVar8 = DAT_0000bfcc /* "'to' expected" */;
            goto LAB_0000b170;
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
              pFVar2 = (FILE *)*DAT_0000bf7c;
              pcVar8 = DAT_0000bfd4 /* "%s:%s():%d: invalid to statement: %s\n" */;
              uVar14 = DAT_0000bfd8;
              pbVar11 = local_264;
              goto LAB_0000b0b8;
            }
            pbVar11 = local_264 + 2;
            pbVar12 = (byte *)strchr((char *)pbVar11,0x29);
            pcVar8 = DAT_0000bfe0 /* ") missing!" */;
            local_264 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto LAB_0000b16c;
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3e4(param_1,pbVar11);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d44(iVar6,puVar4 + 2);
            if (iVar6 < 0) {
              pFVar2 = (FILE *)*DAT_0000bf7c;
              pcVar8 = DAT_0000bfd0 /* "'to' must follow a numeric expression" */;
              goto LAB_0000b170;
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
LAB_0000b79c:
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
            sprintf((char *)(iVar3 + 0x20),DAT_0000bff0);
            puVar4[4] = iVar3;
            iVar3 = (**(code **)(*(int *)*param_1 + 4))();
            puVar4[5] = iVar3;
            sVar7 = strlen((char *)param_1[0x167]);
            puVar4[5] = iVar3 - sVar7;
            return 0;
          }
          iVar6 = strncmp((char *)pbVar12,DAT_0000bfdc /* "step" */,4);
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
            goto LAB_0000b79c;
          }
          if ((uVar9 != 0x24) || (local_264[1] != 0x28)) {
            pFVar2 = (FILE *)*DAT_0000bf7c;
            pcVar8 = DAT_0000bfe8 /* "%s:%s():%d: invalid step statement: %s\n" */;
            uVar14 = DAT_0000bfec;
            pbVar11 = local_264;
LAB_0000b0b8:
            fprintf(pFVar2,pcVar8,DAT_0000bf84 /* "csp.c" */,DAT_0000bf88 /* "process_ctrl_tag" */,uVar14,pbVar11);
            return 0xffffffff;
          }
          pbVar11 = local_264 + 2;
          pbVar12 = (byte *)strchr((char *)pbVar11,0x29);
          pcVar8 = DAT_0000bfe0 /* ") missing!" */;
          local_264 = pbVar12;
          if (pbVar12 != (byte *)0x0) {
            local_264 = pbVar12 + 1;
            *pbVar12 = bVar1 & 8;
            iVar6 = FUN_0000a3e4(param_1,pbVar11);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            iVar6 = FUN_00009d44(iVar6,puVar4 + 3);
            if (-1 < iVar6) goto LAB_0000b79c;
            pFVar2 = (FILE *)*DAT_0000bf7c;
            pcVar8 = DAT_0000bfe4 /* "'step' must follow a numeric expression" */;
            goto LAB_0000b170;
          }
        }
        else {
          iVar3 = strcmp((char *)param_2,DAT_0000bff4 /* "done" */);
          if (iVar3 == 0) {
            piVar13 = (int *)param_1[0x66];
            if (*piVar13 != 2) {
              return 0;
            }
            iVar6 = piVar13[3];
            iVar3 = piVar13[1] + iVar6;
            piVar13[1] = iVar3;
            if (((iVar6 < 1) || (piVar13[2] < iVar3)) && ((-1 < iVar6 || (iVar3 < piVar13[2])))) {
              FUN_00009ae4(param_1);
              return 0;
            }
            sprintf((char *)(piVar13[4] + 0x20),DAT_0000bff0,piVar13[1]);
            (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar13[5],0);
            return 0;
          }
          iVar3 = strcmp((char *)param_2,DAT_0000bff8 /* "local" */);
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
            iVar3 = FUN_00009b0c(param_1,param_2);
            if (iVar3 != 0) {
              pFVar2 = (FILE *)*DAT_0000bf7c;
              pcVar8 = DAT_0000bffc /* "local variable \"%.32s\" already exist\n" */;
LAB_0000c334:
              fprintf(pFVar2,pcVar8,param_2);
              return 0xffffffff;
            }
            iVar3 = FUN_00009b70(param_1,param_2);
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
                pcVar8 = (char *)FUN_0000a3e4(param_1,local_264);
                if (pcVar8 == (char *)0x0) {
                  return 0xffffffff;
                }
              }
              else {
                pcVar8 = (char *)FUN_00016858();
              }
              strncpy((char *)(iVar3 + 0x20),pcVar8,DAT_0000c004);
              return 0;
            }
            pFVar2 = (FILE *)*DAT_0000bf7c;
            pcVar8 = DAT_0000c000 /* "too many local varialbe\n" */;
            goto LAB_0000b170;
          }
          iVar3 = strcmp((char *)param_2,DAT_0000c008 /* "gain" */);
          if (iVar3 == 0) {
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            printf(DAT_0000c010 /* "%s(): %d\n" */,DAT_0000bf88 /* "process_ctrl_tag" */,DAT_0000c00c);
            local_264 = (byte *)FUN_0000a19c(local_264,auStack_e0);
            pcVar8 = DAT_0000c018 /* "cannot get ident!\n" */;
            if (local_264 != (byte *)0x0) {
              printf(DAT_0000c010 /* "%s(): %d\n" */,DAT_0000bf88 /* "process_ctrl_tag" */,0x530);
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                pbVar12 = pbVar12 + 1;
                bVar1 = *(byte *)(*piVar13 + (uint)*pbVar12 * 2);
              }
              pcVar8 = DAT_0000c020 /* "':=' required" */;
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
                  iVar3 = FUN_00016858();
LAB_0000bc1c:
                  uVar9 = FUN_0000ad74(auStack_e0,iVar3);
                  return uVar9;
                }
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                iVar3 = FUN_0000a3e4(param_1,local_264);
                pcVar8 = DAT_0000c01c /* "eval_expr failed!\n" */;
                if (iVar3 != 0) goto LAB_0000bc1c;
              }
            }
          }
          else {
            iVar3 = strcmp((char *)param_2,DAT_0000c014 /* "set" */);
            if (iVar3 != 0) {
              iVar3 = strcmp((char *)param_2,DAT_0000c024 /* "call" */);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                uVar9 = FUN_0000a850(param_1,local_264);
                pbVar12 = local_264;
                if ((int)uVar9 < 0) {
                  sVar7 = strlen((char *)local_264);
                  fprintf((FILE *)*DAT_0000bf7c,DAT_0000c02c /* "%s:%s():%d: function call %s.%s failed!\n" */,DAT_0000bf84 /* "csp.c" */,DAT_0000bf88 /* "process_ctrl_tag" */,DAT_0000c028,
                          pbVar12,pbVar12 + sVar7 + 1);
                  return uVar9;
                }
                return uVar9;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c030 /* "include" */);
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
                  local_264 = (byte *)FUN_0000a3e4(param_1,local_264);
                  if (local_264 == (byte *)0x0) {
                    return 0xffffffff;
                  }
                }
                else {
                  local_264 = (byte *)FUN_00016858();
                }
                pbVar12 = local_264;
                if ((*local_264 != 0x2f) && (*(int *)(*param_1 + 8) != 0)) {
                  snprintf((char *)abStack_260,0xff,DAT_0000c034 /* "%s/%s" */,*(int *)(*param_1 + 8),local_264);
                  pbVar12 = abStack_260;
                }
                piVar13 = (int *)FUN_000096cc(pbVar12);
                if (piVar13 == (int *)0x0) {
                  return 0;
                }
                iVar3 = *param_1;
                *param_1 = (int)piVar13;
                uVar9 = FUN_0000c34c(param_1);
                (**(code **)(*piVar13 + 0xc))(piVar13);
                *param_1 = iVar3;
                return uVar9;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c038 /* "output" */);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                FUN_00016858(local_264);
                pbVar12 = local_264;
                iVar3 = strcasecmp((char *)local_264,DAT_0000c03c /* "disable" */);
                if (iVar3 == 0) {
                  param_1[3] = 1;
                  return 0;
                }
                iVar3 = strcasecmp((char *)pbVar12,DAT_0000c040 /* "enable" */);
                if (iVar3 == 0) {
                  param_1[3] = 0;
                  return 0;
                }
                iVar6 = strcasecmp((char *)pbVar12,DAT_0000c044 /* "html-safe" */);
                iVar3 = DAT_0000c04c;
                if (((iVar6 != 0) &&
                    (iVar6 = strcasecmp((char *)pbVar12,DAT_0000c048 /* "xml-safe" */), iVar3 = DAT_0000c04c,
                    iVar6 != 0)) &&
                   (iVar6 = strcasecmp((char *)pbVar12,DAT_0000c050 /* "url-encoded" */), iVar3 = DAT_0000c054,
                   iVar6 != 0)) {
                  iVar3 = strcasecmp((char *)pbVar12,DAT_0000c058 /* "none" */);
                  if (iVar3 == 0) {
                    param_1[4] = 0;
                    return 0;
                  }
                  return 0xffffffff;
                }
                param_1[4] = iVar3;
                return 0;
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c05c /* "exit" */);
              if (iVar3 == 0) {
                return (uint)(param_1[2] == 0);
              }
              iVar3 = strcmp((char *)param_2,DAT_0000c060 /* "trace" */);
              if (iVar3 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                while ((bVar1 & 0x20) != 0) {
                  local_264 = local_264 + 1;
                  bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
                }
                fputs(DAT_0000c064 /* "trace: " */,(FILE *)*DAT_0000c06c);
                bVar1 = *local_264;
                while (bVar1 != 0) {
                  if ((bVar1 == 0x24) && (local_264[1] == 0x28)) {
                    local_264 = local_264 + 2;
                    pcVar8 = strchr((char *)local_264,0x29);
                    if (pcVar8 == (char *)0x0) {
                      fputs(DAT_0000c068 /* "missing ')'\n" */,(FILE *)*DAT_0000c06c);
                      pbVar12 = (byte *)0x0;
                    }
                    else {
                      pbVar12 = (byte *)(pcVar8 + 1);
                      *pcVar8 = '\0';
                    }
                    pcVar8 = (char *)FUN_0000a3e4(param_1,local_264);
                    if (pcVar8 == (char *)0x0) {
                      return 0xffffffff;
                    }
                    fputs(pcVar8,(FILE *)*DAT_0000c06c);
                    local_264 = pbVar12;
                  }
                  else {
                    pFVar2 = (FILE *)*DAT_0000c06c;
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
                pFVar2 = (FILE *)*DAT_0000c06c;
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
              pFVar2 = (FILE *)*DAT_0000c06c;
              pcVar8 = DAT_0000c070 /* "unkown control tag: \"%s\"\n" */;
              goto LAB_0000c334;
            }
            if (param_1[2] != 0) {
              return 0;
            }
            bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            while ((bVar1 & 0x20) != 0) {
              local_264 = local_264 + 1;
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
            }
            local_264 = (byte *)FUN_0000a118(local_264,auStack_160);
            pcVar8 = DAT_0000c018 /* "cannot get ident!\n" */;
            if (local_264 != (byte *)0x0) {
              bVar1 = *(byte *)(*piVar13 + (uint)*local_264 * 2);
              pbVar12 = local_264;
              while ((bVar1 & 0x20) != 0) {
                bVar1 = *(byte *)(*piVar13 + (uint)pbVar12[1] * 2);
                pbVar12 = pbVar12 + 1;
              }
              pcVar8 = DAT_0000c020 /* "':=' required" */;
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
                  iVar3 = FUN_00016858();
LAB_0000bd8c:
                  uVar9 = FUN_000098f8(param_1,auStack_160,iVar3);
                  return uVar9;
                }
                local_264 = local_264 + 2;
                pcVar8 = strchr((char *)local_264,0x29);
                if (pcVar8 != (char *)0x0) {
                  *pcVar8 = '\0';
                }
                iVar3 = FUN_0000a3e4(param_1,local_264);
                pcVar8 = DAT_0000c01c /* "eval_expr failed!\n" */;
                if (iVar3 != 0) goto LAB_0000bd8c;
              }
            }
          }
        }
      }
    }
  }
LAB_0000b16c:
  pFVar2 = (FILE *)*DAT_0000bf7c;
LAB_0000b170:
  fputs(pcVar8,pFVar2);
  return 0xffffffff;
}


