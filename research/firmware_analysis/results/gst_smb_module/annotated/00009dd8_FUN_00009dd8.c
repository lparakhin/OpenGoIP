/* 00009dd8 FUN_00009dd8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00009dd8(int param_1,undefined4 param_2)

{
  size_t sVar1;
  ulong uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  ssize_t sVar6;
  void *__s2;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte bVar11;
  char local_820 [808];
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 local_4d8;
  undefined4 local_4d4;
  size_t local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  size_t local_4b8;
  undefined4 local_4b4;
  uint local_4b0;
  uint local_4ac;
  undefined1 local_4a4;
  char acStack_420 [512];
  char local_220 [5];
  byte local_21b;
  char acStack_a8 [16];
  char acStack_98 [4];
  char acStack_94 [12];
  char acStack_88 [32];
  undefined4 uStack_68;
  undefined4 uStack_64;
  size_t sStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  size_t local_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  size_t local_38;
  size_t local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  size_t local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  pcVar4 = (char *)FUN_00009530(param_2);
  iVar5 = strncmp(pcVar4,DAT_0000a124 /* "+SIMDATA" */,8);
  if (iVar5 != 0) {
    iVar5 = strncmp(pcVar4,DAT_0000a128 /* "+SIMRESET" */,9);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x8b8) = 0;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      *(undefined4 *)(param_1 + 0x8c0) = 0;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      local_20 = DAT_0000c858;
      local_1c._2_2_ = 0x32;
      local_1c._0_2_ = 2;
      local_24 = *(undefined4 *)(param_1 + 0x14);
      iVar5 = snprintf(acStack_88,0x40,DAT_0000c85c /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
      FUN_00011548(acStack_88,iVar5,&local_48);
      local_4c8 = local_20;
      local_4c4 = local_24;
      local_4bc = *(undefined4 *)(param_1 + 0x14);
      local_4c0 = CONCAT22((undefined2)local_1c,local_1c._2_2_);
      local_4b8 = local_48;
      local_4b4 = uStack_44;
      local_4b0 = uStack_40;
      local_4ac = uStack_3c;
      local_28 = 0x20;
      *(undefined4 *)(param_1 + 0x8b0) = 1;
      iVar5 = *DAT_0000c860;
      if (iVar5 != 0) {
        if (*(int *)(param_1 + 0xc) == 1) {
          memmove(&local_4c0,&local_4c4,0x1c);
          local_28 = 0x24;
          local_4c4 = 0x24;
          local_4a4 = 0;
        }
        FUN_00013464(&local_4c8,local_28,iVar5);
      }
      if (*(int *)(param_1 + 0xc) == 1) {
        if ((-1 < *(int *)(param_1 + 4)) &&
           (sVar6 = send(*(int *)(param_1 + 4),&local_4c8,local_28,0x40), sVar6 < 0)) {
          FUN_000105b8(0,DAT_0000c868 /* "simReset" */,DAT_0000c86c /* "cli.c" */,DAT_0000c870);
          FUN_0000f144(*(undefined4 *)(param_1 + 4),param_1,DAT_0000c874);
          close(*(int *)(param_1 + 4));
          *(undefined4 *)(param_1 + 4) = 0xffffffff;
          FUN_000145c8(*(undefined4 *)(param_1 + 0x48),1);
        }
      }
      else {
        sVar6 = sendto(*(int *)(param_1 + 4),&local_4c8,local_28,0x40,(sockaddr *)(param_1 + 0x24),
                       *(socklen_t *)(param_1 + 0x34));
        if (sVar6 < 0) {
          FUN_000105b8(0,DAT_0000c868 /* "simReset" */,DAT_0000c86c /* "cli.c" */,0x104);
          cVar8 = *(char *)(param_1 + 0x895) + -1;
          *(char *)(param_1 + 0x895) = cVar8;
          if (cVar8 == '\0') {
            FUN_0000ad08(param_1);
            return;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x895) = 10;
        }
        thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x40));
        FUN_0000a748(param_1);
      }
      return;
    }
    iVar5 = strncmp(pcVar4,DAT_0000a12c /* "MBUSY" */,5);
    if (iVar5 == 0) {
      FUN_0000bb0c(param_1,0x15);
      uVar7 = 0x15;
    }
    else {
      iVar5 = strncmp(pcVar4,DAT_0000a130 /* "MIDLE" */,5);
      if (iVar5 != 0) {
        iVar5 = strncmp(pcVar4,DAT_0000a134 /* "MLOGIN" */,6);
        if (iVar5 == 0) {
          FUN_0000bb0c(param_1,0x1f);
          thunk_FUN_00014320(*(undefined4 *)(*(int *)(param_1 + 0x890) + 4));
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_0000a138 /* "MLOGOUT" */,7);
        if (iVar5 == 0) {
          FUN_0000bb0c(param_1,0x1e);
          puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
          uVar7 = DAT_0000a13c;
        }
        else {
          iVar5 = strncmp(pcVar4,DAT_0000a140 /* "MDOWN" */,5);
          if (iVar5 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 1;
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a144 /* "MUP" */,3);
          if (iVar5 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 0;
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a148 /* "MCUE" */,4);
          if (iVar5 == 0) {
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar5 = **(int **)(param_1 + 0x20);
            pcVar4 = DAT_0000a148 /* "MCUE" */;
LAB_00009fc0:
            write(iVar5,pcVar4,4);
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a14c /* "MCUD" */,4);
          if (iVar5 == 0) {
            if (*(int **)(param_1 + 0x20) != (int *)0x0) {
              write(**(int **)(param_1 + 0x20),DAT_0000a14c /* "MCUD" */,4);
            }
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar5 = **(int **)(param_1 + 0x20);
            pcVar4 = DAT_0000a14c /* "MCUD" */;
            goto LAB_00009fc0;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a150 /* "GEXP" */,4);
          if (iVar5 == 0) {
            uStack_40 = DAT_0000bae0;
            local_24._2_2_ = 0x46;
            local_24._0_2_ = 2;
            uStack_44 = *(undefined4 *)(param_1 + 0x14);
            iVar5 = snprintf(acStack_a8,0x40,DAT_0000bae4 /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
            FUN_00011548(acStack_a8,iVar5,&uStack_68);
            uStack_4e8 = uStack_40;
            uStack_4e4 = uStack_44;
            local_4d8 = uStack_68;
            local_4d4 = uStack_64;
            sscanf(pcVar4 + 4,DAT_0000bae8 /* "%d,%d,%d,%d,%d,%d" */,&local_28,&uStack_2c);
            local_4c8 = local_28;
            local_4c4 = uStack_2c;
            local_4c0 = uStack_30;
            local_4b0 = local_4b0 & 0xffffff00;
            local_4bc = local_34;
            local_4b8 = local_38;
            local_4b4 = uStack_3c;
            local_48 = 0x38;
            iVar5 = *DAT_0000baec;
            if (iVar5 != 0) {
              if (*(int *)(param_1 + 0xc) == 1) {
                memmove(&stack0xfffffb20,&uStack_4e4,0x34);
                local_48 = 0x3c;
                uStack_4e4 = 0x3c;
                local_4ac = local_4ac & 0xffffff00;
              }
              FUN_00013464(&uStack_4e8,local_48,iVar5);
            }
            sVar1 = local_48;
            if (*(int *)(param_1 + 0xc) == 1) {
              if ((-1 < *(int *)(param_1 + 4)) &&
                 (sVar6 = send(*(int *)(param_1 + 4),&uStack_4e8,local_48,0x40), sVar6 < 0)) {
                FUN_000105b8(0,DAT_0000baf4 /* "report_module_call_limit" */,DAT_0000baf8 /* "cli.c" */,DAT_0000bafc);
                FUN_0000f144(*(undefined4 *)(param_1 + 4),param_1,DAT_0000bb00);
                close(*(int *)(param_1 + 4));
                *(undefined4 *)(param_1 + 4) = 0xffffffff;
                FUN_000145c8(*(undefined4 *)(param_1 + 0x48),1);
              }
            }
            else {
              sVar6 = sendto(*(int *)(param_1 + 4),&uStack_4e8,local_48,0x40,
                             (sockaddr *)(param_1 + 0x24),*(socklen_t *)(param_1 + 0x34));
              if (sVar6 < 0) {
                FUN_000105b8(0,DAT_0000baf4 /* "report_module_call_limit" */,DAT_0000baf8 /* "cli.c" */,DAT_0000bb08);
                cVar8 = *(char *)(param_1 + 0x895) + -1;
                *(char *)(param_1 + 0x895) = cVar8;
                if (cVar8 == '\0') {
                  FUN_0000ad08(param_1);
                  return;
                }
              }
              else {
                *(undefined1 *)(param_1 + 0x895) = 10;
              }
              FUN_0000a600(param_1,&uStack_4e8,sVar1,0x46);
            }
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a154 /* "LOG" */,3);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 3;
            local_24._2_2_ = 0x47;
LAB_0000b074:
            local_28 = *(size_t *)(param_1 + 0x10);
            *(size_t *)(param_1 + 0x10) = local_28 + 1;
            uStack_2c = DAT_0000b2e8;
            local_24._0_2_ = 2;
            uStack_30 = *(undefined4 *)(param_1 + 0x14);
            iVar5 = snprintf(acStack_94,0x40,DAT_0000b2ec /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
            FUN_00011548(acStack_94,iVar5,&uStack_54);
            local_4d4 = uStack_2c;
            local_4c8 = local_28;
            bVar11 = *(byte *)(param_1 + 0x894);
            if (bVar11 != 0) {
              bVar11 = 1;
            }
            if (pcVar4 == (char *)0x0) {
              bVar11 = bVar11 | 1;
            }
            local_4c4 = uStack_54;
            local_4c0 = uStack_50;
            local_4bc = uStack_4c;
            local_4b8 = local_48;
            local_34 = 0x20;
            if (bVar11 == 0) {
              sVar1 = strlen(pcVar4);
              memcpy(&local_4b4,pcVar4,sVar1);
              sVar1 = strlen(pcVar4);
              local_34 = sVar1 + 0x20;
              *(undefined1 *)((int)&local_4b4 + sVar1) = 0;
              iVar5 = *DAT_0000b2f0;
              if (iVar5 != 0) {
                if (*(int *)(param_1 + 0xc) == 1) {
                  memmove(&stack0xfffffb34,&stack0xfffffb30,sVar1 + 0x1c);
                  local_34 = sVar1 + 0x24;
                  *(undefined1 *)((int)&local_4b0 + sVar1) = 0;
                }
                FUN_00013464(&local_4d4,local_34,iVar5);
              }
              if (*(int *)(param_1 + 0xc) == 1) {
                if ((-1 < *(int *)(param_1 + 4)) &&
                   (sVar6 = send(*(int *)(param_1 + 4),&local_4d4,local_34,0x40), sVar6 < 0)) {
                  FUN_000105b8(0,DAT_0000b2f8 /* "report_module_message" */,DAT_0000b2fc /* "cli.c" */,0x1ec);
                  FUN_0000f144(*(undefined4 *)(param_1 + 4),param_1,DAT_0000b300);
                  close(*(int *)(param_1 + 4));
                  *(undefined4 *)(param_1 + 4) = 0xffffffff;
                  FUN_000145c8(*(undefined4 *)(param_1 + 0x48),1);
                }
              }
              else {
                sVar6 = sendto(*(int *)(param_1 + 4),&local_4d4,local_34,0x40,
                               (sockaddr *)(param_1 + 0x24),*(socklen_t *)(param_1 + 0x34));
                if (sVar6 < 0) {
                  FUN_000105b8(0,DAT_0000b2f8 /* "report_module_message" */,DAT_0000b2fc /* "cli.c" */,DAT_0000b308);
                  cVar8 = *(char *)(param_1 + 0x895) + -1;
                  *(char *)(param_1 + 0x895) = cVar8;
                  if (cVar8 == '\0') {
                    FUN_0000ad08(param_1);
                  }
                }
                else {
                  *(undefined1 *)(param_1 + 0x895) = 10;
                }
              }
            }
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a158 /* "SMSID" */,5);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 5;
            local_24._2_2_ = 0x49;
            goto LAB_0000b074;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a15c /* "IMEI" */,4);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 4;
            local_24._2_2_ = 0x48;
            goto LAB_0000b074;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a160 /* "IMSI" */,4);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 4;
            local_24._2_2_ = 0x4a;
            goto LAB_0000b074;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a164 /* "SMSLM" */,5);
          if (iVar5 == 0) {
            uStack_30 = DAT_0000b810;
            local_24._2_2_ = 0x4b;
            local_24._0_2_ = 2;
            local_34 = *(undefined4 *)(param_1 + 0x14);
            iVar5 = snprintf(acStack_98,0x40,DAT_0000b814 /* "%s%d%x" */,*(undefined4 *)(param_1 + 0x18));
            FUN_00011548(acStack_98,iVar5,&sStack_58);
            local_4d8 = uStack_30;
            local_4d4 = local_34;
            local_4c8 = sStack_58;
            local_4c4 = uStack_54;
            local_4c0 = uStack_50;
            local_4bc = uStack_4c;
            sscanf(pcVar4 + 5,DAT_0000b818 /* "%d,%d" */,&local_28,&uStack_2c);
            local_4b8 = local_28;
            local_4b4 = uStack_2c;
            local_38 = 0x28;
            iVar5 = *DAT_0000b81c;
            local_4b0 = local_4b0 & 0xffffff00;
            if (iVar5 != 0) {
              if (*(int *)(param_1 + 0xc) == 1) {
                memmove(&stack0xfffffb30,&local_4d4,0x24);
                local_38 = 0x2c;
                local_4d4 = 0x2c;
                local_4ac = local_4ac & 0xffffff00;
              }
              FUN_00013464(&local_4d8,local_38,iVar5);
            }
            sVar1 = local_38;
            if (*(int *)(param_1 + 0xc) == 1) {
              if ((-1 < *(int *)(param_1 + 4)) &&
                 (sVar6 = send(*(int *)(param_1 + 4),&local_4d8,local_38,0x40), sVar6 < 0)) {
                FUN_000105b8(0,DAT_0000b824 /* "report_module_sms_limit" */,DAT_0000b828 /* "cli.c" */,0x1b4);
                FUN_0000f144(*(undefined4 *)(param_1 + 4),param_1,DAT_0000b82c);
                close(*(int *)(param_1 + 4));
                *(undefined4 *)(param_1 + 4) = 0xffffffff;
                FUN_000145c8(*(undefined4 *)(param_1 + 0x48),1);
              }
            }
            else {
              sVar6 = sendto(*(int *)(param_1 + 4),&local_4d8,local_38,0x40,
                             (sockaddr *)(param_1 + 0x24),*(socklen_t *)(param_1 + 0x34));
              if (sVar6 < 0) {
                FUN_000105b8(0,DAT_0000b824 /* "report_module_sms_limit" */,DAT_0000b828 /* "cli.c" */,DAT_0000b834);
                cVar8 = *(char *)(param_1 + 0x895) + -1;
                *(char *)(param_1 + 0x895) = cVar8;
                if (cVar8 == '\0') {
                  FUN_0000ad08(param_1);
                  return;
                }
              }
              else {
                *(undefined1 *)(param_1 + 0x895) = 10;
              }
              FUN_0000a600(param_1,&local_4d8,sVar1,0x4b);
            }
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a168 /* "REGSTART" */,8);
          if (iVar5 != 0) {
            iVar5 = strncmp(pcVar4,DAT_0000a170 /* "DEBUG" */,5);
            if (iVar5 == 0) {
              iVar5 = atoi(pcVar4 + 6);
              *DAT_0000a174 = iVar5;
              return;
            }
            return;
          }
          puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
          uVar7 = DAT_0000a16c;
        }
        *puVar10 = uVar7;
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x890) + 4);
        goto LAB_0000a0ec;
      }
      FUN_0000bb0c(param_1,0x14);
      uVar7 = 0x14;
    }
    *(undefined4 *)(param_1 + 0x470) = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x474);
