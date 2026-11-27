/* 00015b54 FUN_00015b54 */

/* WARNING: Removing unreachable block (ram,0x0001c57c) */
/* WARNING: Removing unreachable block (ram,0x0001c5c0) */

void FUN_00015b54(uint param_1,int *param_2,size_t param_3,sockaddr *param_4,size_t param_5,
                 int *param_6,int param_7,int param_8)

{
  byte bVar1;
  char cVar2;
  socklen_t __addr_len;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int unaff_r7;
  uint uVar16;
  int iVar17;
  int unaff_r8;
  int *__s2;
  int iVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  char acStack_a4 [72];
  char *local_5c;
  char acStack_58 [20];
  int *local_44;
  size_t local_40;
  sockaddr *local_3c;
  socklen_t local_38;
  int local_34;
  int local_30;
  int local_2c;
  socklen_t local_28;
  
  iVar10 = param_8;
  iVar4 = param_7;
  iVar3 = (int)param_6;
  __addr_len = param_5;
  local_28 = param_5;
  if (*param_2 != DAT_00015ed8) {
    if (param_6 != (int *)0x1) {
      return;
    }
    uVar11 = DAT_00015ee0;
    if (param_8 != 0) {
      uVar11 = DAT_00015edc;
    }
    FUN_0001cf1c(param_7,param_1,uVar11);
    close(iVar4);
    return;
  }
  bVar1 = *(byte *)(param_2 + 2);
  uVar9 = (uint)bVar1;
  cVar2 = *(char *)((int)param_2 + 10);
  iVar19 = param_2[1];
  uVar16 = param_2[3];
  if (uVar9 != 0) {
    local_44 = param_2;
    local_40 = param_3;
    local_3c = param_4;
    if (uVar9 == 3 || uVar9 == 1) {
      local_38 = param_5;
      local_34 = (int)param_6;
      local_30 = param_7;
      local_2c = param_8;
      FUN_00016db4(param_1,iVar19,uVar9,cVar2);
      return;
    }
    if (uVar9 == 0x65) {
      local_38 = param_5;
      local_34 = (int)param_6;
      local_30 = param_7;
      local_2c = param_8;
      FUN_0001727c(param_1,iVar19,0x65,cVar2);
      return;
    }
    if (cVar2 == '\x02') {
      if ((uVar9 - 0x14) * 0x10000 < 0x10001) {
        param_5 = param_3;
        iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19);
        if (iVar3 == 0) {
          return;
        }
        iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
        if (iVar4 != 0) {
          return;
        }
        *(byte *)(iVar3 + 0x2f) = bVar1;
        if (uVar9 == 0x15) {
          uVar11 = 0x15;
        }
        else {
          uVar11 = 0x14;
        }
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                     *(undefined1 *)(iVar3 + 0x2e),uVar11);
        if (uVar9 == 0x15) {
          if ((*(int *)(iVar3 + 4) != 0) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x3c), iVar4 != 0)) {
            thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x60));
          }
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x1f);
        }
        FUN_00023df8(*(undefined4 *)(iVar3 + 8),0xffffffff);
        return;
      }
      if ((uVar9 - 0x1e) * 0x10000 < 0x10001) {
        param_5 = param_3;
        iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19);
        if (iVar3 == 0) {
          return;
        }
        iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
        if (iVar4 != 0) {
          return;
        }
        uVar16 = *(uint *)(iVar3 + 0x5c);
        if (((uVar16 != 0) && (*(int *)(iVar3 + 4) != 0)) &&
           (iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x3c), iVar4 != 0)) {
          if (uVar9 == 0x1f) {
            thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x60));
            if (*(int *)(iVar3 + 0x70) != 0x1f) {
              FUN_0001648c(iVar3,0x69,*DAT_0001790c);
              if (*(int *)(iVar4 + 0xd4) != 0) {
                FUN_0000c82c(*(undefined4 *)(iVar3 + 4),*(int *)(iVar4 + 0xd4),uVar16,iVar3);
                if (*DAT_00017914 == 0) goto LAB_00017878;
                uVar11 = FUN_0001cd40();
                snprintf(DAT_0001791c,0x20,DAT_00017918 /* "S%d_LAST_REG_T" */,*(uint *)(uVar16 + 0x2c) & 0xffff);
                FUN_00023748(DAT_0001791c,uVar11);
              }
            }
          }
          else if (((*(int *)(iVar3 + 0x70) != 0x1e && uVar9 == 0x1e) &&
                   (0 < *(int *)(iVar4 + 0x58))) && (*(int *)(iVar4 + 0x54) != 0)) {
            FUN_00023df8(*(undefined4 *)(iVar4 + 0x60),0xffffffff);
          }
          if (*DAT_00017914 != 0) {
            snprintf(DAT_0001791c,0x20,DAT_00017920 /* "S%d_GSM_R" */,*(uint *)(uVar16 + 0x2c) & 0xffff);
            uVar11 = DAT_00017928;
            if (uVar9 == 0x1f) {
              uVar11 = DAT_00017924;
            }
            FUN_00023748(DAT_0001791c,uVar11);
          }
        }
