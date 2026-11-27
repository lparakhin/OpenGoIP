/* 00009d94 FUN_00009d94 */

void FUN_00009d94(int param_1,undefined4 param_2)

{
  size_t sVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  ssize_t sVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  size_t sVar11;
  char acStack_824 [512];
  undefined4 local_624;
  undefined1 local_620;
  char local_61c [5];
  byte local_617;
  size_t sStack_4e8;
  undefined1 local_4e0 [4];
  undefined1 local_4dc [4];
  undefined1 local_4d0 [4];
  undefined1 local_4cc [4];
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char local_4a8 [8];
  char acStack_4a0 [56];
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 local_45c;
  size_t local_458;
  undefined1 local_454 [3];
  undefined1 local_451;
  int local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined1 local_43c [4];
  undefined1 local_438 [4];
  undefined1 local_434 [4];
  undefined1 auStack_430 [4];
  undefined1 uStack_42c;
  undefined1 uStack_428;
  char local_41c [1024];
  
  pcVar3 = (char *)FUN_0000968c(param_2);
  iVar4 = strncmp(pcVar3,DAT_0000a0ec /* "+SIMDATA" */,8);
  if (iVar4 != 0) {
    iVar4 = strncmp(pcVar3,DAT_0000a0f0 /* "+SIMRESET" */,9);
    if (iVar4 == 0) {
      *DAT_0000a0f4 = 0;
      *DAT_0000a0f8 = 0;
      *DAT_0000a0fc = 0;
      *DAT_0000a100 = 0;
      sVar11 = 0x20;
      sVar1 = *(size_t *)(param_1 + 0x14);
      local_460 = 0x320002;
      iVar4 = snprintf(acStack_4a0,0x40,DAT_0000ac2c /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
      FUN_00012778(acStack_4a0,iVar4,&local_4c0);
      local_450 = *(undefined4 *)(param_1 + 0x14);
      local_45c = DAT_0000ac30;
      local_454 = (undefined1  [3])((uint3)(byte)(local_460 >> 0x18) << 8);
      uVar7 = (undefined1)(local_460 >> 8);
      _local_454 = CONCAT13(uVar7,local_454);
      _local_454 = CONCAT31(stack0xfffffbad,(char)(local_460 >> 0x10));
      local_454 = (undefined1  [3])CONCAT12((char)local_460,local_454._0_2_);
      _local_454 = CONCAT13(uVar7,local_454);
      *(undefined4 *)(param_1 + 0x8b0) = 1;
      piVar8 = DAT_0000ac34;
      local_44c = local_4c0;
      local_448 = local_4bc;
      local_444 = uStack_4b8;
      local_440 = uStack_4b4;
      local_458 = sVar1;
      if (*DAT_0000ac34 != 0) {
        if (*(int *)(param_1 + 0xc) == 1) {
          sVar11 = 0x24;
          memmove(local_454,&local_458,0x1c);
          local_438[0] = 0;
          local_458 = 0x24;
        }
        FUN_000149b0(&local_45c,sVar11,*piVar8);
      }
      iVar4 = *(int *)(param_1 + 4);
      if (*(int *)(param_1 + 0xc) == 1) {
        if ((-1 < iVar4) && (sVar6 = send(iVar4,&local_45c,sVar11,0x40), sVar6 < 0)) {
          FUN_000116e0(0,DAT_0000ac40 /* "simReset" */,DAT_0000ac44 /* "cli.c" */,DAT_0000ac3c);
          FUN_0000ecb8(*(undefined4 *)(param_1 + 4),param_1,DAT_0000ac48);
          close(*(int *)(param_1 + 4));
          *(undefined4 *)(param_1 + 4) = 0xffffffff;
          FUN_00015bfc(*(undefined4 *)(param_1 + 0x48),1);
        }
      }
      else {
        sVar6 = sendto(iVar4,&local_45c,sVar11,0x40,(sockaddr *)(param_1 + 0x24),
                       *(socklen_t *)(param_1 + 0x34));
        if (sVar6 < 0) {
          FUN_000116e0(0,DAT_0000ac40 /* "simReset" */,DAT_0000ac44 /* "cli.c" */,0x104);
          *(char *)(param_1 + 0x895) = *(char *)(param_1 + 0x895) + -1;
          if (*(char *)(param_1 + 0x895) == '\0') {
            FUN_0000d4e8(param_1);
            return;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x895) = 10;
        }
        thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x40));
        FUN_0000a9c4(param_1);
      }
      return;
    }
    iVar4 = strncmp(pcVar3,DAT_0000a104 /* "MBUSY" */,5);
    if (iVar4 == 0) {
      FUN_0000b37c(param_1,0x15);
      puVar5 = *(undefined4 **)(param_1 + 0x474);
      uVar9 = 0x15;
    }
    else {
      iVar4 = strncmp(pcVar3,DAT_0000a108 /* "MIDLE" */,5);
      if (iVar4 != 0) {
        iVar4 = strncmp(pcVar3,DAT_0000a10c /* "MLOGIN" */,6);
        if (iVar4 == 0) {
          FUN_0000b37c(param_1,0x1f);
          thunk_FUN_000159b0(*(undefined4 *)(*(int *)(param_1 + 0x890) + 4));
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_0000a110 /* "MLOGOUT" */,7);
        if (iVar4 == 0) {
          FUN_0000b37c(param_1,0x1e);
          puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
          uVar9 = DAT_0000a114;
        }
        else {
          iVar4 = strncmp(pcVar3,DAT_0000a118 /* "MDOWN" */,5);
          if (iVar4 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 1;
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a11c /* "MUP" */,3);
          if (iVar4 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 0;
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a120 /* "MCUE" */,4);
          if (iVar4 == 0) {
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar4 = **(int **)(param_1 + 0x20);
            pcVar3 = DAT_0000a120 /* "MCUE" */;
LAB_00009f90:
            write(iVar4,pcVar3,4);
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a124 /* "MCUD" */,4);
          if (iVar4 == 0) {
            if (*(int **)(param_1 + 0x20) != (int *)0x0) {
              write(**(int **)(param_1 + 0x20),DAT_0000a124 /* "MCUD" */,4);
            }
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar4 = **(int **)(param_1 + 0x20);
            pcVar3 = DAT_0000a124 /* "MCUD" */;
            goto LAB_00009f90;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a128 /* "GEXP" */,4);
          if (iVar4 == 0) {
            uVar9 = *(undefined4 *)(param_1 + 0x14);
            uStack_468 = 0x460002;
            iVar4 = snprintf(local_4a8,0x40,DAT_0000b8a8 /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
            FUN_00012778(local_4a8,iVar4,&stack0xfffffb38);
            local_458 = *(size_t *)(param_1 + 0x14);
            uStack_464 = DAT_0000b8ac;
            local_45c._0_2_ = (undefined2)((uint)uStack_468 >> 0x10);
            local_45c._0_3_ = CONCAT12((char)uStack_468,(undefined2)local_45c);
            local_45c = CONCAT13((char)((uint)uStack_468 >> 8),(undefined3)local_45c);
            sStack_4e8 = 0x38;
            local_44c = local_4c0;
            local_448 = local_4bc;
            local_460 = uVar9;
            sscanf(pcVar3 + 4,DAT_0000b8b0 /* "%d,%d,%d,%d,%d,%d" */,local_4cc,local_4d0);
            memcpy(&local_444,local_4cc,4);
            memcpy(&local_440,local_4d0,4);
            memcpy(local_43c,&stack0xfffffb2c,4);
            memcpy(local_438,&stack0xfffffb28,4);
            memcpy(local_434,local_4dc,4);
            piVar8 = DAT_0000b8b4;
            memcpy(auStack_430,local_4e0,4);
            uStack_42c = 0;
            if (*piVar8 != 0) {
              if (*(int *)(param_1 + 0xc) == 1) {
                sStack_4e8 = 0x3c;
                memmove(&local_45c,&local_460,0x34);
                uStack_428 = 0;
                local_460 = 0x3c;
              }
              FUN_000149b0(&uStack_464,sStack_4e8,*piVar8);
            }
            iVar4 = *(int *)(param_1 + 4);
            if (*(int *)(param_1 + 0xc) == 1) {
              if ((-1 < iVar4) && (sVar6 = send(iVar4,&uStack_464,sStack_4e8,0x40), sVar6 < 0)) {
                FUN_000116e0(0,DAT_0000b8c0 /* "report_module_call_limit" */,DAT_0000b8c4 /* "cli.c" */,DAT_0000b8bc);
                FUN_0000ecb8(*(undefined4 *)(param_1 + 4),param_1,DAT_0000b8c8);
                close(*(int *)(param_1 + 4));
                *(undefined4 *)(param_1 + 4) = 0xffffffff;
                FUN_00015bfc(*(undefined4 *)(param_1 + 0x48),1);
              }
            }
            else {
              sVar6 = sendto(iVar4,&uStack_464,sStack_4e8,0x40,(sockaddr *)(param_1 + 0x24),
                             *(socklen_t *)(param_1 + 0x34));
              if (sVar6 < 0) {
                FUN_000116e0(0,DAT_0000b8c0 /* "report_module_call_limit" */,DAT_0000b8c4 /* "cli.c" */,DAT_0000b8d0);
                *(char *)(param_1 + 0x895) = *(char *)(param_1 + 0x895) + -1;
                if (*(char *)(param_1 + 0x895) == '\0') {
                  FUN_0000d4e8(param_1);
                  return;
                }
              }
              else {
                *(undefined1 *)(param_1 + 0x895) = 10;
              }
              FUN_0000a870(param_1,&uStack_464,sStack_4e8,0x46);
            }
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a12c /* "LOG" */,3);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 3;
            uVar7 = 0x47;
LAB_0000dbdc:
            iVar10 = *(int *)(param_1 + 0x10);
            sVar1 = *(size_t *)(param_1 + 0x14);
            *(int *)(param_1 + 0x10) = iVar10 + 1;
            local_460 = (uint)CONCAT12(uVar7,2);
            iVar4 = snprintf(acStack_4a0,0x40,DAT_0000de3c /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
            FUN_00012778(acStack_4a0,iVar4,&local_4c0);
            local_45c = DAT_0000de40;
            local_454 = (undefined1  [3])((uint3)(byte)(local_460 >> 0x18) << 8);
            uVar7 = (undefined1)(local_460 >> 8);
            _local_454 = CONCAT13(uVar7,local_454);
            _local_454 = CONCAT31(stack0xfffffbad,(char)(local_460 >> 0x10));
            local_454 = (undefined1  [3])CONCAT12((char)local_460,local_454._0_2_);
            _local_454 = CONCAT13(uVar7,local_454);
            local_44c = local_4c0;
            local_448 = local_4bc;
            local_444 = uStack_4b8;
            local_440 = uStack_4b4;
            if (*(char *)(param_1 + 0x894) == '\0' && pcVar3 != (char *)0x0) {
              local_458 = sVar1;
              local_450 = iVar10;
              sVar1 = strlen(pcVar3);
              memcpy(local_43c,pcVar3,sVar1);
              sVar1 = strlen(pcVar3);
              piVar8 = DAT_0000de44;
              iVar4 = *DAT_0000de44;
              sVar11 = sVar1 + 0x20;
              local_43c[sVar1] = 0;
              if (iVar4 != 0) {
                if (*(int *)(param_1 + 0xc) == 1) {
                  sVar11 = sVar1 + 0x24;
                  memmove(local_454,&local_458,sVar1 + 0x1c);
                  local_458 = sVar11;
                  local_438[sVar1] = 0;
                }
                FUN_000149b0(&local_45c,sVar11,*piVar8);
              }
              iVar4 = *(int *)(param_1 + 4);
              if (*(int *)(param_1 + 0xc) == 1) {
                if ((-1 < iVar4) && (sVar6 = send(iVar4,&local_45c,sVar11,0x40), sVar6 < 0)) {
                  FUN_000116e0(0,DAT_0000de4c /* "report_module_message" */,DAT_0000de50 /* "cli.c" */,0x1ec);
                  FUN_0000ecb8(*(undefined4 *)(param_1 + 4),param_1,DAT_0000de54);
                  close(*(int *)(param_1 + 4));
                  *(undefined4 *)(param_1 + 4) = 0xffffffff;
                  FUN_00015bfc(*(undefined4 *)(param_1 + 0x48),1);
                }
              }
              else {
                sVar6 = sendto(iVar4,&local_45c,sVar11,0x40,(sockaddr *)(param_1 + 0x24),
                               *(socklen_t *)(param_1 + 0x34));
                if (sVar6 < 0) {
                  FUN_000116e0(0,DAT_0000de4c /* "report_module_message" */,DAT_0000de50 /* "cli.c" */,DAT_0000de5c);
                  *(char *)(param_1 + 0x895) = *(char *)(param_1 + 0x895) + -1;
                  if (*(char *)(param_1 + 0x895) == '\0') {
                    FUN_0000d4e8(param_1);
                  }
                }
                else {
                  *(undefined1 *)(param_1 + 0x895) = 10;
                }
              }
            }
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a130 /* "SMSID" */,5);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 5;
            uVar7 = 0x49;
            goto LAB_0000dbdc;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a134 /* "IMEI" */,4);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 4;
            uVar7 = 0x48;
            goto LAB_0000dbdc;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a138 /* "IMSI" */,4);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 4;
            uVar7 = 0x4a;
            goto LAB_0000dbdc;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a13c /* "SMSLM" */,5);
          if (iVar4 == 0) {
            uVar9 = *(undefined4 *)(param_1 + 0x14);
            uStack_468 = 0x4b0002;
            iVar4 = snprintf(local_4a8,0x40,DAT_0000bb38 /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
            FUN_00012778(local_4a8,iVar4,&stack0xfffffb38);
            local_458 = *(size_t *)(param_1 + 0x14);
            sVar1 = 0x28;
            uStack_464 = DAT_0000bb3c;
            local_45c._0_2_ = (undefined2)((uint)uStack_468 >> 0x10);
            local_45c._0_3_ = CONCAT12((char)uStack_468,(undefined2)local_45c);
            local_45c = CONCAT13((char)((uint)uStack_468 >> 8),(undefined3)local_45c);
            local_44c = local_4c0;
            local_448 = local_4bc;
            local_460 = uVar9;
            sscanf(pcVar3 + 5,DAT_0000bb40 /* "%d,%d" */,local_4cc,local_4d0);
            memcpy(&local_444,local_4cc,4);
            piVar8 = DAT_0000bb44;
            memcpy(&local_440,local_4d0,4);
            local_43c[0] = 0;
            if (*piVar8 != 0) {
              if (*(int *)(param_1 + 0xc) == 1) {
                sVar1 = 0x2c;
                memmove(&local_45c,&local_460,0x24);
                local_438[0] = 0;
                local_460 = 0x2c;
              }
              FUN_000149b0(&uStack_464,sVar1,*piVar8);
            }
            iVar4 = *(int *)(param_1 + 4);
            if (*(int *)(param_1 + 0xc) == 1) {
              if ((-1 < iVar4) && (sVar6 = send(iVar4,&uStack_464,sVar1,0x40), sVar6 < 0)) {
                FUN_000116e0(0,DAT_0000bb4c /* "report_module_sms_limit" */,DAT_0000bb50 /* "cli.c" */,0x1b4);
                FUN_0000ecb8(*(undefined4 *)(param_1 + 4),param_1,DAT_0000bb54);
                close(*(int *)(param_1 + 4));
                *(undefined4 *)(param_1 + 4) = 0xffffffff;
                FUN_00015bfc(*(undefined4 *)(param_1 + 0x48),1);
              }
            }
            else {
              sVar6 = sendto(iVar4,&uStack_464,sVar1,0x40,(sockaddr *)(param_1 + 0x24),
                             *(socklen_t *)(param_1 + 0x34));
              if (sVar6 < 0) {
                FUN_000116e0(0,DAT_0000bb4c /* "report_module_sms_limit" */,DAT_0000bb50 /* "cli.c" */,DAT_0000bb5c);
                *(char *)(param_1 + 0x895) = *(char *)(param_1 + 0x895) + -1;
                if (*(char *)(param_1 + 0x895) == '\0') {
                  FUN_0000d4e8(param_1);
                  return;
                }
              }
              else {
                *(undefined1 *)(param_1 + 0x895) = 10;
              }
              FUN_0000a870(param_1,&uStack_464,sVar1,0x4b);
            }
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a140 /* "REGSTART" */,8);
          if (iVar4 != 0) {
            iVar4 = strncmp(pcVar3,DAT_0000a148 /* "DEBUG" */,5);
            if (iVar4 != 0) {
              return;
            }
            iVar4 = atoi(pcVar3 + 6);
            *DAT_0000a14c = iVar4;
            return;
          }
          puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
          uVar9 = DAT_0000a144;
        }
        *puVar5 = uVar9;
        goto LAB_0000a0b4;
      }
      FUN_0000b37c(param_1,0x14);
      puVar5 = *(undefined4 **)(param_1 + 0x474);
      uVar9 = 0x14;
    }
    *(undefined4 *)(param_1 + 0x470) = uVar9;