LAB_0000a0ec:
    FUN_000145c8(uVar7,0xffffffff);
    return;
  }
  iVar5 = 0;
  local_20 = 0;
  local_1c = local_1c & 0xffffff00;
  sscanf(pcVar4,DAT_00009d54 /* "+SIMDATA: \"%s\"" */,local_820);
  pcVar4 = strchr(local_820,0x22);
  if (pcVar4 == (char *)0x0) {
    FUN_000105b8(0,DAT_00009d5c /* "handle_sim_data" */,DAT_00009d60 /* "callback.c" */,0x3e,DAT_00009d58 /* "cli%d error SIMDATA" */,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  *pcVar4 = '\0';
  sVar1 = strlen(local_820);
  local_20 = CONCAT22(local_20._2_2_,0x7830);
  pcVar4 = local_820;
  for (; sVar1 != iVar5 * 2 && (int)(sVar1 + iVar5 * -2) < 0 == SBORROW4(sVar1,iVar5 * 2);
      iVar5 = iVar5 + 1) {
    local_20._0_3_ = CONCAT12(*pcVar4,(undefined2)local_20);
    local_20 = CONCAT13(pcVar4[1],(undefined3)local_20);
    uVar2 = strtoul((char *)&local_20,(char **)0x0,0);
    local_220[iVar5] = (char)uVar2;
    pcVar4 = pcVar4 + 2;
  }
  uVar9 = 0;
  local_220[iVar5] = '\0';
  if (local_220[0] == -0x60) {
    uVar9 = (uint)(byte)local_220[1];
  }
  if (local_220[0] == -0x60) {
    *(char *)(param_1 + 0x8a0) = (char)uVar9;
    uVar9 = (uint)local_21b;
  }
  else {
    *(char *)(param_1 + 0x8a0) = (char)uVar9;
  }
  *(uint *)(param_1 + 0x8a4) = uVar9;
  if (iVar5 == 7) {
    iVar3 = memcmp(local_220,DAT_00009d64,7);
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009d68 /* "AT+SIMDATA=\"9f0f\"" */);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8b4) = 1;
      *(undefined4 *)(param_1 + 0x8b8) = 0;
LAB_00009940:
      *(undefined4 *)(param_1 + 0x8c0) = 0;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      return;
    }
    iVar3 = memcmp(local_220,DAT_00009d6c,7);
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009d68 /* "AT+SIMDATA=\"9f0f\"" */);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8b8) = 1;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      goto LAB_00009940;
    }
    iVar3 = memcmp(local_220,DAT_00009d70,7);
    if ((((iVar3 == 0) || (iVar3 = memcmp(local_220,DAT_00009d74,7), iVar3 == 0)) ||
        (iVar3 = memcmp(local_220,DAT_00009d78,7), iVar3 == 0)) ||
       (iVar3 = memcmp(local_220,DAT_00009d7c,7), __s2 = DAT_00009d64, iVar3 == 0)) {
      strcpy(acStack_420,DAT_00009d80 /* "AT+SIMDATA=\"9404\"" */);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8b8) = 0;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      *(undefined4 *)(param_1 + 0x8c0) = 0;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      return;
    }