LAB_00017878:
        if (uVar9 == 0x1f) {
          uVar11 = 0x1f;
        }
        else {
          uVar11 = 0x1e;
        }
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                     *(undefined1 *)(iVar3 + 0x2e),uVar11);
        if (uVar9 == 0x1e) {
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x14);
        }
        *(uint *)(iVar3 + 0x70) = uVar9;
        FUN_00023df8(*(undefined4 *)(iVar3 + 8),0xffffffff);
        uVar12 = uVar16;
        if (uVar16 != 0) {
          uVar12 = 1;
        }
        if (uVar9 == 0x1f) {
          uVar12 = uVar12 & 1;
        }
        else {
          uVar12 = 0;
        }
        if (uVar12 == 0) {
          return;
        }
        param_5 = DAT_0001792c /* "channel bind" */;
        FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff,
                     *(undefined4 *)(uVar16 + 0x24),*(undefined4 *)(iVar3 + 0x24));
        return;
      }
    }
    if (cVar2 == '\x02' && uVar9 == 0x50) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19);
      uVar11 = 0xffffffff;
      local_2c = 0xffffffff;
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        iVar10 = *(int *)(iVar4 + 0x90);
        if (iVar10 != 0) {
          uVar11 = *(undefined4 *)(iVar10 + 0x20);
          local_2c = *(undefined4 *)(iVar10 + 0x1c);
        }
        local_28 = uVar11;
        FUN_00019f4c(iVar3,0x2d,*(undefined4 *)(iVar4 + 0x78),*(undefined4 *)(iVar4 + 0x7c));
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x46) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19,param_2,param_3);
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        iVar15 = param_2[8];
        iVar17 = param_2[9];
        iVar18 = param_2[10];
        local_28 = param_2[0xb];
        local_2c = param_2[0xc];
        iVar10 = param_2[0xd];
        local_30 = iVar10;
        iVar19 = FUN_0000a488(param_1,*(undefined4 *)(iVar4 + 0x24),1);
        iVar13 = *(int *)(iVar4 + 0x90);
        if (iVar19 != 0) {
          *(int *)(iVar19 + 0x20) = iVar15;
        }
        *(int *)(iVar4 + 0x78) = iVar15;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 0x20) = iVar18;
          *(int *)(iVar13 + 0x1c) = iVar17;
        }
        if (iVar15 == -1) {
          iVar10 = -1;
        }
        local_34 = *(undefined4 *)(iVar4 + 0x24);
        uVar11 = *(undefined4 *)(param_1 + 0x14);
        if (iVar15 != -1) {
          iVar10 = FUN_00024538(iVar15,0x3c);
        }
        if (iVar17 == -1) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = FUN_00024538(iVar17,0x3c);
        }
        local_40 = local_28;
        local_3c = (sockaddr *)local_2c;
        local_38 = local_30;
        local_44 = (int *)iVar18;
        FUN_00010890(uVar11,local_34,iVar10,uVar6);
        if (*(int *)(param_1 + 0x24) != 0) {
          FUN_0001ca84(*(undefined4 *)(iVar4 + 0x24),iVar15);
        }
        if ((iVar15 == 0) || ((*(int *)(iVar4 + 0x90) != 0 && (iVar18 == 0 || iVar17 == 0)))) {
          FUN_0001a8c0(iVar3);
          FUN_0001a8c0(iVar4);
          return;
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x47) {
      param_5 = uVar16;
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19,param_2,param_3);
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (((iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0 || (*(char *)(iVar3 + 0xa9) != '\0'))
                && (uVar16 != *(uint *)(iVar3 + 0xa0))))) {
        *(uint *)(iVar3 + 0xa0) = uVar16;
        FUN_00023df8(*(undefined4 *)(iVar3 + 8),0xffffffff);
        FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff);
        if (iVar4 != 0) {
          FUN_00017de4(param_1,iVar4,iVar3,param_2 + 8);
          iVar3 = *(int *)(iVar4 + 4);
          if ((iVar3 != 0) &&
             (((*(int *)(iVar3 + 0x48) != 0 || (*(int *)(iVar3 + 0x44) != 0)) &&
              (iVar10 = strncmp((char *)(param_2 + 8),DAT_00018f14 /* "SMS" */,3), iVar10 == 0)))) {
            iVar10 = *(int *)(iVar3 + 0x48);
            iVar19 = *(int *)(iVar3 + 0x44);
            if ((((iVar10 != 0) && (0 < *(int *)(iVar10 + 0x60))) && (0 < *(int *)(iVar10 + 100)))
               && (iVar10 = *(int *)(iVar4 + 0x230) + -1, *(int *)(iVar4 + 0x230) = iVar10,
                  iVar10 < 1)) {
              FUN_0000df8c();
              FUN_00018cb8(iVar3,iVar4);
            }
            if (iVar19 == 0) {
              return;
            }
            if (*(int *)(iVar19 + 0x40) < 1) {
              return;
            }
            if (*(int *)(iVar19 + 0x44) < 1) {
              return;
            }
            iVar10 = *(int *)(iVar4 + 0x234) + -1;
            *(int *)(iVar4 + 0x234) = iVar10;
            if (0 < iVar10) {
              return;
            }
            FUN_0000db28(iVar3);
            FUN_00018d0c(iVar3,iVar4);
            return;
          }
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x48) {
      __s2 = param_2 + 8;
      param_5 = uVar16;
      piVar7 = (int *)FUN_0001cbe8(*(undefined4 *)(param_1 + 8));
      if ((piVar7 != (int *)0x0) && (iVar3 = FUN_0001c978(piVar7[0x14],param_2), iVar3 == 0)) {
        uVar12 = piVar7[0x17];
        uVar9 = uVar12;
        if (uVar12 != 0) {
          uVar9 = 1;
        }
        if ((char)piVar7[0x27] == '\x02') {
          uVar9 = uVar9 & 1;
        }
        else {
          uVar9 = 0;
        }
        if (uVar9 != 0) {
          if (uVar16 == piVar7[0x28]) {
            return;
          }
          piVar7[0x28] = uVar16;
          if (((char)piVar7[0x2a] != '\0') &&
             (pcVar14 = *(char **)(uVar12 + 0x54), pcVar14 != (char *)0x0)) {
            sVar8 = strlen(pcVar14);
            iVar3 = strncmp(pcVar14,(char *)__s2,sVar8 - 1);
            if (iVar3 != 0) {
              FUN_00019d68(piVar7,0x2b,pcVar14,sVar8,1);
              FUN_00019d68(piVar7,0x28,0,0,1);
              *(char *)(piVar7 + 0x2a) = (char)piVar7[0x2a] + -1;
            }
          }
          snprintf(acStack_a4,0x80,DAT_00019124 /* "s:%d Set IMEI=%s now=%s try=%d" */,uVar16,*(undefined4 *)(uVar12 + 0x54),__s2,
                   (uint)*(byte *)(piVar7 + 0x2a));
          FUN_000103d4(*(undefined4 *)(*piVar7 + 0x14),*(uint *)(uVar12 + 0x28) & 0xffff,
                       *(undefined4 *)(uVar12 + 0x24),piVar7[9],acStack_a4);
        }
        FUN_00018f18(param_1,iVar19,param_2,param_3,0x5c);
        if ((uVar12 != 0) && (*DAT_00019128 != 0)) {
          snprintf(DAT_0001912c,0x20,DAT_00019130 /* "S%d_IMEI" */,*(uint *)(uVar12 + 0x2c) & 0xffff);
          FUN_00023748(DAT_0001912c,__s2);
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x4a) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8),iVar19,param_2,param_3);
      if (((iVar3 != 0) && (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)
          ) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        pcVar14 = *(char **)(iVar4 + 0xa4);
        param_2 = param_2 + 8;
        if (pcVar14 == (char *)0x0) {
          pcVar14 = strdup((char *)param_2);
          *(char **)(iVar4 + 0xa4) = pcVar14;
          if (*(int *)(iVar4 + 0x228) != 0) {
            FUN_0001648c(iVar3,0x68,*DAT_000197fc);
          }
          if (*DAT_00019800 != 0) {
            snprintf(DAT_00019808,0x20,DAT_00019804 /* "S%d_NUM" */,*(uint *)(iVar4 + 0x2c) & 0xffff);
            snprintf(DAT_0001980c,0x20,DAT_00019810,DAT_00019814);
            FUN_00023748(DAT_00019808,DAT_0001980c);
          }
        }
        else {
          iVar10 = strcmp(pcVar14,(char *)param_2);
          if (iVar10 != 0) {
            free(pcVar14);
            pcVar14 = strdup((char *)param_2);
            *(char **)(iVar4 + 0xa4) = pcVar14;
            FUN_00019134(iVar3,iVar4);
            if (*(char *)(iVar3 + 0x9c) == '\x03') {
              FUN_00017930(param_1,iVar4);
              pcVar14 = *(char **)(iVar4 + 0x54);
              sVar8 = strlen(pcVar14);
              FUN_00019d68(iVar3,0x2b,pcVar14,sVar8);
              FUN_00019d68(iVar3,0x28,0,0);
            }
          }
        }
        iVar3 = FUN_0000a488(param_1,*(undefined4 *)(iVar4 + 0x24),1);
        if (iVar3 != 0) {
          if (*(void **)(iVar3 + 0x30) != (void *)0x0) {
            free(*(void **)(iVar3 + 0x30));
          }
          pcVar14 = strdup((char *)param_2);
          *(char **)(iVar3 + 0x30) = pcVar14;
        }
        FUN_000105e8(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar4 + 0x24),param_2);
        if (*DAT_00019800 != 0) {
          snprintf(DAT_00019808,0x20,DAT_00019818 /* "S%d_IMSI" */,*(uint *)(iVar4 + 0x2c) & 0xffff);
          FUN_00023748(DAT_00019808,param_2);
          return;
        }
      }
      return;
    }
    if (cVar2 == '\x01' && uVar9 == 0x4c) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 4),iVar19,param_2,param_3);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = FUN_0000a488(param_1,*(undefined4 *)(iVar3 + 0x24),1);
      param_2 = param_2 + 8;
      if (iVar4 != 0) {
        if ((*(char **)(iVar4 + 0x30) != (char *)0x0) &&
           (iVar10 = strcmp(*(char **)(iVar4 + 0x30),(char *)param_2), iVar10 != 0)) {
          FUN_00019134(0,iVar3);
          *(undefined1 *)(iVar4 + 0x10) = 0;
        }
        if (*(void **)(iVar4 + 0x30) != (void *)0x0) {
          free(*(void **)(iVar4 + 0x30));
        }
        pcVar14 = strdup((char *)param_2);
        *(char **)(iVar4 + 0x30) = pcVar14;
        if (*(void **)(iVar3 + 0xa4) != (void *)0x0) {
          free(*(void **)(iVar3 + 0xa4));
        }
        pcVar14 = strdup((char *)param_2);
        *(char **)(iVar3 + 0xa4) = pcVar14;
      }
      FUN_000105e8(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),param_2);
      if (*DAT_0001991c == 0) {
        return;
      }
      snprintf(DAT_00019924,0x20,DAT_00019920 /* "S%d_IMSI" */,*(uint *)(iVar3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_00019924,param_2);
      return;
    }
    if (cVar2 == '\x01' && uVar9 == 0x4d) {
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 4),iVar19,param_2,param_3);
      if (iVar3 != 0) {
        iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
        local_5c = acStack_58;
        if (iVar4 == 0) {
          sprintf(local_5c,DAT_000199dc /* "CCID %s" */,param_2 + 8);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff,
                       *(undefined4 *)(iVar3 + 0x24),0);
          if (*DAT_000199e0 != 0) {
            snprintf(DAT_000199e4,0x20,DAT_000199e8 /* "S%d_ICCID" */,*(uint *)(iVar3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_000199e4,param_2 + 8);
          }
        }
      }
      return;
    }
    if (cVar2 == '\x02' && uVar9 == 0x49) {
      FUN_00018f18(param_1,iVar19,param_2,param_3);
      return;
    }
    if ((cVar2 == '\x01') && ((uVar9 - 10) * 0x10000 < 0x10001)) {
      param_5 = param_3;
      iVar3 = FUN_0001cbe8(*(undefined4 *)(param_1 + 4),iVar19);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
      if (iVar4 != 0) {
        return;
      }
      if (uVar9 == 0xb) {
        if (*(char *)(iVar3 + 0x9c) == '\x03') {
          FUN_00017930(param_1,iVar3);
        }
        if ((*(int *)(iVar3 + 4) == 0) ||
           (bVar20 = false, *(int *)(*(int *)(iVar3 + 4) + 0x3c) == 0)) {
          bVar20 = true;
        }
        if (*(int *)(iVar3 + 0x5c) == 0) {
          FUN_0001a8c0(iVar3);
          iVar3 = 0;
        }
        if (((*DAT_00017c74 != 0) && (*DAT_00017c78 == 1)) || (!bVar20)) goto LAB_00017b18;
      }
      else {
        if (uVar9 != 10) goto LAB_00017b18;
        if ((*(int *)(iVar3 + 4) != 0) && (iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x3c), iVar4 != 0)
           ) {
          if (*(int *)(iVar4 + 0xe4) == 0) {
            FUN_00014bd0();
          }
          goto LAB_00017b18;
        }
        if ((*DAT_00017c74 != 0) && (*DAT_00017c78 == 1)) {
          FUN_00014454(param_1);
          goto LAB_00017b18;
        }
      }
      FUN_00013670(param_1);
