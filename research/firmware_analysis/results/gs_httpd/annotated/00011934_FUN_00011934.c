/* 00011934 FUN_00011934 */

uint FUN_00011934(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  FILE *pFVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  undefined4 uVar8;
  size_t sVar9;
  char *pcVar10;
  byte *extraout_r2;
  byte *extraout_r2_00;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  byte *local_270;
  byte abStack_26c [256];
  undefined1 auStack_16c [128];
  undefined1 auStack_ec [128];
  byte bStack_6c;
  byte abStack_6b [31];
  byte bStack_4c;
  byte abStack_4b [31];
  
  local_270 = param_2;
  while( true ) {
    pbVar11 = local_270;
    bVar1 = *local_270;
    iVar2 = isspace((uint)bVar1);
    if (iVar2 == 0) break;
    local_270 = pbVar11 + 1;
  }
  iVar2 = isalpha((uint)bVar1);
  if (iVar2 == 0) {
    pFVar3 = (FILE *)_reent_stderr();
    pcVar10 = DAT_00011d58 /* %s:%s():%d: invalid tag name: %s */;
    uVar8 = DAT_00011d54;
    pbVar11 = local_270;
LAB_00012058:
    fprintf(pFVar3,pcVar10,DAT_000121d8 /* csp.c */,DAT_000121dc /* process_ctrl_tag */,uVar8,pbVar11);
    return 0xffffffff;
  }
  while( true ) {
    pbVar11 = local_270;
    uVar12 = (uint)*local_270;
    iVar2 = isalpha(uVar12);
    if (iVar2 == 0) break;
    local_270 = pbVar11 + 1;
  }
  iVar2 = isspace(uVar12);
  if (iVar2 == 0) {
    if (uVar12 != 0) {
      pFVar3 = (FILE *)_reent_stderr();
      pcVar10 = DAT_00011d60 /* %s:%s():%d: trailing charator: %c */;
      uVar8 = DAT_00011d5c;
      pbVar11 = (byte *)(uint)*local_270;
      goto LAB_00012058;
    }
  }
  else {
    *pbVar11 = 0;
    local_270 = local_270 + 1;
  }
  iVar2 = strcmp((char *)param_2,DAT_00011d64);
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)FUN_000103cc(param_1);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 1;
      if (param_1[2] != 0) {
        puVar4[1] = 0xffffffff;
        return 0;
      }
      puVar4[1] = 0;
      iVar2 = FUN_00011530(param_1,local_270);
      puVar4[1] = iVar2;
      if (iVar2 != 0) {
        return 0;
      }
      param_1[2] = 1;
      return 0;
    }
    pFVar3 = (FILE *)_reent_stderr();
    pcVar10 = DAT_00011d68 /* to many nested control */;
  }
  else {
    iVar2 = strcmp((char *)param_2,DAT_00011d6c /* elif */);
    if (iVar2 == 0) {
      piVar14 = (int *)param_1[0x66];
      if ((piVar14 != (int *)0x0) && (*piVar14 == 1)) {
        if (piVar14[1] < 0) {
          return 0;
        }
        param_1[2] = 1;
        if (piVar14[1] != 0) {
          return 0;
        }
        iVar2 = FUN_00011530(param_1,local_270);
        piVar14[1] = iVar2;
        if (iVar2 == 0) {
          return 0;
        }
LAB_00011ae4:
        param_1[2] = 0;
        return 0;
      }
      pFVar3 = (FILE *)_reent_stderr();
      pcVar10 = DAT_00011d70 /* elif not match */;
    }
    else {
      iVar2 = strcmp((char *)param_2,DAT_00011d74 /* else */);
      if (iVar2 == 0) {
        piVar14 = (int *)param_1[0x66];
        if ((piVar14 != (int *)0x0) && (*piVar14 == 1)) {
          if (piVar14[1] < 0) {
            return 0;
          }
          if (piVar14[1] != 0) {
            param_1[2] = 1;
            return 0;
          }
          param_1[2] = 0;
          return 0;
        }
        pFVar3 = (FILE *)_reent_stderr();
        pcVar10 = DAT_00011d78 /* else not match */;
      }
      else {
        iVar2 = strcmp((char *)param_2,DAT_00011d7c /* endif */);
        if (iVar2 == 0) {
          piVar14 = (int *)param_1[0x66];
          if ((piVar14 != (int *)0x0) && (*piVar14 == 1)) {
            FUN_0001040c(param_1);
            if (piVar14[1] < 0) {
              return 0;
            }
            goto LAB_00011ae4;
          }
          pFVar3 = (FILE *)_reent_stderr();
          pcVar10 = DAT_00011d80 /* endif not match */;
        }
        else {
          iVar2 = strcmp((char *)param_2,DAT_00011d84 /* for */);
          if (iVar2 == 0) {
            puVar4 = (undefined4 *)FUN_000103cc(param_1);
            if (puVar4 == (undefined4 *)0x0) {
              pFVar3 = (FILE *)_reent_stderr();
              pcVar10 = DAT_00011d88 /* too many nested control */;
            }
            else {
              *puVar4 = 2;
              memset(puVar4 + 1,0,0x14);
              if (param_1[2] != 0) {
                return 0;
              }
              while( true ) {
                pbVar11 = local_270;
                bVar1 = *local_270;
                iVar2 = isspace((uint)bVar1);
                if (iVar2 == 0) break;
                local_270 = pbVar11 + 1;
              }
              iVar2 = 0;
              bStack_4c = bVar1;
              while( true ) {
                iVar13 = iVar2 + 1;
                local_270 = local_270 + 1;
                bVar1 = *local_270;
                iVar5 = isalnum((uint)bVar1);
                if (((iVar5 == 0) && (bVar1 != 0x5f)) || (0x1f < iVar13)) break;
                abStack_4b[iVar2] = bVar1;
                iVar2 = iVar13;
              }
              pbVar11 = extraout_r2;
              if (iVar13 < 0x1f) {
                pbVar11 = &bStack_4c;
              }
              if (iVar13 == 0x1e || iVar2 + -0x1d < 0 != SBORROW4(iVar13,0x1e)) {
                pbVar11[iVar13] = 0;
              }
              iVar2 = FUN_000104ac(param_1,&bStack_4c);
              if (iVar2 == 0) {
                pFVar3 = (FILE *)_reent_stderr();
                pcVar10 = DAT_00011d8c /* too many local varialbe */;
              }
              else {
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar5 = isspace((uint)bVar1);
                  if (iVar5 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if (bVar1 == 0x3d) {
                  do {
                    pbVar7 = pbVar11;
                    pbVar11 = pbVar7 + 1;
                    uVar12 = (uint)*pbVar11;
                    local_270 = pbVar11;
                    iVar5 = isspace(uVar12);
                  } while (iVar5 != 0);
                  iVar5 = isdigit(uVar12);
                  if (iVar5 == 0) {
                    if ((uVar12 != 0x24) || (pbVar7[2] != 0x28)) {
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_000121ac /* %s:%s():%d: invalid for statement: %s\n */;
                      uVar8 = DAT_000121a8;
                      pbVar11 = local_270;
                      goto LAB_00012058;
                    }
                    pbVar11 = (byte *)strchr((char *)(pbVar7 + 3),0x29);
                    if (pbVar11 == (byte *)0x0) {
                      local_270 = pbVar11;
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_00011d94 /* ) missing! */;
                      goto LAB_000125f4;
                    }
                    local_270 = pbVar11 + 1;
                    *pbVar11 = 0;
                    iVar5 = FUN_00010d28(param_1,pbVar7 + 3);
                    if (iVar5 == 0) {
                      return 0xffffffff;
                    }
                    iVar5 = FUN_00010664(iVar5,puVar4 + 1);
                    if (iVar5 < 0) {
                      return 0xffffffff;
                    }
                  }
                  else {
                    lVar6 = strtol((char *)pbVar11,(char **)&local_270,0);
                    puVar4[1] = lVar6;
                  }
                  while (pbVar11 = local_270, iVar5 = isspace((uint)*local_270), iVar5 != 0) {
                    local_270 = pbVar11 + 1;
                  }
                  iVar5 = strncmp((char *)pbVar11,DAT_000121b0,2);
                  if (iVar5 == 0) {
                    pbVar11 = local_270 + 2;
                    while( true ) {
                      uVar12 = (uint)*pbVar11;
                      local_270 = pbVar11;
                      iVar5 = isspace(uVar12);
                      if (iVar5 == 0) break;
                      pbVar11 = pbVar11 + 1;
                    }
                    iVar5 = isdigit(uVar12);
                    if (iVar5 == 0) {
                      if ((uVar12 != 0x24) || (pbVar11[1] != 0x28)) {
                        pFVar3 = (FILE *)_reent_stderr();
                        pcVar10 = DAT_000121c4 /* %s:%s():%d: invalid to statement: %s\n */;
                        uVar8 = DAT_000121c0;
                        pbVar11 = local_270;
                        goto LAB_00012058;
                      }
                      pbVar7 = (byte *)strchr((char *)(pbVar11 + 2),0x29);
                      if (pbVar7 == (byte *)0x0) {
                        local_270 = pbVar7;
                        pFVar3 = (FILE *)_reent_stderr();
                        pcVar10 = DAT_000121b8 /* ) missing! */;
                        goto LAB_000125f4;
                      }
                      local_270 = pbVar7 + 1;
                      *pbVar7 = 0;
                      iVar5 = FUN_00010d28(param_1,pbVar11 + 2);
                      if (iVar5 == 0) {
                        return 0xffffffff;
                      }
                      iVar5 = FUN_00010664(iVar5,puVar4 + 2);
                      if (iVar5 < 0) {
                        pFVar3 = (FILE *)_reent_stderr();
                        pcVar10 = DAT_000121bc /* 'to' must follow a numeric expression */;
                        goto LAB_000125f4;
                      }
                    }
                    else {
                      lVar6 = strtol((char *)pbVar11,(char **)&local_270,0);
                      puVar4[2] = lVar6;
                    }
                    while( true ) {
                      pbVar11 = local_270;
                      bVar1 = *local_270;
                      iVar5 = isspace((uint)bVar1);
                      if (iVar5 == 0) break;
                      local_270 = pbVar11 + 1;
                    }
                    if (bVar1 == 0) {
                      puVar4[3] = 1;
                    }
                    else {
                      iVar5 = strncmp((char *)pbVar11,DAT_000121c8 /* step */,4);
                      if (iVar5 != 0) {
                        return 0xffffffff;
                      }
                      pbVar11 = local_270 + 4;
                      while( true ) {
                        uVar12 = (uint)*pbVar11;
                        local_270 = pbVar11;
                        iVar5 = isspace(uVar12);
                        if (iVar5 == 0) break;
                        pbVar11 = pbVar11 + 1;
                      }
                      iVar5 = isdigit(uVar12);
                      if (((iVar5 == 0) && (uVar12 != 0x2d)) && (uVar12 != 0x2b)) {
                        if ((uVar12 != 0x24) || (pbVar11[1] != 0x28)) {
                          pFVar3 = (FILE *)_reent_stderr();
                          pcVar10 = DAT_000121d4 /* %s:%s():%d: invalid step statement: %s\n */;
                          uVar8 = DAT_000121d0;
                          pbVar11 = local_270;
                          goto LAB_00012058;
                        }
                        pbVar7 = (byte *)strchr((char *)(pbVar11 + 2),0x29);
                        if (pbVar7 == (byte *)0x0) {
                          local_270 = pbVar7;
                          pFVar3 = (FILE *)_reent_stderr();
                          pcVar10 = DAT_000121b8 /* ) missing! */;
                        }
                        else {
                          local_270 = pbVar7 + 1;
                          *pbVar7 = 0;
                          iVar5 = FUN_00010d28(param_1,pbVar11 + 2);
                          if (iVar5 == 0) {
                            return 0xffffffff;
                          }
                          iVar5 = FUN_00010664(iVar5,puVar4 + 3);
                          if (-1 < iVar5) goto LAB_00012070;
                          pFVar3 = (FILE *)_reent_stderr();
                          pcVar10 = DAT_000121cc /* 'step' must follow a numeric expression */;
                        }
                        goto LAB_000125f4;
                      }
                      lVar6 = strtol((char *)pbVar11,(char **)&local_270,0);
                      puVar4[3] = lVar6;
                    }
LAB_00012070:
                    iVar5 = puVar4[3];
                    if (iVar5 == 0) {
                      return 0xffffffff;
                    }
                    if (((int)puVar4[1] < (int)puVar4[2]) && (iVar5 < 0)) {
                      return 0xffffffff;
                    }
                    if (((int)puVar4[2] < (int)puVar4[1]) && (0 < iVar5)) {
                      return 0xffffffff;
                    }
                    sprintf((char *)(iVar2 + 0x20),DAT_000121e0);
                    puVar4[4] = iVar2;
                    uVar8 = (**(code **)(*(int *)*param_1 + 4))();
                    puVar4[5] = uVar8;
                    sVar9 = strlen((char *)param_1[0x167]);
                    puVar4[5] = puVar4[5] - sVar9;
                    return 0;
                  }
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_000121b4 /* 'to' expected */;
                }
                else {
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00011d90 /* = expected! */;
                }
              }
            }
          }
          else {
            iVar2 = strcmp((char *)param_2,DAT_000121e4 /* done */);
            if (iVar2 == 0) {
              piVar14 = (int *)param_1[0x66];
              if (*piVar14 != 2) {
                return 0;
              }
              iVar5 = piVar14[3];
              iVar2 = piVar14[1] + iVar5;
              piVar14[1] = iVar2;
              if (((iVar5 < 1) || (piVar14[2] < iVar2)) && ((-1 < iVar5 || (iVar2 < piVar14[2])))) {
                FUN_0001040c(param_1);
                return 0;
              }
              sprintf((char *)(piVar14[4] + 0x20),DAT_000121e0,piVar14[1]);
              (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar14[5],0);
              return 0;
            }
            iVar2 = strcmp((char *)param_2,DAT_000121e8 /* local */);
            if (iVar2 == 0) {
              if (param_1[2] != 0) {
                return 0;
              }
              while( true ) {
                pbVar11 = local_270;
                bVar1 = *local_270;
                iVar2 = isspace((uint)bVar1);
                if (iVar2 == 0) break;
                local_270 = pbVar11 + 1;
              }
              iVar2 = 0;
              bStack_6c = bVar1;
              while( true ) {
                iVar13 = iVar2 + 1;
                pbVar11 = pbVar11 + 1;
                bVar1 = *pbVar11;
                local_270 = pbVar11;
                iVar5 = isalnum((uint)bVar1);
                if (((iVar5 == 0) && (bVar1 != 0x5f)) || (0x1f < iVar13)) break;
                abStack_6b[iVar2] = bVar1;
                iVar2 = iVar13;
              }
              pbVar11 = extraout_r2_00;
              if (iVar13 < 0x1f) {
                pbVar11 = &bStack_6c;
              }
              if (iVar13 == 0x1e || iVar2 + -0x1d < 0 != SBORROW4(iVar13,0x1e)) {
                pbVar11[iVar13] = 0;
              }
              param_2 = &bStack_6c;
              iVar2 = FUN_00010440(param_1,param_2);
              if (iVar2 != 0) {
                pFVar3 = (FILE *)_reent_stderr();
                pcVar10 = DAT_00012620 /* local variable "%.32s" already exist\n */;
LAB_00012a34:
                fprintf(pFVar3,pcVar10,param_2);
                return 0xffffffff;
              }
              iVar2 = FUN_000104ac(param_1,param_2);
              if (iVar2 != 0) {
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar5 = isspace((uint)bVar1);
                  if (iVar5 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if (bVar1 != 0x3a) {
                  return 0;
                }
                if (pbVar11[1] != 0x3d) {
                  return 0;
                }
                pbVar11 = pbVar11 + 2;
                while( true ) {
                  bVar1 = *pbVar11;
                  local_270 = pbVar11;
                  iVar5 = isspace((uint)bVar1);
                  if (iVar5 == 0) break;
                  pbVar11 = pbVar11 + 1;
                }
                if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                  local_270 = pbVar11 + 2;
                  pcVar10 = strchr((char *)local_270,0x29);
                  if (pcVar10 != (char *)0x0) {
                    *pcVar10 = '\0';
                  }
                  pcVar10 = (char *)FUN_00010d28(param_1,local_270);
                  if (pcVar10 == (char *)0x0) {
                    return 0xffffffff;
                  }
                }
                else {
                  pcVar10 = (char *)chop(pbVar11);
                }
                strncpy((char *)(iVar2 + 0x20),pcVar10,0x100);
                return 0;
              }
              pFVar3 = (FILE *)_reent_stderr();
              pcVar10 = DAT_00012624 /* too many local varialbe\n */;
            }
            else {
              iVar2 = strcmp((char *)param_2,DAT_00012628 /* gain */);
              if (iVar2 == 0) {
                if (param_1[2] != 0) {
                  return 0;
                }
                while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), uVar8 = DAT_00012634 /* process_ctrl_tag */,
                      pcVar10 = DAT_00012630 /* %s(): %d\n */, iVar2 != 0) {
                  local_270 = pbVar11 + 1;
                }
                printf(DAT_00012630 /* %s(): %d\n */,DAT_00012634 /* process_ctrl_tag */,DAT_0001262c);
                local_270 = (byte *)FUN_00010aa8(local_270,auStack_ec);
                if (local_270 == (byte *)0x0) {
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00012638 /* cannot get ident!\n */;
                  goto LAB_000125f4;
                }
                printf(pcVar10,uVar8,DAT_0001263c);
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar2 = isspace((uint)bVar1);
                  if (iVar2 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if ((bVar1 == 0x3a) && (pbVar11[1] == 0x3d)) {
                  pbVar11 = pbVar11 + 2;
                  while( true ) {
                    bVar1 = *pbVar11;
                    local_270 = pbVar11;
                    iVar2 = isspace((uint)bVar1);
                    if (iVar2 == 0) break;
                    pbVar11 = pbVar11 + 1;
                  }
                  if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                    local_270 = pbVar11 + 2;
                    pcVar10 = strchr((char *)local_270,0x29);
                    if (pcVar10 != (char *)0x0) {
                      *pcVar10 = '\0';
                    }
                    iVar2 = FUN_00010d28(param_1,local_270);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_00012640 /* eval_expr failed!\n */;
                      goto LAB_000125f4;
                    }
                  }
                  else {
                    iVar2 = chop(pbVar11);
                  }
                  uVar12 = dsp_gain_setting(auStack_ec,iVar2);
                  return uVar12;
                }
              }
              else {
                iVar2 = strcmp((char *)param_2,DAT_00012644 /* set */);
                if (iVar2 != 0) {
                  iVar2 = strcmp((char *)param_2,DAT_0001264c /* call */);
                  if (iVar2 == 0) {
                    if (param_1[2] != 0) {
                      return 0;
                    }
                    while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                      local_270 = pbVar11 + 1;
                    }
                    uVar12 = FUN_000111bc(param_1,pbVar11);
                    if ((int)uVar12 < 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      sVar9 = strlen((char *)local_270);
                      fprintf(pFVar3,DAT_00012a40 /* %s:%s():%d: function call %s.%s failed!\n */,DAT_00012a44 /* csp.c */,DAT_00012a48 /* process_ctrl_tag */,DAT_00012a3c,local_270,
                              local_270 + sVar9 + 1);
                      return uVar12;
                    }
                    return uVar12;
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a4c /* include */);
                  if (iVar2 == 0) {
                    while( true ) {
                      pbVar11 = local_270;
                      bVar1 = *local_270;
                      iVar2 = isspace((uint)bVar1);
                      if (iVar2 == 0) break;
                      local_270 = pbVar11 + 1;
                    }
                    if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                      local_270 = pbVar11 + 2;
                      pcVar10 = strchr((char *)local_270,0x29);
                      if (pcVar10 != (char *)0x0) {
                        *pcVar10 = '\0';
                      }
                      local_270 = (byte *)FUN_00010d28(param_1,local_270);
                      if (local_270 == (byte *)0x0) {
                        return 0xffffffff;
                      }
                    }
                    else {
                      local_270 = (byte *)chop(pbVar11);
                    }
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00012a50 /* include %s\n */,local_270);
                    pbVar11 = local_270;
                    if ((*local_270 != 0x2f) && (*(int *)(*param_1 + 8) != 0)) {
                      pbVar11 = abStack_26c;
                      snprintf((char *)pbVar11,0xff,DAT_00012a54 /* %s/%s */,*(int *)(*param_1 + 8),local_270);
                    }
                    piVar14 = (int *)csp_input_open(pbVar11);
                    if (piVar14 == (int *)0x0) {
                      return 0;
                    }
                    iVar2 = *param_1;
                    *param_1 = (int)piVar14;
                    uVar12 = csp_page_exec(param_1);
                    (**(code **)(*piVar14 + 0xc))(piVar14);
                    *param_1 = iVar2;
                    return uVar12;
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a58 /* output */);
                  if (iVar2 == 0) {
                    if (param_1[2] != 0) {
                      return 0;
                    }
                    while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                      local_270 = pbVar11 + 1;
                    }
                    chop(pbVar11);
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00012a5c /* set output: %s\n */,local_270);
                    iVar2 = strcasecmp((char *)local_270,DAT_00012a60 /* disable */);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      fprintf(pFVar3,DAT_00012a64 /* disable output\n */);
                      param_1[3] = 1;
                      return 0;
                    }
                    iVar2 = strcasecmp((char *)local_270,DAT_00012a68 /* enable */);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      fprintf(pFVar3,DAT_00012a6c /* enable output\n */);
                      param_1[3] = 0;
                      return 0;
                    }
                    iVar2 = strcasecmp((char *)local_270,DAT_00012a70 /* html-safe */);
                    if ((iVar2 != 0) &&
                       (iVar2 = strcasecmp((char *)local_270,DAT_00012a74 /* xml-safe */), iVar2 != 0)) {
                      iVar2 = strcasecmp((char *)local_270,DAT_00012a7c /* url-encoded */);
                      if (iVar2 == 0) {
                        param_1[4] = DAT_00012a80;
                        return 0;
                      }
                      iVar2 = strcasecmp((char *)local_270,DAT_00012a84 /* none */);
                      if (iVar2 == 0) {
                        param_1[4] = 0;
                        return 0;
                      }
                      return 0xffffffff;
                    }
                    param_1[4] = DAT_00012a78;
                    return 0;
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a88 /* exit */);
                  if (iVar2 == 0) {
                    return (uint)(param_1[2] == 0);
                  }
                  iVar2 = strcmp((char *)param_2,DAT_00012a8c /* trace */);
                  if (iVar2 == 0) {
                    if (param_1[2] != 0) {
                      return 0;
                    }
                    while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                      local_270 = pbVar11 + 1;
                    }
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00012a90 /* trace:  */);
                    while( true ) {
                      while( true ) {
                        if (*local_270 == 0) {
                          pFVar3 = (FILE *)_reent_stderr();
                          fputc(10,pFVar3);
                          return 0;
                        }
                        if ((*local_270 == 0x24) && (local_270[1] == 0x28)) break;
                        bVar1 = *local_270;
                        pFVar3 = (FILE *)_reent_stderr();
                        fputc((uint)bVar1,pFVar3);
                        local_270 = local_270 + 1;
                      }
                      local_270 = local_270 + 2;
                      pcVar10 = strchr((char *)local_270,0x29);
                      if (pcVar10 == (char *)0x0) {
                        pFVar3 = (FILE *)_reent_stderr();
                        fprintf(pFVar3,DAT_00012a94 /* missing ')'\n */);
                        pbVar11 = (byte *)0x0;
                      }
                      else {
                        pbVar11 = (byte *)(pcVar10 + 1);
                        *pcVar10 = '\0';
                      }
                      pcVar10 = (char *)FUN_00010d28(param_1,local_270);
                      if (pcVar10 == (char *)0x0) break;
                      pFVar3 = (FILE *)_reent_stderr();
                      fputs(pcVar10,pFVar3);
                      local_270 = pbVar11;
                    }
                    return 0xffffffff;
                  }
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00012a98 /* unkown control tag: "%s"\n */;
                  goto LAB_00012a34;
                }
                if (param_1[2] != 0) {
                  return 0;
                }
                while (pbVar11 = local_270, iVar2 = isspace((uint)*local_270), iVar2 != 0) {
                  local_270 = pbVar11 + 1;
                }
                local_270 = (byte *)FUN_00010a34(pbVar11,auStack_16c);
                if (local_270 == (byte *)0x0) {
                  pFVar3 = (FILE *)_reent_stderr();
                  pcVar10 = DAT_00012638 /* cannot get ident!\n */;
                  goto LAB_000125f4;
                }
                while( true ) {
                  pbVar11 = local_270;
                  bVar1 = *local_270;
                  iVar2 = isspace((uint)bVar1);
                  if (iVar2 == 0) break;
                  local_270 = pbVar11 + 1;
                }
                if ((bVar1 == 0x3a) && (pbVar11[1] == 0x3d)) {
                  pbVar11 = pbVar11 + 2;
                  while( true ) {
                    bVar1 = *pbVar11;
                    local_270 = pbVar11;
                    iVar2 = isspace((uint)bVar1);
                    if (iVar2 == 0) break;
                    pbVar11 = pbVar11 + 1;
                  }
                  if ((bVar1 == 0x24) && (pbVar11[1] == 0x28)) {
                    local_270 = pbVar11 + 2;
                    pcVar10 = strchr((char *)local_270,0x29);
                    if (pcVar10 != (char *)0x0) {
                      *pcVar10 = '\0';
                    }
                    iVar2 = FUN_00010d28(param_1,local_270);
                    if (iVar2 == 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      pcVar10 = DAT_00012640 /* eval_expr failed!\n */;
                      goto LAB_000125f4;
                    }
                  }
                  else {
                    iVar2 = chop(pbVar11);
                  }
                  uVar12 = csp_setvar(param_1,auStack_16c,iVar2);
                  return uVar12;
                }
              }
              pFVar3 = (FILE *)_reent_stderr();
              pcVar10 = DAT_00012648 /* ':=' required */;
            }
          }
        }
      }
    }
  }
LAB_000125f4:
  fprintf(pFVar3,pcVar10);
  return 0xffffffff;
}