LAB_00009b2c:
    iVar3 = memcmp(local_220,__s2,2);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x8b8) = 0;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      *(undefined4 *)(param_1 + 0x8c0) = 0;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
    }
  }
  else if (iVar5 == 9) {
    iVar3 = memcmp(local_220,DAT_00009d84,9);
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009d88 /* "AT+SIMDATA=\"611b\"" */);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8bc) = 1;
      *(undefined4 *)(param_1 + 0x8c0) = 0;
LAB_00009a94:
      *(undefined4 *)(param_1 + 0x8b8) = 0;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      return;
    }
    iVar3 = memcmp(local_220,DAT_00009d8c,9);
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009d88 /* "AT+SIMDATA=\"611b\"" */);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8c0) = 1;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      goto LAB_00009a94;
    }
    iVar3 = memcmp(local_220,DAT_00009d90,9);
    if (((iVar3 == 0) || (iVar3 = memcmp(local_220,DAT_00009d94,9), iVar3 == 0)) ||
       (iVar3 = memcmp(local_220,DAT_00009d98,9), __s2 = DAT_00009d84, iVar3 == 0)) {
      strcpy(acStack_420,DAT_00009d9c /* "AT+SIMDATA=\"6a82\"" */);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8c0) = 0;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      *(undefined4 *)(param_1 + 0x8b8) = 0;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      return;
    }
    goto LAB_00009b2c;
  }
  if (*(int *)(param_1 + 0x8b4) == 0) {
    if (*(int *)(param_1 + 0x8b8) == 0) {
      if (*(int *)(param_1 + 0x8bc) == 0) {
        if (*(int *)(param_1 + 0x8c0) == 0) goto LAB_00009d38;
        iVar3 = strcmp(local_820,DAT_00009db4 /* "00C000001B" */);
        pcVar4 = DAT_00009dc8 /* "AT+SIMDATA=\"c0621982054221001c0a83026f3b8a01058b036f06068002011888009000\"" */;
        if (iVar3 != 0) {
          iVar3 = strncmp(local_820,DAT_00009dbc /* "00B2" */,4);
          pcVar4 = DAT_00009dd0 /* "00DC" */;
          goto joined_r0x00009bf4;
        }
      }
      else {
        iVar3 = strcmp(local_820,DAT_00009db4 /* "00C000001B" */);
        pcVar4 = DAT_00009db8 /* "AT+SIMDATA=\"c062198205422100b00183026f3c8a01058b036f0605800200b088009000\"" */;
        if (iVar3 != 0) {
          iVar3 = strncmp(local_820,DAT_00009dbc /* "00B2" */,4);
          pcVar4 = DAT_00009dd0 /* "00DC" */;
          goto joined_r0x00009c4c;
        }
      }
      strcpy(acStack_420,pcVar4);
      uVar7 = 0x49;
      goto LAB_00009d30;
    }
    iVar3 = strcmp(local_820,DAT_00009da0 /* "A0C000000F" */);
    pcVar4 = DAT_00009dac /* "AT+SIMDATA=\"c0000001186f3b040012f0440102011c9000\"" */;
    if (iVar3 == 0) goto LAB_00009bcc;
    iVar3 = strncmp(local_820,DAT_00009da8 /* "A0B2" */,4);
    pcVar4 = DAT_00009db0 /* "A0DC" */;
joined_r0x00009bf4:
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009dcc /* "AT+SIMDATA=\"b2ffffffffffffffffffffffffffffffffffffffffffffffffffffffff9000\"" */);
      uVar7 = 0x4b;
      goto LAB_00009d30;
    }
  }
  else {
    iVar3 = strcmp(local_820,DAT_00009da0 /* "A0C000000F" */);
    pcVar4 = DAT_00009da4 /* "AT+SIMDATA=\"c0000000b06f3c040011f044010201b09000\"" */;
    if (iVar3 == 0) {
LAB_00009bcc:
      strcpy(acStack_420,pcVar4);
      uVar7 = 0x31;
      goto LAB_00009d30;
    }
    iVar3 = strncmp(local_820,DAT_00009da8 /* "A0B2" */,4);
    pcVar4 = DAT_00009db0 /* "A0DC" */;
joined_r0x00009c4c:
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009dc0 /* "AT+SIMDATA=\"b200ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff9000\"" */);
      uVar7 = DAT_00009dc4;
      goto LAB_00009d30;
    }
  }
  iVar3 = strncmp(local_820,pcVar4,4);
  if (iVar3 != 0) {
LAB_00009d38:
    FUN_0000c274(param_1,local_220,iVar5);
    return;
  }
  strcpy(acStack_420,DAT_00009dd4 /* "AT+SIMDATA=\"9000\"" */);
  uVar7 = 0x11;
LAB_00009d30:
  FUN_000096d0(param_1,acStack_420,uVar7);
  return;
}