LAB_00017b18:
      if ((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 0x5c), iVar4 != 0)) {
        piVar7 = param_2 + 1;
        memcpy(piVar7,(void *)(iVar4 + 0x24),4);
        if (*(int *)(iVar4 + 0x58) != 0) {
          if (*(int *)(iVar4 + 0x34) == 1) {
            memmove(param_2 + 2,piVar7,param_5 - 4);
            param_5 = param_5 + 4;
            memcpy(piVar7,&param_5,4);
            *(undefined1 *)((int)param_2 + param_5) = 0;
          }
          FUN_00022bac(param_2,param_5,*(undefined4 *)(iVar4 + 0x58));
        }
        if (*(int *)(iVar4 + 0x34) == 1) {
          sVar5 = send(*(int *)(iVar4 + 0x38),param_2,param_5,0x40);
          if (sVar5 < 0) {
            FUN_0001fa50(0,DAT_00017c7c /* "handle_sim_state" */,DAT_00017c80 /* "svr.c" */,0x420);
            if (*(int *)(iVar4 + 0x20) != 0) {
              FUN_00023df8(*(int *)(iVar4 + 0x20),0xffffffff);
            }
          }
          *(undefined4 *)(iVar4 + 0x74) = 0;
        }
        else {
          sVar5 = sendto(*(int *)(iVar4 + 0x38),param_2,param_5,0x40,(sockaddr *)(iVar4 + 0x3c),
                         *(socklen_t *)(iVar4 + 0x4c));
          if (sVar5 < 0) {
            FUN_0001fa50(0,DAT_00017c7c /* "handle_sim_state" */,DAT_00017c80 /* "svr.c" */,DAT_00017c84);
            iVar10 = *(int *)(param_1 + 0x20) + -1;
            *(int *)(param_1 + 0x20) = iVar10;
            if (iVar10 < 1) {
              FUN_0001c2ec(param_1,iVar4);
              return;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0x32;
          }
        }
        if (uVar9 == 0xb) {
          FUN_0001a8c0(iVar3);
        }
      }
      return;
    }
    if (uVar9 == 100) {
      uVar9 = param_1;
      if (param_1 != 0) {
        uVar9 = 1;
      }
      if ((uVar9 & 1) != 0) {
        if (cVar2 == '\x01') {
          uVar11 = *(undefined4 *)(param_1 + 4);
        }
        else {
          uVar11 = *(undefined4 *)(param_1 + 8);
        }
        param_5 = uVar16;
        param_6 = param_2;
        iVar3 = FUN_0001cbe8(uVar11,iVar19);
        if ((iVar3 != 0) &&
           (iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2), iVar4 == 0)) {
          gettimeofday((timeval *)&stack0xffffffe8,(__timezone_ptr_t)0x0);
          iVar10 = unaff_r8 - param_2[9];
          iVar4 = iVar10 + (unaff_r7 - param_2[8]) * 1000000;
          if (0x1d < uVar16) {
            iVar10 = *(int *)(iVar3 + 0xb8);
          }
          if (0x1d < uVar16) {
            iVar10 = iVar10 + 1;
          }
          *(int *)(iVar3 + 0xb0) = *(int *)(iVar3 + 0xb0) + 1;
          if (uVar16 < 0x1e) {
            iVar10 = iVar3 + 0xac + uVar16 * 0xc;
            iVar19 = *(int *)(iVar10 + 0x14);
            iVar13 = iVar19 + 1;
            *(int *)(iVar10 + 0x14) = iVar13;
            bVar21 = SBORROW4(iVar13,1);
            bVar20 = iVar13 != 1;
            *(int *)(iVar10 + 0x1c) = iVar4;
            if (1 < iVar13) {
              iVar13 = *(int *)(iVar3 + 0xbc);
            }
            if (bVar20 && iVar19 < 0 == bVar21) {
              *(int *)(iVar3 + 0xbc) = iVar13 + 1;
            }
          }
          else {
            *(int *)(iVar3 + 0xb8) = iVar10;
          }
        }
      }
      return;
    }
    if (uVar9 == 0x5d) {
      iVar3 = FUN_0000a420(param_1,iVar19,cVar2);
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_0001c978(iVar3,param_2);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = FUN_0000a488(param_1,iVar19,cVar2);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x10) = 0;
      }
      FUN_000106d0(*(undefined4 *)(param_1 + 0x14),iVar19,cVar2,0x2a);
      return;
    }
    if (uVar9 == 0xca) {
      param_6 = (int *)param_7;
      param_7 = param_8;
      param_8 = iVar3;
      if (iVar3 == 0) {
        param_5 = param_3;
        if ((iVar10 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
          FUN_00022bac(param_2,param_3);
        }
        iVar3 = sendto(iVar4,param_2,param_5,0x40,param_4,__addr_len);
        uVar11 = DAT_00019d60;
      }
      else {
        param_5 = param_3;
        if ((iVar10 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
          memmove(param_2 + 2,param_2 + 1,param_3 - 4);
          param_5 = param_5 + 4;
          memcpy(param_2 + 1,&param_5,4);
          *(undefined1 *)((int)param_2 + param_5) = 0;
          FUN_00022bac(param_2,param_5,*(undefined4 *)(param_1 + 0x28));
        }
        iVar3 = send(iVar4,param_2,param_5,0x40);
        uVar11 = DAT_00019d64;
      }
      if (iVar3 < 0) {
        FUN_0001fa50(0,DAT_00019d58 /* "handle_single_port_check" */,DAT_00019d5c /* "svr.c" */,uVar11);
      }
      return;
    }
  }
  if (cVar2 == '\x01') {
    uVar11 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 8);
  }
  param_5 = param_3;
  param_6 = (int *)uVar16;
  iVar3 = FUN_0001cbe8(uVar11,iVar19);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    return;
  }
  iVar4 = FUN_0001c978(*(undefined4 *)(iVar3 + 0x50),param_2);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x5c);
  piVar7 = param_2 + 1;
  memcpy(piVar7,(void *)(iVar4 + 0x24),4);
  if (*(int *)(iVar4 + 0x58) != 0) {
    if (*(int *)(iVar4 + 0x34) == 1) {
      memmove(param_2 + 2,piVar7,param_5 - 4);
      param_5 = param_5 + 4;
      memcpy(piVar7,&param_5,4);
      *(undefined1 *)((int)param_2 + param_5) = 0;
    }
    FUN_00022bac(param_2,param_5,*(undefined4 *)(iVar4 + 0x58));
  }
  if (*(int *)(iVar4 + 0x34) == 1) {
    sVar5 = send(*(int *)(iVar4 + 0x38),param_2,param_5,0x40);
    if (sVar5 < 0) {
      FUN_0001fa50(0,DAT_00019bc4 /* "handle_msg" */,DAT_00019bc8 /* "svr.c" */,DAT_00019bcc);
      iVar3 = *(int *)(iVar4 + 0x20);
      if (iVar3 == 0) {
        return;
      }
      goto LAB_00019bb4;
    }
    *(undefined4 *)(iVar4 + 0x74) = 0;
  }
  else {
    sVar5 = sendto(*(int *)(iVar4 + 0x38),param_2,param_5,0x40,(sockaddr *)(iVar4 + 0x3c),
                   *(socklen_t *)(iVar4 + 0x4c));
    if (sVar5 < 0) {
      FUN_0001fa50(0,DAT_00019bc4 /* "handle_msg" */,DAT_00019bc8 /* "svr.c" */,DAT_00019bd0);
      FUN_0001f944(0,DAT_00019bc4 /* "handle_msg" */,DAT_00019bc8 /* "svr.c" */,DAT_00019bd8);
      iVar10 = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x20) = iVar10;
      if (iVar10 < 1) {
        FUN_0001c2ec(param_1,iVar4);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  iVar3 = *(int *)(iVar3 + 8);
LAB_00019bb4:
  FUN_00023df8(iVar3,0xffffffff);
  return;
}