LAB_0000a0b4:
    FUN_00015bfc(puVar5,0xffffffff);
    return;
  }
  local_624 = 0;
  local_620 = 0;
  sscanf(pcVar3,DAT_00009d04 /* "+SIMDATA: \"%s\"" */,local_41c);
  pcVar3 = strchr(local_41c,0x22);
  if (pcVar3 == (char *)0x0) {
    FUN_000116e0(0,DAT_00009d0c /* "handle_sim_data" */,DAT_00009d10 /* "callback.c" */,0x43,DAT_00009d08 /* "cli%d error SIMDATA" */,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  *pcVar3 = '\0';
  sVar1 = strlen(local_41c);
  local_624 = CONCAT22(local_624._2_2_,0x7830);
  iVar4 = 0;
  iVar10 = 0;
  while( true ) {
    if ((int)sVar1 <= iVar4) break;
    local_624 = CONCAT13(local_41c[iVar4 + 1],CONCAT12(local_41c[iVar4],(undefined2)local_624));
    uVar2 = strtoul((char *)&local_624,(char **)0x0,0);
    local_61c[iVar10] = (char)uVar2;
    iVar4 = iVar4 + 2;
    iVar10 = iVar10 + 1;
  }
  local_61c[iVar10] = '\0';
  if (local_61c[0] == -0x60) {
    *(char *)(param_1 + 0x8a0) = local_61c[1];
    *(uint *)(param_1 + 0x8a4) = (uint)local_617;
  }
  else {
    *(undefined4 *)(param_1 + 0x8a4) = 0;
    *(undefined1 *)(param_1 + 0x8a0) = 0;
  }
  if (iVar10 == 7) {
    iVar4 = memcmp(local_61c,DAT_00009d14,7);
    if (iVar4 == 0) {
      iVar4 = sprintf(acStack_824,DAT_00009d18 /* "AT+SIMDATA=\"9f0f\"" */);
      FUN_0000a4d0(param_1,acStack_824,iVar4);
      *DAT_00009d1c = 1;
      *DAT_00009d20 = 0;
      piVar8 = DAT_00009d24;
    }
    else {
      iVar4 = memcmp(local_61c,DAT_00009d28,7);
      if (iVar4 != 0) {
        iVar4 = memcmp(local_61c,DAT_00009d30,7);
        if ((((iVar4 == 0) || (iVar4 = memcmp(local_61c,DAT_00009d34,7), iVar4 == 0)) ||
            (iVar4 = memcmp(local_61c,DAT_00009d38,7), iVar4 == 0)) ||
           (iVar4 = memcmp(local_61c,DAT_00009d3c,7), iVar4 == 0)) {
          iVar4 = sprintf(acStack_824,DAT_00009d40 /* "AT+SIMDATA=\"9404\"" */);
          FUN_0000a4d0(param_1,acStack_824,iVar4);
          *DAT_00009d20 = 0;
          *DAT_00009d24 = 0;
          *DAT_00009d1c = 0;
          piVar8 = DAT_00009d2c;
          goto LAB_00009af8;
        }
        iVar4 = memcmp(local_61c,DAT_00009d14,2);
        if (iVar4 != 0) goto LAB_0000999c;
LAB_00009b18:
        *DAT_00009d20 = iVar4;
        *DAT_00009d24 = iVar4;
        *DAT_00009d1c = iVar4;
        *DAT_00009d2c = iVar4;
        goto LAB_00009b38;
      }
      iVar4 = sprintf(acStack_824,DAT_00009d18 /* "AT+SIMDATA=\"9f0f\"" */);
      FUN_0000a4d0(param_1,acStack_824,iVar4);
      *DAT_00009d24 = 1;
      *DAT_00009d20 = 0;
      piVar8 = DAT_00009d1c;
    }
    *piVar8 = 0;
    piVar8 = DAT_00009d2c;
    goto LAB_00009a64;
  }
LAB_0000999c:
  if (iVar10 == 9) {
    iVar4 = memcmp(local_61c,DAT_00009d44,9);
    if (iVar4 == 0) {
      iVar4 = sprintf(acStack_824,DAT_00009d48 /* "AT+SIMDATA=\"611b\"" */);
      FUN_0000a4d0(param_1,acStack_824,iVar4);
      *DAT_00009d20 = 1;
      *DAT_00009d1c = 0;
      piVar8 = DAT_00009d2c;
    }
    else {
      iVar4 = memcmp(local_61c,DAT_00009d4c,9);
      if (iVar4 != 0) {
        iVar4 = memcmp(local_61c,DAT_00009d50,9);
        if (((iVar4 == 0) || (iVar4 = memcmp(local_61c,DAT_00009d54,9), iVar4 == 0)) ||
           (iVar4 = memcmp(local_61c,DAT_00009d58,9), iVar4 == 0)) {
          iVar4 = sprintf(acStack_824,DAT_00009d5c /* "AT+SIMDATA=\"6a82\"" */);
          FUN_0000a4d0(param_1,acStack_824,iVar4);
          *DAT_00009d1c = 0;
          *DAT_00009d2c = 0;
          *DAT_00009d20 = 0;
          piVar8 = DAT_00009d24;
LAB_00009af8:
          *piVar8 = 0;
          return;
        }
        iVar4 = memcmp(local_61c,DAT_00009d44,2);
        if (iVar4 == 0) goto LAB_00009b18;
        goto LAB_00009b38;
      }
      iVar4 = sprintf(acStack_824,DAT_00009d48 /* "AT+SIMDATA=\"611b\"" */);
      FUN_0000a4d0(param_1,acStack_824,iVar4);
      *DAT_00009d2c = 1;
      *DAT_00009d1c = 0;
      piVar8 = DAT_00009d20;
    }
    *piVar8 = 0;
    piVar8 = DAT_00009d24;
LAB_00009a64:
    *piVar8 = 0;
    return;
  }
LAB_00009b38:
  if (*DAT_00009d1c == 0) {
    if (*DAT_00009d24 == 0) {
      if (*DAT_00009d20 == 0) {
        if (*DAT_00009d2c == 0) goto LAB_00009cec;
        iVar4 = strcmp(local_41c,DAT_00009d74 /* "00C000001B" */);
        pcVar3 = DAT_00009d88 /* "AT+SIMDATA=\"c0621982054221001c0a83026f3b8a01058b036f06068002011888009000\"" */;
        if ((iVar4 == 0) ||
           (iVar4 = strncmp(local_41c,DAT_00009d7c /* "00B2" */,4), pcVar3 = DAT_00009d8c /* "AT+SIMDATA=\"b2ffffffffffffffffffffffffffffffffffffffffffffffffffffffff9000\"" */, iVar4 == 0))
        goto LAB_00009cd0;
        iVar4 = strncmp(local_41c,DAT_00009d84 /* "00DC" */,4);
      }
      else {
        iVar4 = strcmp(local_41c,DAT_00009d74 /* "00C000001B" */);
        pcVar3 = DAT_00009d78 /* "AT+SIMDATA=\"c062198205422100b00183026f3c8a01058b036f0605800200b088009000\"" */;
        if ((iVar4 == 0) ||
           (iVar4 = strncmp(local_41c,DAT_00009d7c /* "00B2" */,4), pcVar3 = DAT_00009d80 /* "AT+SIMDATA=\"b200ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff9000\"" */, iVar4 == 0))
        goto LAB_00009cd0;
        iVar4 = strncmp(local_41c,DAT_00009d84 /* "00DC" */,4);
      }
    }
    else {
      iVar4 = strcmp(local_41c,DAT_00009d60 /* "A0C000000F" */);
      pcVar3 = DAT_00009d70 /* "AT+SIMDATA=\"c0000001186f3b040012f0440102011c9000\"" */;
      if ((iVar4 == 0) ||
         (iVar4 = strncmp(local_41c,DAT_00009d68 /* "A0B2" */,4), pcVar3 = DAT_00009d8c /* "AT+SIMDATA=\"b2ffffffffffffffffffffffffffffffffffffffffffffffffffffffff9000\"" */, iVar4 == 0))
      goto LAB_00009cd0;
      iVar4 = strncmp(local_41c,DAT_00009d6c /* "A0DC" */,4);
    }
  }
  else {
    iVar4 = strcmp(local_41c,DAT_00009d60 /* "A0C000000F" */);
    pcVar3 = DAT_00009d64 /* "AT+SIMDATA=\"c0000000b06f3c040011f044010201b09000\"" */;
    if ((iVar4 == 0) ||
       (iVar4 = strncmp(local_41c,DAT_00009d68 /* "A0B2" */,4), pcVar3 = DAT_00009d80 /* "AT+SIMDATA=\"b200ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff9000\"" */, iVar4 == 0))
    goto LAB_00009cd0;
    iVar4 = strncmp(local_41c,DAT_00009d6c /* "A0DC" */,4);
  }
  pcVar3 = DAT_00009d90 /* "AT+SIMDATA=\"9000\"" */;
  if (iVar4 != 0) {
LAB_00009cec:
    FUN_0000ac50(param_1,local_61c,iVar10);
    return;
  }
LAB_00009cd0:
  iVar4 = sprintf(acStack_824,pcVar3);
  FUN_0000a4d0(param_1,acStack_824,iVar4);
  return;
}


