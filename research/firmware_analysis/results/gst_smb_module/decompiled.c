/* 00009034 _DT_INIT */

void _DT_INIT(void)

{
  return;
}


/* 00009460 _start */

void processEntry _start(undefined4 param_1,undefined4 param_2)

{
  __uClibc_main(DAT_00009494,param_2,&stack0x00000004,DAT_00009498,DAT_00009490,param_1);
  return;
}


/* 0000949c _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_000094d0;
  if (*DAT_000094d0 != '\0') {
    return;
  }
  if (DAT_000094d4 != 0) {
    __deregister_frame_info(DAT_000094d8);
  }
  *pcVar1 = '\x01';
  return;
}


/* 000094dc _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0000951c != 0) {
    __register_frame_info(DAT_00009520,DAT_00009524,param_3,DAT_0000951c,param_4);
  }
  if (*DAT_00009528 == 0) {
    return;
  }
  if (DAT_0000952c == (code *)0x0) {
    return;
  }
  (*DAT_0000952c)();
  return;
}


/* 00009530 FUN_00009530 */

byte * FUN_00009530(byte *param_1)

{
  ushort uVar1;
  int *piVar2;
  byte *__s;
  size_t sVar3;
  byte *pbVar4;
  
  do {
    __s = param_1;
    uVar1 = *(ushort *)(*DAT_00009590 + (uint)*__s * 2);
    param_1 = __s + 1;
  } while ((uVar1 & 0x20) != 0);
  sVar3 = strlen((char *)__s);
  piVar2 = DAT_00009590;
  pbVar4 = __s + sVar3;
  while ((*(ushort *)(*piVar2 + (uint)pbVar4[-1] * 2) & 0x20) != 0) {
    pbVar4 = pbVar4 + -1;
    *pbVar4 = (byte)uVar1 & 0x20;
  }
  return __s;
}


/* 00009594 FUN_00009594 */

int FUN_00009594(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_000106c0(0,DAT_00009660,DAT_00009664,DAT_00009668);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  unlink(param_2);
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_88,0x6e);
  if (iVar2 != 0) {
    FUN_000106c0(0,DAT_00009660,DAT_00009664,DAT_0000966c);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00009670 FUN_00009670 */

int FUN_00009670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00009594(0xffffffff);
  if (iVar1 < 0) {
    FUN_00010778(0,DAT_000096c0,DAT_000096c4,DAT_000096c8);
    iVar1 = -1;
  }
  else {
    FUN_0000f184(iVar1,1,param_1,DAT_000096cc,param_4);
    *(int *)(param_1 + 0x88) = iVar1;
  }
  return iVar1;
}


/* 000096d0 FUN_000096d0 */

ssize_t FUN_000096d0(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_418 [1028];
  
  if (999 < (int)param_3) {
    param_3 = 1000;
  }
  memcpy(auStack_418,param_2,param_3);
  auStack_418[param_3] = 10;
  iVar4 = 0;
  auStack_418[param_3 + 1] = 0;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x88c);
    sVar1 = sendto(*(int *)(iVar3 + 0x88),auStack_418,param_3 + 1,0x40,(sockaddr *)(iVar3 + 4),
                   *(socklen_t *)(iVar3 + 0x84));
    if (-1 < sVar1) {
      return sVar1;
    }
    piVar2 = __errno_location();
    if ((*piVar2 != 0xb) || (iVar4 == 5)) break;
    iVar4 = iVar4 + 1;
  }
  FUN_000106c0(0,DAT_00009798,DAT_0000979c,DAT_000097a0);
  return -1;
}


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
  iVar5 = strncmp(pcVar4,DAT_0000a124,8);
  if (iVar5 != 0) {
    iVar5 = strncmp(pcVar4,DAT_0000a128,9);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x8b8) = 0;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      *(undefined4 *)(param_1 + 0x8c0) = 0;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      local_20 = DAT_0000c858;
      local_1c._2_2_ = 0x32;
      local_1c._0_2_ = 2;
      local_24 = *(undefined4 *)(param_1 + 0x14);
      iVar5 = snprintf(acStack_88,0x40,DAT_0000c85c,*(undefined4 *)(param_1 + 0x18));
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
          FUN_000105b8(0,DAT_0000c868,DAT_0000c86c,DAT_0000c870);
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
          FUN_000105b8(0,DAT_0000c868,DAT_0000c86c,0x104);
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
    iVar5 = strncmp(pcVar4,DAT_0000a12c,5);
    if (iVar5 == 0) {
      FUN_0000bb0c(param_1,0x15);
      uVar7 = 0x15;
    }
    else {
      iVar5 = strncmp(pcVar4,DAT_0000a130,5);
      if (iVar5 != 0) {
        iVar5 = strncmp(pcVar4,DAT_0000a134,6);
        if (iVar5 == 0) {
          FUN_0000bb0c(param_1,0x1f);
          thunk_FUN_00014320(*(undefined4 *)(*(int *)(param_1 + 0x890) + 4));
          return;
        }
        iVar5 = strncmp(pcVar4,DAT_0000a138,7);
        if (iVar5 == 0) {
          FUN_0000bb0c(param_1,0x1e);
          puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
          uVar7 = DAT_0000a13c;
        }
        else {
          iVar5 = strncmp(pcVar4,DAT_0000a140,5);
          if (iVar5 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 1;
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a144,3);
          if (iVar5 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 0;
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a148,4);
          if (iVar5 == 0) {
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar5 = **(int **)(param_1 + 0x20);
            pcVar4 = DAT_0000a148;
LAB_00009fc0:
            write(iVar5,pcVar4,4);
            return;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a14c,4);
          if (iVar5 == 0) {
            if (*(int **)(param_1 + 0x20) != (int *)0x0) {
              write(**(int **)(param_1 + 0x20),DAT_0000a14c,4);
            }
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar5 = **(int **)(param_1 + 0x20);
            pcVar4 = DAT_0000a14c;
            goto LAB_00009fc0;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a150,4);
          if (iVar5 == 0) {
            uStack_40 = DAT_0000bae0;
            local_24._2_2_ = 0x46;
            local_24._0_2_ = 2;
            uStack_44 = *(undefined4 *)(param_1 + 0x14);
            iVar5 = snprintf(acStack_a8,0x40,DAT_0000bae4,*(undefined4 *)(param_1 + 0x18));
            FUN_00011548(acStack_a8,iVar5,&uStack_68);
            uStack_4e8 = uStack_40;
            uStack_4e4 = uStack_44;
            local_4d8 = uStack_68;
            local_4d4 = uStack_64;
            sscanf(pcVar4 + 4,DAT_0000bae8,&local_28,&uStack_2c);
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
                FUN_000105b8(0,DAT_0000baf4,DAT_0000baf8,DAT_0000bafc);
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
                FUN_000105b8(0,DAT_0000baf4,DAT_0000baf8,DAT_0000bb08);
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
          iVar5 = strncmp(pcVar4,DAT_0000a154,3);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 3;
            local_24._2_2_ = 0x47;
LAB_0000b074:
            local_28 = *(size_t *)(param_1 + 0x10);
            *(size_t *)(param_1 + 0x10) = local_28 + 1;
            uStack_2c = DAT_0000b2e8;
            local_24._0_2_ = 2;
            uStack_30 = *(undefined4 *)(param_1 + 0x14);
            iVar5 = snprintf(acStack_94,0x40,DAT_0000b2ec,*(undefined4 *)(param_1 + 0x18));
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
                  FUN_000105b8(0,DAT_0000b2f8,DAT_0000b2fc,0x1ec);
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
                  FUN_000105b8(0,DAT_0000b2f8,DAT_0000b2fc,DAT_0000b308);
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
          iVar5 = strncmp(pcVar4,DAT_0000a158,5);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 5;
            local_24._2_2_ = 0x49;
            goto LAB_0000b074;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a15c,4);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 4;
            local_24._2_2_ = 0x48;
            goto LAB_0000b074;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a160,4);
          if (iVar5 == 0) {
            pcVar4 = pcVar4 + 4;
            local_24._2_2_ = 0x4a;
            goto LAB_0000b074;
          }
          iVar5 = strncmp(pcVar4,DAT_0000a164,5);
          if (iVar5 == 0) {
            uStack_30 = DAT_0000b810;
            local_24._2_2_ = 0x4b;
            local_24._0_2_ = 2;
            local_34 = *(undefined4 *)(param_1 + 0x14);
            iVar5 = snprintf(acStack_98,0x40,DAT_0000b814,*(undefined4 *)(param_1 + 0x18));
            FUN_00011548(acStack_98,iVar5,&sStack_58);
            local_4d8 = uStack_30;
            local_4d4 = local_34;
            local_4c8 = sStack_58;
            local_4c4 = uStack_54;
            local_4c0 = uStack_50;
            local_4bc = uStack_4c;
            sscanf(pcVar4 + 5,DAT_0000b818,&local_28,&uStack_2c);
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
                FUN_000105b8(0,DAT_0000b824,DAT_0000b828,0x1b4);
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
                FUN_000105b8(0,DAT_0000b824,DAT_0000b828,DAT_0000b834);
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
          iVar5 = strncmp(pcVar4,DAT_0000a168,8);
          if (iVar5 != 0) {
            iVar5 = strncmp(pcVar4,DAT_0000a170,5);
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
  sscanf(pcVar4,DAT_00009d54,local_820);
  pcVar4 = strchr(local_820,0x22);
  if (pcVar4 == (char *)0x0) {
    FUN_000105b8(0,DAT_00009d5c,DAT_00009d60,0x3e,DAT_00009d58,*(undefined4 *)(param_1 + 0x14));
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
      strcpy(acStack_420,DAT_00009d68);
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
      strcpy(acStack_420,DAT_00009d68);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8b8) = 1;
      *(undefined4 *)(param_1 + 0x8b4) = 0;
      goto LAB_00009940;
    }
    iVar3 = memcmp(local_220,DAT_00009d70,7);
    if ((((iVar3 == 0) || (iVar3 = memcmp(local_220,DAT_00009d74,7), iVar3 == 0)) ||
        (iVar3 = memcmp(local_220,DAT_00009d78,7), iVar3 == 0)) ||
       (iVar3 = memcmp(local_220,DAT_00009d7c,7), __s2 = DAT_00009d64, iVar3 == 0)) {
      strcpy(acStack_420,DAT_00009d80);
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
      strcpy(acStack_420,DAT_00009d88);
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
      strcpy(acStack_420,DAT_00009d88);
      FUN_000096d0(param_1,acStack_420,0x11);
      *(undefined4 *)(param_1 + 0x8c0) = 1;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      goto LAB_00009a94;
    }
    iVar3 = memcmp(local_220,DAT_00009d90,9);
    if (((iVar3 == 0) || (iVar3 = memcmp(local_220,DAT_00009d94,9), iVar3 == 0)) ||
       (iVar3 = memcmp(local_220,DAT_00009d98,9), __s2 = DAT_00009d84, iVar3 == 0)) {
      strcpy(acStack_420,DAT_00009d9c);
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
        iVar3 = strcmp(local_820,DAT_00009db4);
        pcVar4 = DAT_00009dc8;
        if (iVar3 != 0) {
          iVar3 = strncmp(local_820,DAT_00009dbc,4);
          pcVar4 = DAT_00009dd0;
          goto joined_r0x00009bf4;
        }
      }
      else {
        iVar3 = strcmp(local_820,DAT_00009db4);
        pcVar4 = DAT_00009db8;
        if (iVar3 != 0) {
          iVar3 = strncmp(local_820,DAT_00009dbc,4);
          pcVar4 = DAT_00009dd0;
          goto joined_r0x00009c4c;
        }
      }
      strcpy(acStack_420,pcVar4);
      uVar7 = 0x49;
      goto LAB_00009d30;
    }
    iVar3 = strcmp(local_820,DAT_00009da0);
    pcVar4 = DAT_00009dac;
    if (iVar3 == 0) goto LAB_00009bcc;
    iVar3 = strncmp(local_820,DAT_00009da8,4);
    pcVar4 = DAT_00009db0;
joined_r0x00009bf4:
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009dcc);
      uVar7 = 0x4b;
      goto LAB_00009d30;
    }
  }
  else {
    iVar3 = strcmp(local_820,DAT_00009da0);
    pcVar4 = DAT_00009da4;
    if (iVar3 == 0) {
LAB_00009bcc:
      strcpy(acStack_420,pcVar4);
      uVar7 = 0x31;
      goto LAB_00009d30;
    }
    iVar3 = strncmp(local_820,DAT_00009da8,4);
    pcVar4 = DAT_00009db0;
joined_r0x00009c4c:
    if (iVar3 == 0) {
      strcpy(acStack_420,DAT_00009dc0);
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
  strcpy(acStack_420,DAT_00009dd4);
  uVar7 = 0x11;
LAB_00009d30:
  FUN_000096d0(param_1,acStack_420,uVar7);
  return;
}


/* 0000a178 FUN_0000a178 */

void FUN_0000a178(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char local_8ac [1024];
  char acStack_4ac [1024];
  sockaddr asStack_ac [8];
  socklen_t local_2c [2];
  
  if ((param_2 & 1) != 0) {
    local_2c[0] = 0x80;
    iVar7 = 0;
    while (sVar2 = recvfrom(param_3,acStack_4ac,0x400,0,asStack_ac,local_2c), iVar1 = DAT_0000a2c8,
          sVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0xb) || (iVar7 == 5)) {
        uVar5 = 0x148;
        goto LAB_0000a2b8;
      }
      iVar7 = iVar7 + 1;
    }
    iVar7 = 0;
    pcVar6 = acStack_4ac;
    for (; sVar2 != 0; sVar2 = sVar2 + -1) {
      if (*pcVar6 == '\n') {
        local_8ac[iVar7] = '\0';
        FUN_00009dd8(*param_1,local_8ac);
LAB_0000a268:
        iVar4 = 0;
      }
      else {
        iVar4 = iVar7 + 1;
        local_8ac[iVar7] = *pcVar6;
        if (iVar1 < iVar4) {
          FUN_00010778(0,DAT_0000a2cc,DAT_0000a2d0,DAT_0000a2d4);
          goto LAB_0000a268;
        }
      }
      iVar7 = iVar4;
      pcVar6 = pcVar6 + 1;
    }
    if (iVar7 != 0) {
      local_8ac[iVar7] = '\0';
      FUN_00009dd8(*param_1,local_8ac);
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00011634(param_3);
    uVar5 = DAT_0000a2d8;
LAB_0000a2b8:
    FUN_000106c0(0,DAT_0000a2cc,DAT_0000a2d0,uVar5);
  }
  return;
}


/* 0000a2dc FUN_0000a2dc */

void FUN_0000a2dc(int param_1,undefined4 param_2)

{
  char acStack_38 [36];
  
  memset((void *)(param_1 + 4),0,0x6e);
  *(undefined2 *)(param_1 + 4) = 1;
  snprintf(acStack_38,0x20,DAT_0000a33c,param_2);
  strncpy((char *)(param_1 + 6),acStack_38,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x6e;
  return;
}


/* 0000a340 FUN_0000a340 */

int * FUN_0000a340(undefined4 *param_1)

{
  int *__s;
  int iVar1;
  char acStack_30 [32];
  
  __s = (int *)malloc(0x8c);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000a3d8,DAT_0000a3dc,DAT_0000a3e0);
  }
  else {
    memset(__s,0,0x8c);
    snprintf(acStack_30,0x20,DAT_0000a3e4,*param_1);
    iVar1 = FUN_00009670(__s,acStack_30);
    if (iVar1 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      *__s = (int)param_1;
      param_1[0x223] = __s;
      FUN_0000a2dc(__s,*param_1);
    }
  }
  return __s;
}


/* 0000a3e8 FUN_0000a3e8 */

void FUN_0000a3e8(void *param_1)

{
  FUN_0000fd8c(*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x50),param_1);
  FUN_000145b0(*(undefined4 *)((int)param_1 + 4));
  free(param_1);
  return;
}


/* 0000a414 FUN_0000a414 */

void FUN_0000a414(undefined4 *param_1)

{
  char acStack_30 [32];
  
  param_1[0x226] = 0;
  sprintf(acStack_30,DAT_0000a49c,*param_1,DAT_0000a4a0);
  FUN_00013f14(acStack_30,DAT_0000a4a4);
  if (param_1[3] == 1) {
    FUN_0000f144(param_1[1],param_1,DAT_0000a4a8);
    close(param_1[1]);
    param_1[1] = 0xffffffff;
    FUN_000107e4(0,DAT_0000a4ac,DAT_0000a4b0,0x97);
    FUN_000145c8(param_1[0x12],1);
  }
  return;
}


/* 0000a4d0 FUN_0000a4d0 */

void FUN_0000a4d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar3 = param_1 + 0x58;
  uStack_14 = param_2;
  uStack_10 = param_3;
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = FUN_00013424(iVar3);
  if (0 < iVar2) {
    uVar1 = FUN_000133e4(iVar3);
    uStack_14 = CONCAT13(uVar1,(undefined3)uStack_14);
    FUN_0000e814(*(undefined4 *)(param_1 + 0x20),(int)&uStack_14 + 3,1);
    FUN_00013424(iVar3);
  }
  FUN_000145c8(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


/* 0000a528 FUN_0000a528 */

void FUN_0000a528(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_418 [1024];
  
  if ((*DAT_0000a5e8 == *param_1) || (*DAT_0000a5ec < *DAT_0000a5e8)) {
    memset(acStack_418,0,0x400);
    iVar1 = sprintf(acStack_418,DAT_0000a5f0,param_1[5],param_4,param_5);
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      iVar2 = sprintf(acStack_418 + iVar1,DAT_0000a5f4,(uint)*(byte *)(param_2 + iVar3));
      iVar1 = iVar1 + iVar2;
    }
    FUN_000105b8(0,DAT_0000a5f8,DAT_0000a5fc,0x8b,acStack_418);
  }
  return;
}


/* 0000a600 FUN_0000a600 */

int * FUN_0000a600(int param_1,void *param_2,size_t param_3,int param_4,int param_5)

{
  int *__s;
  void *__dest;
  int iVar1;
  
  iVar1 = param_4;
  __s = (int *)malloc(0x14);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000a6d4,DAT_0000a6d8,0xbc);
  }
  else {
    memset(__s,0,0x14);
    *__s = param_1;
    __s[2] = param_3;
    __s[4] = param_5;
    __dest = malloc(param_3);
    __s[1] = (int)__dest;
    if (__dest == (void *)0x0) {
      FUN_000106c0(0,DAT_0000a6d4,DAT_0000a6d8,0xc4);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      memcpy(__dest,param_2,param_3);
      iVar1 = FUN_0001457c(0x14,__s,DAT_0000a6dc,DAT_0000a6e0,iVar1);
      __s[3] = iVar1;
      FUN_000145c8(iVar1,0xffffffff);
      if (param_4 == 0) {
        FUN_0000fc58(*(undefined4 *)(param_1 + 0x54),__s);
      }
    }
  }
  return __s;
}


/* 0000a6e4 FUN_0000a6e4 */

void FUN_0000a6e4(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = FUN_0000ffa4(*(undefined4 *)(param_1 + 0x54));
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    __ptr = (void *)FUN_0000ffbc(iVar1);
    if (__ptr == (void *)0x0) break;
    iVar1 = FUN_0000ffb4(iVar1);
    FUN_0000fd8c(*(undefined4 *)(param_1 + 0x54),__ptr);
    free(*(void **)((int)__ptr + 4));
    FUN_000145b0(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  }
  return;
}


/* 0000a748 FUN_0000a748 */

void FUN_0000a748(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0000a6e4();
  iVar1 = FUN_0000ffa4(*(undefined4 *)(param_1 + 0x50));
  while ((iVar1 != 0 && (iVar2 = FUN_0000ffbc(iVar1), iVar2 != 0))) {
    iVar1 = FUN_0000ffb4(iVar1);
    FUN_0000a3e8(iVar2);
  }
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  return;
}


/* 0000a79c FUN_0000a79c */

void FUN_0000a79c(int param_1)

{
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x888) = 0;
  return;
}


/* 0000a7b8 FUN_0000a7b8 */

void FUN_0000a7b8(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    FUN_00013388(param_1 + 0x58,*(undefined1 *)(param_2 + iVar1));
  }
  return;
}


/* 0000a7ec FUN_0000a7ec */

void FUN_0000a7ec(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *__s;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0000a7b8();
    goto LAB_0000a8e4;
  }
  iVar1 = -(param_3 * 2 + 0x2eU & 0xfffffff8);
  if (*DAT_0000a8fc == 0) {
LAB_0000a888:
    strcpy((char *)((int)&uStack_28 + iVar1),DAT_0000a900);
    iVar3 = 0xc;
    for (iVar4 = 0; __s = (char *)((int)&uStack_28 + iVar3 + iVar1), iVar4 < param_3;
        iVar4 = iVar4 + 1) {
      iVar2 = sprintf(__s,DAT_0000a904,(uint)(byte)param_2[iVar4]);
      iVar3 = iVar3 + iVar2;
    }
    strcpy(__s,DAT_0000a908);
    *(undefined1 *)((int)&uStack_28 + iVar3 + iVar1 + 1) = 0;
    FUN_000096d0(param_1,(int)&uStack_28 + iVar1);
LAB_0000a8e4:
    thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x888) = 0;
    return;
  }
  if (param_3 == 1) {
    if (*param_2 == ';') {
      *(undefined4 *)(param_1 + 0x8ac) = 1;
      goto LAB_0000a87c;
    }
LAB_0000a868:
    if (*(int *)(param_1 + 0x8ac) != 1) goto LAB_0000a888;
  }
  else if ((param_3 < 2) || (*param_2 != ';')) goto LAB_0000a868;
  *(undefined4 *)(param_1 + 0x8ac) = 0;
LAB_0000a87c:
  *(undefined4 *)(param_1 + 0x8b0) = 0;
  return;
}


/* 0000a9e4 FUN_0000a9e4 */

void FUN_0000a9e4(undefined4 param_1,int param_2)

{
  if (param_2 != 0xc9) {
    return;
  }
  FUN_000096d0(param_1,DAT_0000a9f8,8);
  return;
}


/* 0000a9fc FUN_0000a9fc */

undefined4 FUN_0000a9fc(char *param_1,void *param_2)

{
  FILE *__stream;
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_100 [128];
  char acStack_80 [100];
  
  __stream = fopen(DAT_0000aad0,DAT_0000aad4);
  if (__stream == (FILE *)0x0) {
    FUN_000106c0(0,DAT_0000aad8,DAT_0000aadc,DAT_0000aae0);
LAB_0000aac4:
    uVar4 = 0xffffffff;
  }
  else {
    do {
      do {
        pcVar3 = fgets(acStack_100,0x80,__stream);
        if (pcVar3 == (char *)0x0) {
          fclose(__stream);
          goto LAB_0000aac4;
        }
        sVar1 = strlen(acStack_100);
      } while (0x80 < sVar1);
      memset(param_2,0,0x2e);
      memset(acStack_80,0,0x60);
      sscanf(acStack_100,DAT_0000aae4,param_2,acStack_80);
      iVar2 = strcmp(acStack_80,param_1);
    } while (iVar2 != 0);
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0000aae8 FUN_0000aae8 */

char * FUN_0000aae8(char *param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  hostent *phVar2;
  char *pcVar3;
  
  iVar1 = FUN_0000a9fc();
  if (iVar1 != 0) {
    phVar2 = gethostbyname(param_1);
    if (phVar2 == (hostent *)0x0) {
      fprintf((FILE *)*DAT_0000ab8c,DAT_0000ab90,param_1);
      param_2 = (char *)0x0;
    }
    else {
      iVar1 = phVar2->h_addrtype;
      if ((iVar1 == 2) || (iVar1 == 10)) {
        if (*phVar2->h_addr_list != (char *)0x0) {
          pcVar3 = inet_ntop(iVar1,*phVar2->h_addr_list,param_2,param_3);
          return pcVar3;
        }
        param_2 = (char *)0x0;
      }
      else {
        fprintf((FILE *)*DAT_0000ab8c,DAT_0000ab94,param_1);
        param_2 = (char *)0x0;
      }
    }
  }
  return param_2;
}


/* 0000ab98 FUN_0000ab98 */

void FUN_0000ab98(int param_1,char *param_2,int param_3)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_4c [48];
  size_t local_1c;
  
  local_1c = 0x80;
  uVar2 = DAT_0000ace8;
  if (param_3 != 1) {
    uVar2 = DAT_0000ace4;
  }
  __s = strdup(param_2);
  pcVar1 = strchr(__s,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
  }
  if (*DAT_0000acec != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_0000aae8(__s,auStack_4c,0x2e);
  if (iVar3 == 0) {
    fprintf((FILE *)*DAT_0000acf0,DAT_0000acf4);
    free(__s);
  }
  else {
    free(__s);
    FUN_000105b8(0,DAT_0000acfc,DAT_0000ad04,DAT_0000ad00,DAT_0000acf8,auStack_4c,uVar2);
    memset(&local_cc,0,local_1c);
    iVar3 = FUN_000139bc(auStack_4c,&local_cc,&local_1c);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x24) = local_cc;
      *(undefined4 *)(param_1 + 0x28) = uStack_c8;
      *(undefined4 *)(param_1 + 0x2c) = uStack_c4;
      *(undefined4 *)(param_1 + 0x30) = uStack_c0;
      *(size_t *)(param_1 + 0x34) = local_1c;
      *(ushort *)(param_1 + 0x26) = (ushort)(uVar2 << 8) | (ushort)(byte)(uVar2 >> 8);
      if (param_3 == 0) {
        if (*(char *)(param_1 + 0x8a8) == '\0') {
          FUN_0000bd98(param_1);
        }
        else {
          FUN_0000bfe4(param_1);
        }
      }
    }
  }
  return;
}


/* 0000ad08 FUN_0000ad08 */

undefined8 FUN_0000ad08(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  thunk_FUN_00014320(param_1[0x11]);
  if (param_1[3] != 1) {
    FUN_0000f144(param_1[1],param_1,DAT_0000ae14);
    close(param_1[1]);
    iVar1 = DAT_0000ae18;
    iVar2 = param_1[2];
    param_1[2] = iVar2 + 100;
    if (iVar1 < iVar2 + 100) {
      param_1[2] = *param_1 + *DAT_0000ae1c;
    }
    iVar1 = FUN_000132ac((short)param_1[2]);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      free(param_1);
      FUN_000105b8(0,DAT_0000ae24,DAT_0000ae28,DAT_0000ae2c,DAT_0000ae20);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    param_2 = param_1[5];
    piVar3 = DAT_0000ae30;
    FUN_000105b8(0,DAT_0000ae24,DAT_0000ae28,DAT_0000ae34,DAT_0000ae30,param_2,param_1[2],param_4);
    FUN_0000f184(param_1[1],1,param_1,DAT_0000ae14);
    FUN_000145c8(param_1[0x11],0xffffffff);
    FUN_0000ab98(param_1,param_1[7],param_1[3]);
    FUN_0000bfe4(param_1);
    *(undefined1 *)((int)param_1 + 0x895) = 10;
  }
  return CONCAT44(param_2,piVar3);
}


/* 0000ae38 FUN_0000ae38 */

void FUN_0000ae38(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  char cVar3;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined2 local_4c8;
  undefined2 local_4c6;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined1 local_4a8;
  undefined1 local_4a4;
  char acStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  
  local_28 = DAT_0000b050;
  local_22 = 100;
  local_24 = 2;
  local_2c = param_1[5];
  iVar1 = snprintf(acStack_90,0x40,DAT_0000b054,param_1[6],param_2,local_2c);
  FUN_00011548(acStack_90,iVar1,&local_50);
  local_4d0 = local_28;
  local_4cc = local_2c;
  local_4c8 = local_22;
  local_4c6 = local_24;
  local_4c0 = local_50;
  uStack_4bc = uStack_4c;
  uStack_4b8 = uStack_48;
  uStack_4b4 = uStack_44;
  local_4b0 = *(undefined4 *)(param_3 + 0x14);
  uStack_4ac = *(undefined4 *)(param_3 + 0x18);
  local_30 = 0x28;
  iVar1 = *DAT_0000b058;
  local_4a8 = 0;
  local_4c4 = param_2;
  if (iVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_4c8,&local_4cc,0x24);
      local_30 = 0x2c;
      local_4cc = 0x2c;
      local_4a4 = 0;
    }
    FUN_00013464(&local_4d0,local_30,iVar1);
  }
  if (param_1[3] == 1) {
    if ((-1 < (int)param_1[1]) && (sVar2 = send(param_1[1],&local_4d0,local_30,0x40), sVar2 < 0)) {
      FUN_000105b8(0,DAT_0000b060,DAT_0000b064,DAT_0000b068,DAT_0000b05c,*param_1);
      FUN_0000f144(param_1[1],param_1,DAT_0000b06c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_000145c8(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(param_1[1],&local_4d0,local_30,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      FUN_000106c0(0,DAT_0000b060,DAT_0000b064,DAT_0000b070);
      cVar3 = *(char *)((int)param_1 + 0x895) + -1;
      *(char *)((int)param_1 + 0x895) = cVar3;
      if (cVar3 == '\0') {
        FUN_0000ad08(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  return;
}


/* 0000b32c FUN_0000b32c */

void FUN_0000b32c(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  char cVar4;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined2 local_4c0;
  undefined2 local_4be;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined1 local_4a4;
  char acStack_88 [64];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  
  local_20 = DAT_0000b580;
  local_1a = 200;
  local_1c = 2;
  local_24 = param_1[5];
  iVar2 = snprintf(acStack_88,0x40,DAT_0000b584,param_1[6],local_24,local_24);
  FUN_00011548(acStack_88,iVar2,&local_48);
  local_4c8 = local_20;
  local_4c4 = local_24;
  local_4c0 = local_1a;
  local_4bc = param_1[5];
  local_4be = local_1c;
  local_4b8 = local_48;
  uStack_4b4 = uStack_44;
  uStack_4b0 = uStack_40;
  uStack_4ac = uStack_3c;
  local_28 = 0x20;
  iVar2 = *DAT_0000b588;
  if (iVar2 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_4c0,&local_4c4,0x1c);
      local_28 = 0x24;
      local_4c4 = 0x24;
      local_4a4 = 0;
    }
    FUN_00013464(&local_4c8,local_28,iVar2);
  }
  if (*(char *)((int)param_1 + 0x8a9) == '\0') {
    *(undefined1 *)((int)param_1 + 0x8a9) = 1;
    FUN_000145c8(param_1[0x13],0xffffffff);
    sVar1 = local_28;
    if (param_1[3] == 1) {
      if ((-1 < (int)param_1[1]) && (sVar3 = send(param_1[1],&local_4c8,local_28,0x40), sVar3 < 0))
      {
        FUN_000105b8(0,DAT_0000b590,DAT_0000b594,DAT_0000b598,DAT_0000b58c,*param_1);
        FUN_0000f144(param_1[1],param_1,DAT_0000b59c);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_000145c8(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(param_1[1],&local_4c8,local_28,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000105b8(0,DAT_0000b590,DAT_0000b594,DAT_0000b5a4,DAT_0000b5a0);
        cVar4 = *(char *)((int)param_1 + 0x895) + -1;
        *(char *)((int)param_1 + 0x895) = cVar4;
        if (cVar4 == '\0') {
          FUN_0000ad08(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a600(param_1,&local_4c8,sVar1,200,1);
    }
  }
  return;
}


/* 0000bb0c FUN_0000bb0c */

void FUN_0000bb0c(undefined4 *param_1,undefined4 param_2)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  char cVar4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined2 local_4c8;
  undefined2 local_4c6;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 local_4ac;
  char acStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    local_28 = DAT_0000bd48;
    local_24 = 2;
    local_2c = param_1[5];
    local_22 = (undefined2)param_2;
    iVar2 = snprintf(acStack_90,0x40,DAT_0000bd4c,param_1[6],local_2c,local_2c);
    FUN_00011548(acStack_90,iVar2,&local_50);
    local_4d0 = local_28;
    local_4cc = local_2c;
    local_4c6 = local_24;
    local_4c4 = param_1[5];
    local_4c8 = local_22;
    local_4c0 = local_50;
    uStack_4bc = uStack_4c;
    uStack_4b8 = uStack_48;
    uStack_4b4 = uStack_44;
    local_30 = 0x20;
    iVar2 = *DAT_0000bd50;
    if (iVar2 != 0) {
      if (param_1[3] == 1) {
        memmove(&local_4c8,&local_4cc,0x1c);
        local_30 = 0x24;
        local_4cc = 0x24;
        local_4ac = 0;
      }
      FUN_00013464(&local_4d0,local_30,iVar2);
    }
    sVar1 = local_30;
    if (param_1[3] == 1) {
      if ((-1 < (int)param_1[1]) && (sVar3 = send(param_1[1],&local_4d0,local_30,0x40), sVar3 < 0))
      {
        FUN_000105b8(0,DAT_0000bd58,DAT_0000bd5c,DAT_0000bd60,DAT_0000bd54,*param_1);
        FUN_0000f144(param_1[1],param_1,DAT_0000bd64);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_000145c8(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(param_1[1],&local_4d0,local_30,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000105b8(0,DAT_0000bd58,DAT_0000bd5c,0x168,DAT_0000bd68);
        cVar4 = *(char *)((int)param_1 + 0x895) + -1;
        *(char *)((int)param_1 + 0x895) = cVar4;
        if (cVar4 == '\0') {
          FUN_0000ad08(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a600(param_1,&local_4d0,sVar1,param_2,1);
    }
  }
  return;
}


/* 0000bd6c FUN_0000bd6c */

void FUN_0000bd6c(int param_1)

{
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x474));
  FUN_0000bb0c(param_1,*(undefined1 *)(param_1 + 0x470));
  FUN_000145c8(*(undefined4 *)(param_1 + 0x474),0xffffffff);
  return;
}


/* 0000bd98 FUN_0000bd98 */

void FUN_0000bd98(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  char cVar4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined2 local_4c8;
  undefined2 local_4c6;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 local_4ac;
  char acStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    local_28 = DAT_0000bfc4;
    local_22 = 3;
    local_24 = 2;
    local_2c = param_1[5];
    iVar2 = snprintf(acStack_90,0x40,DAT_0000bfc8,param_1[6],local_2c,local_2c);
    FUN_00011548(acStack_90,iVar2,&local_50);
    local_4d0 = local_28;
    local_4cc = local_2c;
    local_4c8 = local_22;
    local_4c4 = param_1[5];
    local_4c6 = local_24;
    local_4c0 = local_50;
    uStack_4bc = uStack_4c;
    uStack_4b8 = uStack_48;
    uStack_4b4 = uStack_44;
    local_30 = 0x20;
    iVar2 = *DAT_0000bfcc;
    if (iVar2 != 0) {
      if (param_1[3] == 1) {
        memmove(&local_4c8,&local_4cc,0x1c);
        local_30 = 0x24;
        local_4cc = 0x24;
        local_4ac = 0;
      }
      FUN_00013464(&local_4d0,local_30,iVar2);
    }
    sVar1 = local_30;
    if (param_1[3] == 1) {
      if ((int)param_1[1] < 0) {
        return;
      }
      sVar3 = send(param_1[1],&local_4d0,local_30,0x40);
      if (sVar3 < 0) {
        FUN_000105b8(0,DAT_0000bfd4,DAT_0000bfd8,DAT_0000bfdc,DAT_0000bfd0,*param_1);
        FUN_0000f144(param_1[1],param_1,DAT_0000bfe0);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_000145c8(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(param_1[1],&local_4d0,local_30,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        cVar4 = *(char *)((int)param_1 + 0x895) + -1;
        *(char *)((int)param_1 + 0x895) = cVar4;
        if (cVar4 == '\0') {
          FUN_0000ad08(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a600(param_1,&local_4d0,sVar1,3,1);
    }
  }
  FUN_000145c8(param_1[0xe],0xffffffff);
  return;
}


/* 0000bfe4 FUN_0000bfe4 */

void FUN_0000bfe4(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined2 local_4c8;
  undefined2 local_4c6;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 local_4ac;
  char acStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    local_28 = DAT_0000c24c;
    if (*(char *)(param_1 + 0x22a) == '\0') {
      local_22 = 1;
    }
    else {
      local_22 = 0x65;
    }
    local_24 = 2;
    local_2c = param_1[5];
    iVar2 = snprintf(acStack_90,0x40,DAT_0000c250,param_1[6],local_2c,local_2c);
    FUN_00011548(acStack_90,iVar2,&local_50);
    local_4d0 = local_28;
    local_4cc = local_2c;
    local_4c6 = local_24;
    local_4c4 = param_1[5];
    local_4c8 = local_22;
    local_4c0 = local_50;
    uStack_4bc = uStack_4c;
    uStack_4b8 = uStack_48;
    uStack_4b4 = uStack_44;
    local_30 = 0x20;
    iVar2 = *DAT_0000c254;
    if (iVar2 != 0) {
      if (param_1[3] == 1) {
        memmove(&local_4c8,&local_4cc,0x1c);
        local_30 = 0x24;
        local_4cc = 0x24;
        local_4ac = 0;
      }
      FUN_00013464(&local_4d0,local_30,iVar2);
    }
    sVar1 = local_30;
    if (param_1[3] == 1) {
      if ((int)param_1[1] < 0) {
        return;
      }
      sVar3 = send(param_1[1],&local_4d0,local_30,0x40);
      if (sVar3 < 0) {
        FUN_000105b8(0,DAT_0000c25c,DAT_0000c260,DAT_0000c264,DAT_0000c258,*param_1);
        FUN_0000f144(param_1[1],param_1,DAT_0000c268);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_000145c8(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(param_1[1],&local_4d0,local_30,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000106c0(0,DAT_0000c25c,DAT_0000c260,DAT_0000c26c);
        cVar4 = *(char *)((int)param_1 + 0x895) + -1;
        *(char *)((int)param_1 + 0x895) = cVar4;
        if (cVar4 == '\0') {
          FUN_0000ad08(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      if (*(char *)(param_1 + 0x22a) == '\0') {
        uVar5 = 1;
      }
      else {
        uVar5 = 0x65;
      }
      FUN_0000a600(param_1,&local_4d0,sVar1,uVar5,1);
    }
  }
  FUN_000145c8(param_1[0xe],0xffffffff);
  FUN_000096d0(param_1,DAT_0000c270,6);
  return;
}


/* 0000c274 FUN_0000c274 */

void FUN_0000c274(undefined4 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  char cVar3;
  int iVar4;
  undefined4 local_4dc;
  size_t local_4d8;
  undefined2 local_4d4;
  undefined2 local_4d2;
  int local_4d0;
  undefined4 local_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined1 auStack_4bc [4];
  undefined1 auStack_4b8 [1052];
  char acStack_9c [64];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  size_t local_3c;
  size_t local_38;
  undefined4 local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  local_34 = DAT_0000c4ec;
  local_2c = 2;
  local_38 = param_1[5];
  local_2a = 0;
  local_30 = iVar4;
  iVar1 = snprintf(acStack_9c,0x40,DAT_0000c4f0,param_1[6],iVar4,local_38);
  FUN_00011548(acStack_9c,iVar1,&local_5c);
  local_4dc = local_34;
  local_4d8 = local_38;
  local_4d2 = local_2c;
  local_4d4 = local_2a;
  local_4d0 = local_30;
  local_4cc = local_5c;
  uStack_4c8 = uStack_58;
  uStack_4c4 = uStack_54;
  uStack_4c0 = uStack_50;
  FUN_0000a528(param_1,param_2,param_3,iVar4,DAT_0000c4f4);
  memcpy(auStack_4bc,param_2,param_3);
  local_3c = param_3 + 0x20;
  auStack_4bc[param_3] = 0;
  iVar1 = *DAT_0000c4f8;
  if (iVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_4d4,&local_4d8,param_3 + 0x1c);
      local_4d8 = param_3 + 0x24;
      local_3c = local_4d8;
      auStack_4b8[param_3] = 0;
    }
    FUN_00013464(&local_4dc,local_3c,iVar1);
  }
  if (param_1[3] == 1) {
    if ((int)param_1[1] < 0) {
      return;
    }
    sVar2 = send(param_1[1],&local_4dc,local_3c,0x40);
    if (sVar2 < 0) {
      FUN_000105b8(0,DAT_0000c500,DAT_0000c504,DAT_0000c508,DAT_0000c4fc,*param_1);
      FUN_0000f144(param_1[1],param_1,DAT_0000c50c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_000145c8(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(param_1[1],&local_4dc,local_3c,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      FUN_000105b8(0,DAT_0000c500,DAT_0000c504,0x120,DAT_0000c510);
      cVar3 = *(char *)((int)param_1 + 0x895) + -1;
      *(char *)((int)param_1 + 0x895) = cVar3;
      if (cVar3 == '\0') {
        FUN_0000ad08(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  FUN_000145c8(*(undefined4 *)param_1[0x224],0xffffffff);
  return;
}


/* 0000c514 FUN_0000c514 */

void FUN_0000c514(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x40));
  iVar1 = *(int *)(param_1 + 0x888);
  *(int *)(param_1 + 0x888) = iVar1 + 1;
  if (iVar1 < 3) {
    FUN_000105b8(0,DAT_0000c5ac,DAT_0000c5b0,DAT_0000c5b4,DAT_0000c5a8,
                 *(undefined4 *)(param_1 + 0x14),param_3);
    FUN_0000c274(param_1,(void *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x884));
    FUN_000145c8(*(undefined4 *)(param_1 + 0x40),0xffffffff);
    return;
  }
  memset((void *)(param_1 + 0x684),0,0x200);
  *(undefined4 *)(param_1 + 0x884) = 0;
  return;
}


/* 0000c5b8 FUN_0000c5b8 */

void FUN_0000c5b8(int param_1)

{
  void *__src;
  
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x478));
  if (*(int *)(param_1 + 0x680) < 1) {
    return;
  }
  FUN_0000a6e4(param_1);
  __src = (void *)(param_1 + 0x47c);
  FUN_0000c274(param_1,__src,*(undefined4 *)(param_1 + 0x680));
  memcpy((void *)(param_1 + 0x684),__src,*(size_t *)(param_1 + 0x680));
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x680);
  memset(__src,0,0x200);
  *(undefined4 *)(param_1 + 0x680) = 0;
  return;
}


/* 0000c87c FUN_0000c87c */

void FUN_0000c87c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  ssize_t sVar1;
  char cVar2;
  sockaddr *__addr;
  socklen_t __addr_len;
  int iVar3;
  
  iVar3 = *param_1;
  thunk_FUN_00014320(param_1[3]);
  __addr = (sockaddr *)(iVar3 + 0x24);
  __addr_len = *(socklen_t *)(iVar3 + 0x34);
  sVar1 = sendto(*(int *)(iVar3 + 4),(void *)param_1[1],param_1[2],0x40,__addr,__addr_len);
  if (sVar1 < 0) {
    FUN_000106c0(0,DAT_0000c958,DAT_0000c95c,0xa2,__addr,__addr_len,param_3);
    cVar2 = *(char *)(iVar3 + 0x895) + -1;
    *(char *)(iVar3 + 0x895) = cVar2;
    if (cVar2 == '\0') {
      FUN_0000ad08(iVar3);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x895) = 10;
  }
  iVar3 = param_1[4];
  param_1[4] = iVar3 + -1;
  if (0 < iVar3 + -1) {
    FUN_000145c8(param_1[3],0xffffffff);
    return;
  }
  FUN_0000fd8c(*(undefined4 *)(*param_1 + 0x54),param_1);
  free((void *)param_1[1]);
  FUN_000145b0(param_1[3]);
  free(param_1);
  return;
}


/* 0000c960 FUN_0000c960 */

undefined4 FUN_0000c960(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 local_28;
  ushort local_26;
  undefined4 local_24;
  
  if ((char)param_1[0x225] == '\0') {
    if (-1 < param_1[1]) {
      FUN_0000f144(param_1[1],param_1,DAT_0000cb78);
      close(param_1[1]);
      param_1[1] = -1;
    }
    thunk_FUN_00014320(param_1[0x12]);
    iVar1 = DAT_0000cb7c;
    local_28 = 2;
    iVar3 = param_1[2];
    param_1[2] = iVar3 + 100;
    if (iVar1 < iVar3 + 100) {
      param_1[2] = *param_1 + *DAT_0000cb80;
    }
    local_26 = (ushort)*(byte *)((int)param_1 + 9) | (ushort)(param_1[2] << 8);
    local_24 = 0;
    iVar1 = FUN_00011790(0xffffffff,&local_28,0x10);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      FUN_000105b8(0,DAT_0000cb88,DAT_0000cb8c,DAT_0000cb90,DAT_0000cb84);
      FUN_000145c8(param_1[0x12],1);
      uVar4 = 0xffffffff;
    }
    else {
      FUN_0000ab98(param_1,param_1[7],param_1[3]);
      FUN_000105b8(0,DAT_0000cb88,DAT_0000cb8c,DAT_0000cb98,DAT_0000cb94,*param_1);
      iVar1 = connect(param_1[1],(sockaddr *)(param_1 + 9),0x10);
      if (iVar1 < 0) {
        uVar4 = 0xffffffff;
        close(param_1[1]);
        param_1[1] = -1;
        iVar1 = *param_1;
        pcVar2 = inet_ntoa((in_addr)param_1[10]);
        FUN_000105b8(0,DAT_0000cb88,DAT_0000cb8c,DAT_0000cba0,DAT_0000cb9c,iVar1,pcVar2,
                     *(ushort *)((int)param_1 + 0x26) << 8 | *(ushort *)((int)param_1 + 0x26) >> 8);
        FUN_000145c8(param_1[0x12],1);
      }
      else {
        FUN_000105b8(0,DAT_0000cb88,DAT_0000cb8c,DAT_0000cba8,DAT_0000cba4,*param_1);
        FUN_0000f184(param_1[1],1,param_1,DAT_0000cb78);
        if ((char)param_1[0x22a] == '\0') {
          FUN_0000bd98(param_1);
          uVar4 = 0;
        }
        else {
          FUN_0000bfe4(param_1);
          uVar4 = 0;
        }
      }
    }
  }
  else {
    thunk_FUN_00014320(param_1[0x12]);
    FUN_000145c8(param_1[0x12],0xffffffff);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0000cbac FUN_0000cbac */

void FUN_0000cbac(int param_1,int param_2)

{
  long lVar1;
  timeval local_10;
  
  local_10.tv_sec = param_1;
  local_10.tv_usec = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_usec + local_10.tv_sec);
  lVar1 = random();
  *(long *)(param_1 + 0x10) = lVar1;
  return;
}


/* 0000cbdc FUN_0000cbdc */

int * FUN_0000cbdc(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
                  undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__s;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char local_48 [2];
  ushort local_46;
  undefined4 local_44;
  
  FUN_000105b8(0,DAT_0000cf50,DAT_0000cf54,DAT_0000cf4c,DAT_0000cf48,param_2);
  __s = (int *)malloc(DAT_0000cf58);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000cf50,DAT_0000cf54,DAT_0000cf5c);
  }
  else {
    memset(__s,0,DAT_0000cf58);
    FUN_0000cbac(__s);
    uVar6 = param_2 + *DAT_0000cf60;
    __s[2] = uVar6;
    if (param_6 == 1) {
      local_46 = (short)uVar6 * 0x100 | (ushort)(byte)(uVar6 * 0x10000 >> 0x18);
      local_48[0] = '\x02';
      local_48[1] = '\0';
      local_44 = 0;
      iVar4 = FUN_00011790(0xffffffff,local_48,0x10);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000105b8(0,DAT_0000cf50,DAT_0000cf54,DAT_0000cf68,DAT_0000cf64);
        return (int *)0x0;
      }
    }
    else {
      iVar4 = FUN_000132ac(uVar6 & 0xffff);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000105b8(0,DAT_0000cf50,DAT_0000cf54,DAT_0000cf70,DAT_0000cf6c);
        return (int *)0x0;
      }
      FUN_0000f184(iVar4,1,__s,DAT_0000cf74);
    }
    __s[3] = param_6;
    *(undefined1 *)(__s + 0x22a) = param_7;
    iVar4 = FUN_0000fa90();
    __s[0x14] = iVar4;
    FUN_0000fa28();
    iVar4 = FUN_0000fa90();
    __s[0x15] = iVar4;
    FUN_0000fa28();
    pcVar5 = DAT_0000cf7c;
    uVar1 = DAT_0000cf78;
    *__s = param_2;
    sprintf(local_48,pcVar5,param_2,uVar1);
    FUN_00013f14(local_48,DAT_0000cf80);
    __s[0x226] = 0;
    iVar4 = FUN_0001457c(DAT_0000cf8c,__s,DAT_0000cf84,DAT_0000cf88);
    if (param_1 != 0) {
      __s[8] = param_1;
    }
    __s[0x227] = iVar4;
    if (param_1 != 0) {
      *(int **)(param_1 + 8) = __s;
    }
    iVar4 = FUN_0001457c(DAT_0000cf98,__s,DAT_0000cf90,DAT_0000cf94);
    __s[0xe] = iVar4;
    __s[0x11c] = 0x14;
    iVar4 = FUN_0001457c(DAT_0000cfa4,__s,DAT_0000cf9c,DAT_0000cfa0);
    __s[0x11d] = iVar4;
    FUN_00013444(__s + 0x16,__s + 0x1b,0x400);
    if (param_1 != 0) {
      iVar4 = FUN_0001457c(1,__s,DAT_0000cfa8,DAT_0000cfac);
      __s[0xf] = iVar4;
      FUN_000145c8(iVar4,0xffffffff);
      iVar4 = FUN_0001457c(10,__s,DAT_0000cfb0,DAT_0000cfb4);
      __s[0x11e] = iVar4;
    }
    iVar4 = FUN_0001457c(400,__s,DAT_0000cfb8,DAT_0000cfbc);
    uVar2 = DAT_0000cfc4;
    uVar1 = DAT_0000cfc0;
    __s[0x10] = iVar4;
    iVar4 = FUN_0001457c(DAT_0000cf8c,__s,uVar1,uVar2);
    __s[0x11] = iVar4;
    FUN_000145c8(iVar4,0xffffffff);
    iVar4 = FUN_0001457c(DAT_0000cfd0,__s,DAT_0000cfc8,DAT_0000cfcc);
    __s[0x13] = iVar4;
    iVar4 = FUN_0001457c(DAT_0000cfa4,__s,DAT_0000cfd4,DAT_0000cfd8);
    uVar3 = DAT_0000cfdc;
    __s[0x12] = iVar4;
    uVar2 = DAT_0000cf54;
    uVar1 = DAT_0000cf50;
    __s[5] = param_4;
    FUN_000105b8(0,uVar1,uVar2,DAT_0000cfe0,uVar3,param_4);
    pcVar5 = strdup(param_5);
    __s[6] = (int)pcVar5;
    pcVar5 = strdup(param_3);
    __s[7] = (int)pcVar5;
    FUN_0000a340(__s);
    if (param_6 == 1) {
      FUN_0000c960(__s);
    }
    else {
      FUN_0000ab98(__s,param_3,__s[3]);
    }
    FUN_0000e3c4(__s);
    FUN_0000bb0c(__s,0x1e);
    FUN_000096d0(__s,DAT_0000cfe4,6);
    FUN_000096d0(__s,DAT_0000cfe8,6);
    FUN_0000dbf4(param_2,__s);
    FUN_0000bfe4(__s);
  }
  return __s;
}


/* 0000cfec FUN_0000cfec */

undefined4 FUN_0000cfec(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0000ffa4(*(undefined4 *)(param_1 + 0x50));
  while( true ) {
    if (iVar1 == 0) {
      FUN_0000fc58(*(undefined4 *)(param_1 + 0x50),param_2);
      return 0;
    }
    piVar2 = (int *)FUN_0000ffbc(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = FUN_0000ffb4(iVar1);
  }
  FUN_0000a3e8(param_2);
  return 0xffffffff;
}


/* 0000d054 FUN_0000d054 */

undefined4 * FUN_0000d054(undefined4 param_1,undefined4 param_2)

{
  undefined4 *__s;
  undefined4 uVar1;
  
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000106c0(0,DAT_0000d0c0,DAT_0000d0c4,DAT_0000d0c8);
  }
  else {
    memset(__s,0,0xc);
    *__s = param_2;
    __s[2] = param_1;
    uVar1 = FUN_0001457c(2000,__s,DAT_0000d0cc,DAT_0000d0d0);
    __s[1] = uVar1;
    FUN_000145c8(uVar1,0xffffffff);
  }
  return __s;
}


/* 0000d0d4 FUN_0000d0d4 */

void FUN_0000d0d4(undefined4 *param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  char acStack_238 [512];
  char acStack_38 [36];
  
  if (*param_2 != DAT_0000d6a8) {
    return;
  }
  sVar1 = (short)param_2[2];
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    iVar6 = param_2[3];
    FUN_0000a528(param_1,param_2 + 8,param_3 + -0x20,iVar6,DAT_0000d6ac);
    iVar6 = FUN_0000d054(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = FUN_0000cfec(param_1), iVar6 == 0)) {
      FUN_0000a7ec(param_1,param_2 + 8,param_3 + -0x20);
    }
    uVar2 = param_1[0x11];
LAB_0000d50c:
    uVar3 = 0xffffffff;
LAB_0000d1d4:
    FUN_000145c8(uVar2,uVar3);
    return;
  }
  if (sVar1 == 1 || sVar1 == 0x65) {
    FUN_000145c8(param_1[0x11],0xffffffff);
    pcVar4 = DAT_0000d6b0;
    if (param_1[0x226] == 1) {
      thunk_FUN_00014320(param_1[0x227]);
    }
    else {
      param_1[0x226] = 1;
      sprintf(acStack_38,pcVar4,*param_1,DAT_0000d6b4);
      FUN_00013f14(acStack_38,DAT_0000d6b8);
    }
    uVar3 = 1;
    uVar2 = param_1[0x227];
    goto LAB_0000d1d4;
  }
  if (sVar1 == 0x28) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000105b8(0,DAT_0000d6c0,DAT_0000d6c4,DAT_0000d6c8,DAT_0000d6bc,param_1[5]);
    FUN_000096d0(param_1,DAT_0000d6cc,4);
    FUN_000145c8(*(undefined4 *)param_1[0x224],0xffffffff);
    goto LAB_0000d2c0;
  }
  if (sVar1 == 0x29) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000105b8(0,DAT_0000d6c0,DAT_0000d6c4,DAT_0000d6d4,DAT_0000d6d0,param_1[5]);
    sVar5 = 7;
    pcVar4 = DAT_0000d6d8;
    goto LAB_0000d69c;
  }
  if (sVar1 == 0x2a) {
    FUN_000105b8(0,DAT_0000d6c0,DAT_0000d6c4,DAT_0000d6e0,DAT_0000d6dc,param_1[5]);
    iVar6 = 7;
    pcVar4 = DAT_0000d6e4;
  }
  else if (sVar1 == 0x2b) {
    memset(acStack_38,0,0x10);
    pcVar4 = acStack_238;
    memcpy(acStack_38,param_2 + 3,0xf);
    iVar6 = sprintf(pcVar4,DAT_0000d6e8,acStack_38);
  }
  else {
    if (sVar1 == 0x2c) {
      iVar6 = sprintf(acStack_238,DAT_0000d6ec,param_2[3],param_2[4]);
    }
    else {
      if (sVar1 != 0x2d) {
        if (sVar1 == 0xb) {
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          FUN_000105b8(0,DAT_0000d6c0,DAT_0000d6c4,DAT_0000d6f8,DAT_0000d6f4,param_1[5]);
          FUN_000096d0(param_1,DAT_0000d6fc,9);
LAB_0000d438:
          FUN_0000bfe4(param_1);
          FUN_0000bb0c(param_1,0x1e);
        }
        else {
          if (sVar1 == 10) {
            if (*(char *)(param_1 + 0x22a) != '\0') {
              return;
            }
            FUN_000105b8(0,DAT_0000d6c0,DAT_0000d6c4,DAT_0000d704,DAT_0000d700,param_1[5]);
            goto LAB_0000d438;
          }
          if (sVar1 == 0x3c) {
            FUN_000105b8(0,DAT_0000d6c0,DAT_0000d6c4,0x390,DAT_0000d708,param_1[5]);
            uVar3 = 9;
            uVar2 = DAT_0000d70c;
          }
          else {
            if (sVar1 == 0x3d) {
              FUN_000105b8(0,DAT_0000d6c0,DAT_0000d6c4,DAT_0000d710,DAT_0000d6bc,param_1[5]);
              FUN_000096d0(param_1,DAT_0000d714,4);
              FUN_000145c8(*(undefined4 *)param_1[0x224],0xffffffff);
              FUN_0000bfe4(param_1);
              return;
            }
            if (sVar1 != 0x5a) {
              if (sVar1 == 100) {
                FUN_0000ae38(param_1,param_2[3],param_2 + 3);
                return;
              }
              if (sVar1 == 0xc9) {
                if (*(char *)(param_1 + 0x22a) != '\0') {
                  return;
                }
                FUN_0000a9e4(param_1,0xc9);
                return;
              }
              if (sVar1 == 0x83) {
                memset(acStack_238,0,0x40);
                snprintf(acStack_238,0x40,DAT_0000d71c,param_2 + 3,
                         (uint)*(ushort *)((int)param_2 + 10));
LAB_0000d63c:
                sVar5 = strlen(acStack_238);
              }
              else {
                if (sVar1 == 0x82) {
                  memset(acStack_238,0,0x200);
                  sVar5 = 0x200;
                  pcVar4 = DAT_0000d720;
LAB_0000d634:
                  snprintf(acStack_238,sVar5,pcVar4,param_2 + 3);
                  goto LAB_0000d63c;
                }
                if (sVar1 == 0x66) {
                  memset(acStack_238,0,0x100);
                  sVar5 = 0x100;
                  pcVar4 = DAT_0000d724;
                  goto LAB_0000d634;
                }
                if (sVar1 == 0x68) {
                  memset(acStack_238,0,0x100);
                  sVar5 = 0x100;
                  pcVar4 = DAT_0000d728;
                  goto LAB_0000d634;
                }
                if (sVar1 == 0x69) {
                  memset(acStack_238,0,0x80);
                  sVar5 = 0x80;
                  pcVar4 = DAT_0000d72c;
                  goto LAB_0000d634;
                }
                if (sVar1 == 0x2e) {
                  if (*(char *)(param_1 + 0x22a) != '\0') {
                    return;
                  }
                  sVar5 = sprintf(acStack_238,DAT_0000d730,param_2[3],param_2[4]);
                }
                else {
                  if (sVar1 != 0x52) {
                    return;
                  }
                  sVar5 = sprintf(acStack_238,DAT_0000d734,param_2[3]);
                }
              }
              pcVar4 = acStack_238;
LAB_0000d69c:
              FUN_000096d0(param_1,pcVar4,sVar5);
              return;
            }
            if (*(char *)(param_1 + 0x22a) != '\0') {
              return;
            }
            uVar3 = 6;
            uVar2 = DAT_0000d718;
          }
          FUN_000096d0(param_1,uVar2,uVar3);
        }
        uVar2 = *(undefined4 *)param_1[0x224];
        goto LAB_0000d50c;
      }
      if (*(char *)(param_1 + 0x22a) != '\0') {
        return;
      }
      iVar6 = sprintf(acStack_238,DAT_0000d6f0,param_2[3],param_2[4],param_2[5],param_2[6],
                      param_2[7],param_2[8],param_2[9],param_2[10]);
    }
    pcVar4 = acStack_238;
  }
  FUN_000096d0(param_1,pcVar4,iVar6);
LAB_0000d2c0:
  FUN_0000b32c(param_1);
  return;
}


/* 0000d738 FUN_0000d738 */

void FUN_0000d738(int param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_4ac [1024];
  sockaddr asStack_ac [8];
  socklen_t local_2c [2];
  
  if ((param_2 & 1) != 0) {
    local_2c[0] = 0x80;
    iVar4 = 0;
    while (sVar1 = recvfrom(param_3,auStack_4ac,0x400,0,asStack_ac,local_2c), sVar1 < 0) {
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) || (iVar4 == 5)) {
        uVar3 = 0x25c;
        goto LAB_0000d830;
      }
      iVar4 = iVar4 + 1;
    }
    if (*DAT_0000d848 != 0) {
      FUN_00013464(auStack_4ac,sVar1);
    }
    *(socklen_t *)(param_1 + 0x34) = local_2c[0];
    *(int *)(param_1 + 4) = param_3;
    auStack_4ac[sVar1] = 0;
    FUN_0000d0d4(param_1,auStack_4ac,sVar1);
  }
  if ((param_2 & 8) != 0) {
    FUN_00011634(param_3);
    uVar3 = 0x268;
LAB_0000d830:
    FUN_000106c0(0,DAT_0000d840,DAT_0000d844,uVar3);
  }
  return;
}


/* 0000d84c FUN_0000d84c */

void FUN_0000d84c(undefined4 *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  size_t __n;
  undefined1 *__s1;
  int iVar3;
  int iVar4;
  size_t __n_00;
  undefined1 *__src;
  bool bVar5;
  undefined1 auStack_838 [4];
  int local_834;
  int local_830;
  undefined1 auStack_82c [1016];
  undefined1 auStack_434 [20];
  byte local_420 [1004];
  int local_34;
  undefined1 local_30;
  int local_2c;
  
  iVar4 = DAT_0000dbac;
  if ((param_2 & 1) == 0) {
LAB_0000db5c:
    if ((param_2 & 8) != 0) {
      FUN_00011634(param_3);
      FUN_000106c0(0,DAT_0000dbb0,DAT_0000dbb4,DAT_0000dbd0);
    }
  }
  else {
    iVar3 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = DAT_0000dbac;
    memset(auStack_434,0,0x400);
    __n = recv(param_3,auStack_434,0x400,0x40);
    if ((int)__n < 1) {
      FUN_000106c0(0,DAT_0000dbb0,DAT_0000dbb4,0x278);
      FUN_000105b8(0,DAT_0000dbb0,DAT_0000dbb4,DAT_0000dbbc,DAT_0000dbb8,*param_1);
      FUN_0000f144(param_3,param_1,DAT_0000dbc0);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_000145c8(param_1[0x12],1);
    }
    else {
      if (*DAT_0000dbc4 == 0) {
        local_34 = local_2c;
        __src = auStack_434;
LAB_0000db54:
        if (0xb < (int)__n) {
          __s1 = __src + 0xc;
          iVar4 = 0;
          do {
            if ((int)(__n - 0xc) <= iVar4) {
              FUN_0000d0d4(param_1,__src,__n);
              return;
            }
            iVar3 = memcmp(__s1,&local_34,4);
            if (iVar3 == 0) {
              bVar1 = __s1[8];
              bVar5 = 2 < bVar1;
              if (bVar1 != 3) {
                bVar5 = bVar1 != 0;
              }
              if (((((((!bVar5 || (bVar1 == 3 || bVar1 == 1)) || (bVar1 == 10 || bVar1 == 0xb)) ||
                     (bVar1 == 0x14 || bVar1 == 0x15)) ||
                    ((bVar1 == 0x1e || bVar1 == 0x1f || (bVar1 == 0x28 || bVar1 == 0x29)))) ||
                   ((bVar1 == 0x2a || bVar1 == 0x2b ||
                    ((bVar1 == 0x2c || bVar1 == 0x2d || (bVar1 == 0x3c || bVar1 == 0x3d)))))) ||
                  (bVar1 == 0x46 || bVar1 == 0x47)) ||
                 ((((bVar1 == 0x48 || bVar1 == 0x49 || (bVar1 == 0x4a || bVar1 == 0x50)) ||
                   (bVar1 == 0x5a || bVar1 == 100)) ||
                  (((bVar1 == 0x83 || bVar1 == 0x66 || (bVar1 == 0x82 || bVar1 == 0x68)) ||
                   (bVar1 == 0x69 || bVar1 == 0x2e)))))) goto LAB_0000dacc;
            }
            iVar4 = iVar4 + 1;
            __s1 = __s1 + 1;
          } while( true );
        }
        goto LAB_0000db5c;
      }
      while( true ) {
        memcpy(&local_834,auStack_434 + iVar3,__n);
        FUN_00013464(&local_834,__n,*DAT_0000dbc4);
        iVar2 = local_830;
        local_2c = local_834;
        if ((local_834 != iVar4) || ((int)__n < local_830)) break;
        memmove(&local_830,auStack_82c,local_830 - 8);
        auStack_838[iVar2] = 0;
        __n = __n - iVar2;
        FUN_0000d0d4(param_1,&local_834);
        if ((int)__n < 1) goto LAB_0000db5c;
        iVar3 = iVar3 + iVar2;
      }
    }
  }
  return;
LAB_0000dacc:
  __n_00 = (int)__s1 - (int)__src;
  memset(&local_834,0,0x400);
  memcpy(&local_834,__src,__n_00);
  FUN_000105b8(0,DAT_0000dbb0,DAT_0000dbb4,DAT_0000dbcc,DAT_0000dbc8,__n_00,__src[8],__n,bVar1);
  FUN_0000d0d4(param_1,&local_834,__n_00);
  __n = __n - __n_00;
  __src = __s1;
  goto LAB_0000db54;
}


/* 0000dbd4 FUN_0000dbd4 */

void FUN_0000dbd4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_0000dbf0 + 0x20;
  puVar2 = DAT_0000dbf0;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != puVar1);
  return;
}


/* 0000dbf4 FUN_0000dbf4 */

int FUN_0000dbf4(int param_1,int param_2)

{
  int iVar1;
  
  if (0x1f < param_1) {
    return -1;
  }
  iVar1 = *(int *)(DAT_0000dc2c + param_1 * 4);
  if ((iVar1 != 0) && (iVar1 != param_2)) {
    return -1;
  }
  *(int *)(DAT_0000dc2c + param_1 * 4) = param_2;
  return param_1;
}


/* 0000dc60 FUN_0000dc60 */

void FUN_0000dc60(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = DAT_0000dcbc;
  piVar4 = DAT_0000dcb8;
  for (iVar3 = 1; iVar3 < *piVar1; iVar3 = iVar3 + 1) {
    iVar2 = *piVar4;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 1)) {
      FUN_0000f144(*(undefined4 *)(iVar2 + 4),iVar2,DAT_0000dcc0);
      close(*(int *)(*piVar4 + 4));
    }
    piVar4 = piVar4 + 1;
  }
  return;
}


/* 0000dcc4 FUN_0000dcc4 */

void FUN_0000dcc4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000105b8(0,DAT_0000dcf4,DAT_0000dcf8,0x9f,DAT_0000dcf0,param_2,param_3);
  FUN_0000dc60();
                    /* WARNING: Subroutine does not return */
  exit(0);
}


/* 0000dcfc FUN_0000dcfc */

undefined4
FUN_0000dcfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_0000dd60 < param_1) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0000cbdc(0,param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0000dd64 FUN_0000dd64 */

void FUN_0000dd64(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  long lVar2;
  int extraout_r1;
  int iVar3;
  timeval local_18;
  undefined4 uStack_10;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  uStack_10 = param_3;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  piVar1 = DAT_0000dda4;
  srandom(local_18.tv_usec + local_18.tv_sec);
  iVar3 = *piVar1;
  lVar2 = random();
  FUN_00015538(lVar2,1000);
  *piVar1 = extraout_r1 + iVar3;
  return;
}


/* 0000dda8 FUN_0000dda8 */

void FUN_0000dda8(void)

{
  bool bVar1;
  ulong *puVar2;
  char *pcVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  byte *local_50;
  char acStack_48 [36];
  
  pcVar3 = (char *)FUN_00013e48(DAT_0000e198);
  if (pcVar3 != (char *)0x0) {
    uVar4 = strtoul(pcVar3,(char **)0x0,0);
    *DAT_0000e19c = uVar4;
  }
  pbVar5 = (byte *)FUN_00013e48(DAT_0000e1a0);
  pbVar12 = pbVar5;
  if ((pbVar5 != (byte *)0x0) && (pbVar12 = (byte *)(uint)*pbVar5, pbVar12 != (byte *)0x0)) {
    pbVar12 = (byte *)strdup((char *)pbVar5);
  }
  pbVar6 = (byte *)FUN_00013e48(DAT_0000e1a4);
  pbVar5 = pbVar6;
  if ((pbVar6 != (byte *)0x0) && (pbVar5 = (byte *)(uint)*pbVar6, pbVar5 != (byte *)0x0)) {
    pbVar5 = (byte *)strtoul((char *)pbVar6,(char **)0x0,0);
  }
  pbVar7 = (byte *)FUN_00013e48(DAT_0000e1a8);
  pbVar6 = pbVar7;
  if ((pbVar7 != (byte *)0x0) && (pbVar6 = (byte *)(uint)*pbVar7, pbVar6 != (byte *)0x0)) {
    pbVar6 = (byte *)strdup((char *)pbVar7);
  }
  FUN_0000dd64();
  pbVar7 = (byte *)FUN_00013e48(DAT_0000e1ac);
  local_50 = pbVar7;
  if ((pbVar7 != (byte *)0x0) && (local_50 = (byte *)(uint)*pbVar7, local_50 != (byte *)0x0)) {
    uVar8 = atoi((char *)pbVar7);
    local_50 = (byte *)(1 - uVar8);
    if (1 < uVar8) {
      local_50 = (byte *)0x0;
    }
  }
  pbVar9 = (byte *)FUN_00013e48(DAT_0000e1b0);
  pbVar7 = pbVar9;
  if ((pbVar9 != (byte *)0x0) && (pbVar7 = (byte *)(uint)*pbVar9, pbVar7 != (byte *)0x0)) {
    iVar10 = atoi((char *)pbVar9);
    if (iVar10 == 1) {
      pbVar7 = (byte *)0x1;
    }
    else {
      pbVar7 = (byte *)0x0;
    }
  }
  pcVar3 = (char *)FUN_00013e48(DAT_0000e1b4);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    if (pbVar12 == (byte *)0x0 || pbVar6 == (byte *)0x0) {
      return;
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar11 = DAT_0000e1bc;
  if (pbVar7 != (byte *)0x0) {
    uVar11 = DAT_0000e1b8;
  }
  FUN_000105b8(0,DAT_0000e1c4,DAT_0000e1c8,0x62,DAT_0000e1c0,pbVar12,uVar11,pbVar5,pbVar6);
  pcVar3 = (char *)FUN_00013e48(DAT_0000e1cc);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    *DAT_0000e1d0 = pcVar3;
  }
  pcVar3 = (char *)FUN_00013e48(DAT_0000e1d4);
  if ((pcVar3 != (char *)0x0) &&
     ((iVar10 = strcmp(pcVar3,DAT_0000e1d8), iVar10 == 0 ||
      (iVar10 = strcmp(pcVar3,DAT_0000e1dc), iVar10 == 0)))) {
    DAT_0000e1d0[1] = 1;
  }
  puVar2 = DAT_0000e19c;
  if (bVar1) {
    for (iVar10 = 1; iVar10 <= (int)*puVar2; iVar10 = iVar10 + 1) {
      sprintf(acStack_48,DAT_0000e1e0,iVar10);
      FUN_00013f14(acStack_48,DAT_0000e1e4);
    }
    uVar4 = 0;
    iVar14 = 0;
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      pbVar5 = (byte *)FUN_00013ed4(DAT_0000e1e8,iVar10);
      pbVar12 = pbVar5;
      if ((pbVar5 != (byte *)0x0) && (pbVar12 = (byte *)(uint)*pbVar5, pbVar12 != (byte *)0x0)) {
        pbVar12 = (byte *)atoi((char *)pbVar5);
      }
      pbVar6 = (byte *)FUN_00013ed4(DAT_0000e1ec,iVar10);
      pbVar5 = pbVar6;
      if ((pbVar6 != (byte *)0x0) && (pbVar5 = (byte *)(uint)*pbVar6, pbVar5 != (byte *)0x0)) {
        pbVar5 = (byte *)strdup((char *)pbVar6);
      }
      pcVar3 = (char *)FUN_00013ed4(DAT_0000e1f0,iVar10);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        uVar4 = strtoul(pcVar3,(char **)0x0,0);
      }
      pbVar9 = (byte *)FUN_00013ed4(DAT_0000e1f4,iVar10);
      pbVar6 = pbVar9;
      if ((pbVar9 != (byte *)0x0) && (pbVar6 = (byte *)(uint)*pbVar9, pbVar6 != (byte *)0x0)) {
        pbVar6 = (byte *)strdup((char *)pbVar9);
      }
      if ((pbVar12 == (byte *)0x0 || pbVar5 == (byte *)0x0) || (pbVar6 == (byte *)0x0)) {
        if (pbVar5 != (byte *)0x0) {
          free(pbVar5);
        }
        if (pbVar6 != (byte *)0x0) goto LAB_0000e17c;
      }
      else {
        for (iVar13 = 1; iVar13 <= (int)pbVar12; iVar13 = iVar13 + 1) {
          iVar14 = iVar14 + 1;
          FUN_0000dcfc(iVar14,pbVar5,iVar13 + uVar4 * 100,pbVar6,pbVar7,local_50);
        }
        free(pbVar5);
LAB_0000e17c:
        free(pbVar6);
      }
    } while (iVar10 != 8);
  }
  else {
    for (iVar10 = 1; iVar10 <= (int)*puVar2; iVar10 = iVar10 + 1) {
      FUN_0000dcfc(iVar10,pbVar12,iVar10 + (int)pbVar5 * 100,pbVar6,pbVar7,local_50);
    }
    if (pbVar12 != (byte *)0x0) {
      free(pbVar12);
    }
    if (pbVar6 != (byte *)0x0) {
      free(pbVar6);
    }
  }
  return;
}


/* 0000e1f8 FUN_0000e1f8 */

longlong FUN_0000e1f8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_1;
  uVar3 = param_2;
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_0000e288);
  signal(0xf,DAT_0000e288);
  FUN_0000f508(param_1,param_2,DAT_0000e28c,DAT_0000e290,uVar2,uVar3,param_3);
  FUN_0000dbd4();
  iVar1 = FUN_0000dda8();
  if (iVar1 < 0) {
    FUN_000105b8(0,DAT_0000e298,DAT_0000e29c,0xaf,DAT_0000e294);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0000f310();
  return (ulonglong)uVar2 << 0x20;
}


/* 0000e2a0 FUN_0000e2a0 */

void FUN_0000e2a0(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 4));
  __s1 = (char *)FUN_00013ed4(DAT_0000e31c,*puVar2);
  if (__s1 == (char *)0x0) {
    return;
  }
  iVar1 = strcmp(__s1,DAT_0000e320);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(puVar2 + 0x22a) != '\0') {
    return;
  }
  FUN_0000b32c(puVar2);
  FUN_000096d0(puVar2,DAT_0000e324,4);
  **(undefined4 **)(puVar2[0x224] + 4) = DAT_0000e328;
  FUN_000145c8(*(undefined4 *)(param_1 + 4),0xffffffff);
  return;
}


/* 0000e32c FUN_0000e32c */

void FUN_0000e32c(undefined4 *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[2];
  thunk_FUN_00014320(*param_1);
  __s1 = (char *)FUN_00013ed4(DAT_0000e3b4,*puVar2);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0000e3b8), iVar1 != 0)) &&
     (*(char *)(puVar2 + 0x22a) == '\0')) {
    FUN_0000b32c(puVar2);
    FUN_000096d0(puVar2,DAT_0000e3bc,4);
    **(undefined4 **)(puVar2[0x224] + 4) = DAT_0000e3c0;
    FUN_000145c8(param_1[1],0xffffffff);
  }
  FUN_000145c8(*param_1,0xffffffff);
  return;
}


/* 0000e3c4 FUN_0000e3c4 */

undefined4 * FUN_0000e3c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *__nptr;
  ulong uVar2;
  undefined4 *__s;
  undefined4 uVar3;
  int iVar4;
  
  __nptr = (char *)FUN_0000f460(DAT_0000e494,0,param_3,param_4,param_1,param_2);
  iVar4 = DAT_0000e498;
  if (__nptr != (char *)0x0) {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    iVar4 = uVar2 * 1000;
  }
  FUN_000105b8(0,DAT_0000e4a0,DAT_0000e4a4,0x18,DAT_0000e49c,iVar4);
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000106c0(0,DAT_0000e4a0,DAT_0000e4a4,0x1b);
  }
  else {
    memset(__s,0,0xc);
    __s[2] = param_1;
    uVar1 = DAT_0000e4ac;
    uVar3 = DAT_0000e4a8;
    *(undefined4 **)(param_1 + 0x890) = __s;
    uVar3 = FUN_0001457c(iVar4,__s,uVar3,uVar1);
    *__s = uVar3;
    uVar3 = FUN_0001457c(DAT_0000e4b4,__s,DAT_0000e4b0,DAT_0000e4b8);
    __s[1] = uVar3;
    FUN_000145c8(*__s,0xffffffff);
  }
  return __s;
}


/* 0000e4bc FUN_0000e4bc */

void FUN_0000e4bc(int *param_1,uint param_2)

{
  termios local_4c;
  
  memset(&local_4c,0,0x3c);
  tcgetattr(*param_1,&local_4c);
  local_4c.c_iflag = 0;
  local_4c.c_oflag = 0;
  local_4c.c_lflag = 0;
  local_4c.c_cflag = param_2 | 0x8b0;
  tcsetattr(*param_1,0,&local_4c);
  tcflush(*param_1,0);
  return;
}


/* 0000e528 FUN_0000e528 */

int * FUN_0000e528(int param_1)

{
  char *__format;
  int *__s;
  int __fd;
  char acStack_30 [32];
  
  __s = (int *)malloc(0xc);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000e604,DAT_0000e608,0x34);
  }
  else {
    memset(__s,0,0xc);
    __format = DAT_0000e60c;
    __s[1] = param_1;
    sprintf(acStack_30,__format,param_1);
    FUN_000105b8(0,DAT_0000e604,DAT_0000e608,0x3b,DAT_0000e610,acStack_30);
    __fd = open(acStack_30,DAT_0000e614);
    *__s = __fd;
    if (__fd < 0) {
      perror(DAT_0000e618);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      ioctl(__fd,DAT_0000e61c,0);
      FUN_0000e4bc(__s,DAT_0000e620);
      FUN_0000f184(*__s,1,__s,DAT_0000e624);
    }
  }
  return __s;
}


/* 0000e628 FUN_0000e628 */

size_t FUN_0000e628(int param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
  pvVar1 = param_2;
  if (0xff < *(int *)(param_1 + 0x680)) {
    FUN_0000c5b8();
  }
  if ((int)(param_3 + *(int *)(param_1 + 0x680)) < 0x201) {
    memcpy((void *)(param_1 + 0x47c + *(int *)(param_1 + 0x680)),param_2,param_3);
    *(size_t *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + param_3;
  }
  else {
    FUN_000105b8(0,DAT_0000e6ac,DAT_0000e6b0,0x77,DAT_0000e6a8,pvVar1);
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0000e6b4 FUN_0000e6b4 */

void FUN_0000e6b4(int param_1,undefined3 param_2,undefined4 param_3)

{
  FUN_0000e628(param_1,&stack0xfffffff7,param_3,&stack0xfffffff7,param_1,
               CONCAT13((char)param_2,param_2));
  FUN_000145c8(*(undefined4 *)(param_1 + 0x478),0xffffffff);
  return;
}


/* 0000e6dc FUN_0000e6dc */

void FUN_0000e6dc(int param_1,char *param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined2 uStack_4c0;
  undefined2 uStack_4be;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined1 uStack_4a4;
  char acStack_88 [64];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t sStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  int local_18;
  char *local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  iVar2 = strcmp(param_2,DAT_0000e758);
  if (iVar2 != 0) {
    for (; 0 < param_3; param_3 = param_3 + -1) {
      FUN_0000e6b4(*(undefined4 *)(param_1 + 8),*param_2,1);
      param_2 = param_2 + 1;
    }
    return;
  }
  local_18 = DAT_0000e75c;
  local_14 = (char *)**(undefined4 **)(param_1 + 8);
  FUN_000105b8(0,DAT_0000e760,DAT_0000e764,0x65);
  puVar3 = *(undefined4 **)(param_1 + 8);
  uStack_20 = DAT_0000c858;
  uStack_1a = 0x32;
  uStack_1c = 2;
  uStack_24 = puVar3[5];
  iVar2 = snprintf(acStack_88,0x40,DAT_0000c85c,puVar3[6],uStack_24,uStack_24);
  FUN_00011548(acStack_88,iVar2,&uStack_48);
  uStack_4c8 = uStack_20;
  uStack_4c4 = uStack_24;
  uStack_4c0 = uStack_1a;
  uStack_4bc = puVar3[5];
  uStack_4be = uStack_1c;
  uStack_4b8 = uStack_48;
  uStack_4b4 = uStack_44;
  uStack_4b0 = uStack_40;
  uStack_4ac = uStack_3c;
  sStack_28 = 0x20;
  puVar3[0x22c] = 1;
  iVar2 = *DAT_0000c860;
  if (iVar2 != 0) {
    if (puVar3[3] == 1) {
      memmove(&uStack_4c0,&uStack_4c4,0x1c);
      sStack_28 = 0x24;
      uStack_4c4 = 0x24;
      uStack_4a4 = 0;
    }
    FUN_00013464(&uStack_4c8,sStack_28,iVar2);
  }
  if (puVar3[3] == 1) {
    if ((-1 < (int)puVar3[1]) && (sVar1 = send(puVar3[1],&uStack_4c8,sStack_28,0x40), sVar1 < 0)) {
      FUN_000105b8(0,DAT_0000c868,DAT_0000c86c,DAT_0000c870,DAT_0000c864,*puVar3);
      FUN_0000f144(puVar3[1],puVar3,DAT_0000c874);
      close(puVar3[1]);
      puVar3[1] = 0xffffffff;
      FUN_000145c8(puVar3[0x12],1);
    }
  }
  else {
    sVar1 = sendto(puVar3[1],&uStack_4c8,sStack_28,0x40,(sockaddr *)(puVar3 + 9),puVar3[0xd]);
    if (sVar1 < 0) {
      FUN_000105b8(0,DAT_0000c868,DAT_0000c86c,0x104,DAT_0000c878);
      cVar4 = *(char *)((int)puVar3 + 0x895) + -1;
      *(char *)((int)puVar3 + 0x895) = cVar4;
      if (cVar4 == '\0') {
        FUN_0000ad08(puVar3);
        return;
      }
    }
    else {
      *(undefined1 *)((int)puVar3 + 0x895) = 10;
    }
    thunk_FUN_00014320(puVar3[0x10]);
    FUN_0000a748(puVar3);
  }
  return;
}


/* 0000e768 FUN_0000e768 */

void FUN_0000e768(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_218 [516];
  
  if ((param_2 & 1) != 0) {
    memset(auStack_218,0,0x200);
    sVar1 = read(param_3,auStack_218,0x200);
    if (sVar1 < 1) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        return;
      }
      uVar3 = 0x53;
      goto LAB_0000e800;
    }
    FUN_0000e6dc(param_1,auStack_218);
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_00011634(param_3);
  uVar3 = 0x5d;
LAB_0000e800:
  FUN_000106c0(0,DAT_0000e80c,DAT_0000e810,uVar3);
  return;
}


/* 0000e814 FUN_0000e814 */

void FUN_0000e814(int *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[2];
  iVar2 = *(int *)(iVar1 + 0x46c);
  if (iVar2 == 0) {
    if (*param_2 == -1) {
      uVar3 = 1;
      goto LAB_0000e888;
    }
  }
  else if (iVar2 == 1) {
    if (*param_2 == '\x10') {
      uVar3 = 2;
      goto LAB_0000e888;
    }
  }
  else {
    if (iVar2 == 2) {
      *param_2 = '\x11';
      iVar1 = param_1[2];
      uVar3 = 3;
      goto LAB_0000e888;
    }
    if (iVar2 == 3) {
      *param_2 = -0x12;
      iVar1 = param_1[2];
    }
  }
  uVar3 = 0;
LAB_0000e888:
  *(undefined4 *)(iVar1 + 0x46c) = uVar3;
  write(*param_1,param_2,param_3);
  return;
}


/* 0000e894 FUN_0000e894 */

undefined4 * FUN_0000e894(char *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000e8e8;
  while (((puVar2 != (undefined4 *)0x0 && (__s1 = (char *)*puVar2, __s1 != param_1)) &&
         ((param_1 == (char *)0x0 ||
          ((__s1 == (char *)0x0 || (iVar1 = strcmp(__s1,param_1), iVar1 != 0))))))) {
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 0000e8ec FUN_0000e8ec */

void FUN_0000e8ec(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = DAT_0000e9dc;
  iVar3 = DAT_0000e9d8;
  iVar8 = 0;
  iVar9 = param_1;
  while( true ) {
    iVar1 = param_1;
    if (param_1 != 0) {
      iVar1 = iVar8 - *(int *)(iVar3 + 0xc);
    }
    if (iVar1 < 0 == (param_1 != 0 && SBORROW4(iVar8,*(int *)(iVar3 + 0xc)))) break;
    iVar1 = iVar8 * 8;
    uVar2 = *(ushort *)(*(int *)(iVar3 + 4) + iVar1 + 6);
    if ((uVar2 != 0) && (iVar5 = *(int *)(*(int *)(iVar3 + 4) + iVar8 * 8), -1 < iVar5)) {
      uVar7 = uVar2 & 3;
      if ((uVar2 & 3) != 0) {
        uVar7 = 1;
      }
      if ((uVar2 & 4) != 0) {
        uVar7 = uVar7 | 4;
      }
      if ((uVar2 & 0xfff8) != 0) {
        uVar7 = uVar7 | 8;
        iVar9 = iVar4;
        FUN_000105b8(0,DAT_0000e9e0,DAT_0000e9e4,0x1d4,iVar4,iVar5,param_3);
        param_2 = iVar5;
      }
      iVar5 = FUN_000108c8(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      if (iVar5 != 0) {
        pcVar6 = *(code **)(*(int *)(iVar3 + 8) + iVar1 + 4);
        (*pcVar6)(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1),uVar7,
                  *(undefined4 *)(*(int *)(iVar3 + 4) + iVar1),pcVar6,iVar9,param_2);
      }
      param_1 = param_1 + -1;
      FUN_000108e8(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      *(undefined2 *)(*(int *)(iVar3 + 4) + iVar1 + 6) = 0;
    }
    iVar8 = iVar8 + 1;
  }
  return;
}


/* 0000e9e8 FUN_0000e9e8 */

void FUN_0000e9e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  signal(0xd,DAT_0000ea18);
  FUN_000105b8(0,DAT_0000ea20,DAT_0000ea24,0xc9,DAT_0000ea1c,param_2,param_3);
  return;
}


/* 0000ea28 FUN_0000ea28 */

undefined4 * FUN_0000ea28(undefined4 *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s1;
  
  do {
    __s1 = (char *)*param_1;
    if (__s1 == (char *)0x0) {
      if (param_2 != (char *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      return param_1;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(__s1,param_2);
        goto LAB_0000ea7c;
      }
    }
    else {
      sVar1 = strlen(__s1);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s1,param_2,param_3);
LAB_0000ea7c:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}


/* 0000eaa4 FUN_0000eaa4 */

undefined4 FUN_0000eaa4(undefined4 *param_1,char *param_2,size_t param_3)

{
  void *__dest;
  int *piVar1;
  int *__ptr;
  uint uVar2;
  
  __ptr = (int *)*param_1;
  if (__ptr == (int *)0x0) {
    __ptr = (int *)malloc(0x10);
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    piVar1 = __ptr;
    while (*piVar1 != 0) {
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    if ((uVar2 & 3) != 0) goto LAB_0000eb0c;
    __ptr = (int *)realloc(__ptr,(uVar2 + 4) * 4);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *param_1 = __ptr;
LAB_0000eb0c:
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  __dest = malloc(param_3 + 1);
  if (__dest == (void *)0x0) {
    return 0xffffffff;
  }
  memcpy(__dest,param_2,param_3);
  *(undefined1 *)((int)__dest + param_3) = 0;
  __ptr[uVar2] = (int)__dest;
  __ptr[uVar2 + 1] = 0;
  return 0;
}


/* 0000eb5c FUN_0000eb5c */

void FUN_0000eb5c(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  
  FUN_000105b8(0,DAT_0000eba8,DAT_0000ebac,DAT_0000ebb0,DAT_0000eba4,param_2);
  FUN_0001053c();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}


/* 0000ebb4 FUN_0000ebb4 */

void FUN_0000ebb4(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  pcVar3 = param_1;
  while( true ) {
    cVar1 = *pcVar3;
    if ((cVar1 == '\0') || (cVar1 == ',')) break;
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (cVar1 == ',') {
      *param_2 = param_1 + iVar2 + 1;
    }
    else {
      *param_2 = pcVar3;
    }
    return;
  }
  return;
}


/* 0000ec04 FUN_0000ec04 */

undefined4 FUN_0000ec04(undefined4 *param_1,byte *param_2)

{
  undefined4 *__s;
  char *pcVar1;
  void *pvVar2;
  size_t __n;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *__s_00;
  uint uVar8;
  uint *__ptr;
  char acStack_44 [20];
  char *local_30;
  byte *local_2c [2];
  
  __s = (undefined4 *)FUN_0000e894(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar1 = strdup((char *)*param_1);
      *__s = pcVar1;
    }
    __s[1] = param_1[3];
    uVar5 = *DAT_0000ef10;
    *DAT_0000ef10 = __s;
    __s[5] = uVar5;
  }
  uVar7 = param_1[3];
  if ((uVar7 & 0x80) == 0) {
    if (uVar7 == 0) {
      param_2 = DAT_0000ef18;
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
        param_2 = DAT_0000ef18;
      }
    }
    else {
      if (uVar7 == 2) {
        lVar4 = strtol((char *)param_2,(char **)local_2c,0);
        if (local_2c[0] == param_2) {
          return 0xffffffff;
        }
        if (*local_2c[0] == 0) {
          if ((void *)__s[3] != (void *)0x0) {
            free((void *)__s[3]);
          }
          pcVar1 = strdup((char *)param_2);
          __s[3] = pcVar1;
          if (__s[4] == 0) {
            pvVar2 = malloc(4);
            __s[4] = pvVar2;
          }
          *(long *)__s[4] = lVar4;
          return 0;
        }
        return 0xffffffff;
      }
      if ((void *)__s[3] != (void *)0x0) {
        free((void *)__s[3]);
      }
    }
    pcVar1 = strdup((char *)param_2);
    __s[3] = pcVar1;
  }
  else {
    if ((uVar7 & 0xffffff7f) != 0) {
      if ((uVar7 & 0xffffff7f) != 2) {
        while (*param_2 != 0) {
          uVar5 = FUN_0000ebb4(param_2,local_2c);
          FUN_0000eaa4(__s + 3,param_2,uVar5);
          param_2 = local_2c[0];
        }
        __s[4] = __s[3];
        return 0;
      }
      do {
        if (*param_2 == 0) {
          return 0;
        }
        __n = FUN_0000ebb4(param_2,local_2c);
        iVar3 = FUN_0000eaa4(__s + 3,param_2,__n);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        __ptr = (uint *)__s[4];
        if (__ptr == (uint *)0x0) {
          __ptr = (uint *)malloc(0x10);
          uVar7 = 0;
LAB_0000ed20:
          if (__ptr == (uint *)0x0) {
            return 0xffffffff;
          }
          __s[4] = __ptr;
        }
        else {
          uVar7 = *__ptr;
          if ((uVar7 & 3) == 0) {
            __ptr = (uint *)realloc(__ptr,(uVar7 + 4) * 4);
            goto LAB_0000ed20;
          }
        }
        iVar3 = *DAT_0000ef14;
        do {
          __s_00 = param_2;
          param_2 = __s_00 + 1;
        } while ((*(ushort *)(iVar3 + (uint)*__s_00 * 2) & 0x20) != 0);
        if ((int)__n < 1) {
          __n = strlen((char *)__s_00);
        }
        pbVar6 = __s_00 + __n;
        while (pbVar6 = pbVar6 + -1, (*(ushort *)(iVar3 + (uint)*pbVar6 * 2) & 0x20) != 0) {
          __n = __n - 1;
        }
        uVar8 = 1 - __n;
        if (1 < __n) {
          uVar8 = 0;
        }
        if (0x13 < (int)__n) {
          uVar8 = uVar8 | 1;
        }
        if (uVar8 != 0) {
          return 0xffffffff;
        }
        memcpy(acStack_44,__s_00,__n);
        acStack_44[__n] = '\0';
        uVar8 = strtol(acStack_44,&local_30,0);
        __ptr[uVar7 + 1] = uVar8;
        if (local_30 == acStack_44) {
          return 0xffffffff;
        }
        if (*local_30 != '\0') {
          return 0xffffffff;
        }
        *__ptr = uVar7 + 1;
        param_2 = local_2c[0];
      } while( true );
    }
    if (__s[4] == 0) {
      pvVar2 = malloc(4);
      __s[4] = pvVar2;
    }
    *(int *)__s[4] = *(int *)__s[4] + 1;
  }
  return 0;
}


/* 0000ef1c FUN_0000ef1c */

void FUN_0000ef1c(undefined4 param_1,FILE *param_2)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  size_t sVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  char *pcVar7;
  byte *__s;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte local_428 [1028];
  
  memset(local_428,0,0x400);
  piVar3 = DAT_0000f05c;
  while (pcVar7 = fgets((char *)local_428,DAT_0000f068,param_2), pcVar7 != (char *)0x0) {
    iVar10 = *piVar3;
    pbVar5 = local_428;
    do {
      __s = pbVar5;
      uVar8 = (uint)*__s;
      pbVar5 = __s + 1;
    } while ((*(ushort *)(iVar10 + uVar8 * 2) & 0x20) != 0);
    if (uVar8 != 0x23 && uVar8 != 0) {
      sVar4 = strlen((char *)__s);
      pbVar5 = __s + (sVar4 - 1);
      do {
        pbVar9 = pbVar5;
        uVar1 = *(ushort *)(iVar10 + (uint)*pbVar9 * 2);
        bVar2 = (byte)uVar1 & 0x20;
        pbVar5 = pbVar9 + -1;
      } while ((uVar1 & 0x20) != 0);
      *pbVar9 = bVar2;
      pbVar5 = (byte *)strchr((char *)__s,0x3d);
      if (pbVar5 == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
      }
      else {
        pbVar9 = pbVar5 + 1;
        *pbVar5 = bVar2;
        while ((*(ushort *)(*piVar3 + (uint)pbVar5[-1] * 2) & 0x20) != 0) {
          pbVar5 = pbVar5 + -1;
          *pbVar5 = 0;
        }
      }
      puVar6 = (undefined4 *)FUN_0000ea28(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000f060,DAT_0000f064,0);
      }
      else {
        iVar10 = FUN_0000e894(*puVar6);
        if (iVar10 == 0) {
          FUN_0000ec04(puVar6,pbVar9);
        }
      }
    }
  }
  return;
}


/* 0000f06c FUN_0000f06c */

int FUN_0000f06c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  while( true ) {
    if (*(int *)(DAT_0000f0d0 + 0xc) <= iVar1) {
      return -1;
    }
    if (((param_1 == *(int *)(*(int *)(DAT_0000f0d0 + 4) + iVar2)) &&
        (param_2 == *(int *)(*(int *)(DAT_0000f0d0 + 8) + iVar2))) &&
       (param_3 == *(int *)(*(int *)(DAT_0000f0d0 + 8) + iVar2 + 4))) break;
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 8;
  }
  return iVar1;
}


/* 0000f144 FUN_0000f144 */

void FUN_0000f144(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0000f06c();
  iVar1 = DAT_0000f180;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_0000f180 + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


/* 0000f184 FUN_0000f184 */

int FUN_0000f184(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar2 = FUN_0000f06c(param_1,param_3,param_4);
  iVar1 = DAT_0000f254;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_0000f254 + 4) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  if (*(int *)(DAT_0000f254 + 0x14) < *(int *)(DAT_0000f254 + 0xc) + 1) {
    iVar2 = *(int *)(DAT_0000f254 + 0x14) + 0x10;
    __size = iVar2 * 8;
    pvVar3 = realloc(*(void **)(DAT_0000f254 + 4),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 4) = pvVar3;
    pvVar3 = realloc(*(void **)(iVar1 + 8),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 8) = pvVar3;
    *(int *)(iVar1 + 0x14) = iVar2;
  }
  iVar1 = DAT_0000f254;
  iVar4 = *(int *)(DAT_0000f254 + 4);
  *(undefined4 *)(iVar4 + *(int *)(DAT_0000f254 + 0xc) * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = param_2;
  iVar4 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar4 + iVar2 * 8) = param_3;
  iVar2 = *(int *)(iVar1 + 0xc) + 1;
  *(undefined4 *)(iVar4 + *(int *)(iVar1 + 0xc) * 8 + 4) = param_4;
  *(int *)(iVar1 + 0xc) = iVar2;
  return iVar2;
}


/* 0000f258 FUN_0000f258 */

void FUN_0000f258(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar2 = DAT_0000f308;
  iVar7 = 0;
  do {
    if (*(int *)(DAT_0000f308 + 0xc) <= iVar7) {
      iVar6 = 0;
      iVar3 = iVar7;
      break;
    }
    iVar1 = iVar7 * 8;
    iVar3 = iVar7 + 1;
    iVar6 = iVar7;
    iVar7 = iVar3;
  } while (*(int *)(*(int *)(DAT_0000f308 + 4) + iVar1) != -1);
  for (; iVar7 = DAT_0000f308, iVar3 < *(int *)(iVar2 + 0xc); iVar3 = iVar3 + 1) {
    iVar7 = *(int *)(iVar2 + 4);
    puVar4 = (undefined4 *)(iVar7 + iVar3 * 8);
    if (*(int *)(iVar7 + iVar3 * 8) != -1) {
      iVar1 = iVar6 * 8;
      puVar8 = (undefined4 *)(iVar7 + iVar1);
      uVar5 = puVar4[1];
      *puVar8 = *puVar4;
      puVar8[1] = uVar5;
      iVar6 = iVar6 + 1;
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar1);
      puVar8 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar3 * 8);
      uVar5 = puVar8[1];
      *puVar4 = *puVar8;
      puVar4[1] = uVar5;
    }
  }
  *(undefined4 *)(DAT_0000f308 + 0x10) = 0;
  *(int *)(iVar7 + 0xc) = iVar6;
  return;
}


/* 0000f310 FUN_0000f310 */

undefined2 FUN_0000f310(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000f3dc;
  while (*(int *)(iVar2 + 0x18) == 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000f258();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),0);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_000106c0(0,DAT_0000f3e0,DAT_0000f3e4,DAT_0000f3e8);
      }
    }
    else {
      FUN_0000e8ec();
    }
    iVar1 = FUN_00014488();
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000f258();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),iVar1);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_000106c0(0,DAT_0000f3e0,DAT_0000f3e4,500);
      }
    }
    else {
      FUN_0000e8ec();
    }
  }
  iVar2 = 1000;
  do {
    FUN_00014488();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return *(undefined2 *)(DAT_0000f3dc + 0x18);
}


/* 0000f3ec FUN_0000f3ec */

void FUN_0000f3ec(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000f42c + 0x10) != 0) {
    FUN_0000f258();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000f42c + 4),*(nfds_t *)(DAT_0000f42c + 0xc),0);
  if (0 < iVar1) {
    FUN_0000e8ec();
  }
  FUN_00014488();
  return;
}


/* 0000f460 FUN_0000f460 */

undefined8 FUN_0000f460(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_0000e894();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar3;
  }
  if (iVar2 == 0) goto LAB_0000f4fc;
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      puVar1 = (undefined4 *)(iVar2 + 0xc);
      piVar5 = (int *)*puVar1;
      for (iVar4 = 0; iVar4 < (int)param_3; iVar4 = iVar4 + 1) {
        iVar2 = *piVar5;
        if (iVar2 == 0) goto LAB_0000f4fc;
        piVar5 = piVar5 + 1;
      }
      iVar2 = ((int *)*puVar1)[iVar4];
      goto LAB_0000f4fc;
    }
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0000f4fc;
    }
  }
  iVar2 = *(int *)(iVar2 + 0xc);
LAB_0000f4fc:
  return CONCAT44(param_1,iVar2);
}


/* 0000f508 FUN_0000f508 */

undefined4 FUN_0000f508(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  int iVar7;
  undefined4 uVar8;
  size_t sVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  char acStack_a8 [132];
  
  puVar1 = DAT_0000f8f0;
  if (param_3 != (int *)0x0) {
    iVar7 = 0;
LAB_0000f748:
    do {
      while( true ) {
        iVar13 = iVar7 + 1;
        piVar12 = param_3;
        if (param_1 <= iVar13) goto LAB_0000f780;
        pbVar11 = *(byte **)(param_2 + iVar13 * 4);
        if (*pbVar11 == 0x2d) break;
LAB_0000f718:
        iVar7 = FUN_0000ea28(param_3,0,0);
        if (*(int *)(iVar7 + 0xc) == 0) {
          fputs(DAT_0000f8f4,(FILE *)*puVar1);
        }
        uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
LAB_0000f744:
        FUN_0000ec04(iVar7,uVar8);
        iVar7 = iVar13;
      }
      if (pbVar11[1] == 0x2d) {
        pbVar14 = pbVar11 + 2;
        if (pbVar11[2] == 0) {
          iVar13 = iVar7 + 2;
          iVar7 = iVar13;
          if (iVar13 < param_1) {
            iVar7 = FUN_0000ea28(param_3,0,0);
            if (*(int *)(iVar7 + 0xc) == 0) {
              fputs(DAT_0000f8f4,(FILE *)*puVar1);
            }
            uVar8 = *(undefined4 *)(param_2 + iVar13 * 4);
            goto LAB_0000f744;
          }
        }
        else {
          pcVar5 = strchr((char *)pbVar14,0x3d);
          if (pcVar5 == (char *)0x0) {
            sVar9 = strlen((char *)pbVar14);
          }
          else {
            sVar9 = (int)pcVar5 - (int)pbVar14;
          }
          puVar2 = (undefined4 *)FUN_0000ea28(param_3,pbVar14,sVar9);
          if (puVar2 == (undefined4 *)0x0) {
LAB_0000f758:
            if (-1 < iVar13) goto LAB_0000f780;
            goto LAB_0000f768;
          }
          if ((puVar2[3] & 0xffffff7f) == 0) {
            if (pcVar5 != (char *)0x0) {
              fprintf((FILE *)*puVar1,DAT_0000f8fc,*puVar2);
            }
            pcVar5 = (char *)0x0;
          }
          else if (pcVar5 == (char *)0x0) {
            iVar13 = iVar7 + 2;
            if ((iVar13 == param_1) ||
               ((pcVar5 = *(char **)(param_2 + iVar13 * 4), *pcVar5 == '-' && (pcVar5[1] != '\0'))))
            {
              pFVar6 = (FILE *)*DAT_0000f8f0;
              uVar10 = *(uint *)(param_2 + iVar13 * 4);
              pcVar5 = DAT_0000f8f8;
LAB_0000f6e0:
              fprintf(pFVar6,pcVar5,uVar10);
              goto LAB_0000f768;
            }
          }
          else {
            pcVar5 = pcVar5 + 1;
          }
          iVar3 = FUN_0000ec04(puVar2,pcVar5);
          iVar7 = iVar13;
          if (iVar3 < 0) {
LAB_0000f768:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
        }
        goto LAB_0000f748;
      }
      if (pbVar11[1] == 0) goto LAB_0000f718;
      while( true ) {
        pbVar14 = pbVar11 + 1;
        uVar10 = (uint)*pbVar14;
        piVar4 = param_3;
        iVar7 = iVar13;
        if (uVar10 == 0) break;
        while( true ) {
          if (*piVar4 == 0) goto LAB_0000f758;
          if (*(byte *)(piVar4 + 1) == uVar10) break;
          piVar4 = piVar4 + 5;
        }
        if (piVar4 == (int *)0x0) goto LAB_0000f758;
        if ((piVar4[3] & 0xffffff7fU) == 0) {
          iVar7 = FUN_0000ec04(piVar4,DAT_0000f904);
          pbVar11 = pbVar14;
          if (iVar7 < 0) goto LAB_0000f768;
        }
        else {
          if ((pbVar11[2] != 0) || (iVar13 = iVar13 + 1, param_1 <= iVar13)) {
            pFVar6 = (FILE *)*DAT_0000f8f0;
            pcVar5 = DAT_0000f900;
            goto LAB_0000f6e0;
          }
          FUN_0000ec04(piVar4,*(undefined4 *)(param_2 + iVar13 * 4));
          pbVar11 = pbVar14;
        }
      }
    } while( true );
  }
  goto LAB_0000f8c8;
LAB_0000f780:
  if (*piVar12 != 0) {
    if (piVar12[3] != 0x7f) goto code_r0x0000f77c;
    if ((piVar12 != (int *)0x0) && (iVar7 = FUN_0000f460(*piVar12,1,0), iVar7 != 0)) {
      iVar7 = 0;
      while( true ) {
        iVar13 = iVar7 + 1;
        pcVar5 = (char *)FUN_0000f460(*piVar12,1,iVar7);
        if (pcVar5 == (char *)0x0) break;
        pFVar6 = fopen(pcVar5,DAT_0000f908);
        iVar7 = iVar13;
        if (pFVar6 != (FILE *)0x0) {
          FUN_0000ef1c(param_3,pFVar6);
          fclose(pFVar6);
        }
      }
      goto LAB_0000f8bc;
    }
  }
  goto LAB_0000f7f8;
code_r0x0000f77c:
  piVar12 = piVar12 + 5;
  goto LAB_0000f780;
LAB_0000f7f8:
  pcVar5 = getenv(DAT_0000f90c);
  sprintf(acStack_a8,DAT_0000f910,pcVar5,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000f908);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000ef1c(param_3,pFVar6);
    fclose(pFVar6);
  }
  sprintf(acStack_a8,DAT_0000f914,param_4);
  pFVar6 = fopen(acStack_a8,DAT_0000f908);
  if (pFVar6 != (FILE *)0x0) {
    FUN_0000ef1c(param_3,pFVar6);
    fclose(pFVar6);
  }
LAB_0000f8bc:
  for (; *param_3 != 0; param_3 = param_3 + 5) {
    if ((((char *)param_3[2] != (char *)0x0) &&
        (pcVar5 = getenv((char *)param_3[2]), pcVar5 != (char *)0x0)) &&
       ((iVar7 = FUN_0000e894(*param_3), iVar7 == 0 || (*(int *)(iVar7 + 0xc) == 0)))) {
      FUN_0000ec04(param_3,pcVar5);
    }
  }
LAB_0000f8c8:
  FUN_00013564(DAT_0000f918);
  signal(0xd,DAT_0000f91c);
  atexit(DAT_0000f920);
  return 0;
}


/* 0000f924 FUN_0000f924 */

undefined4 FUN_0000f924(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_0000f460(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_000105b8(0,DAT_0000fa08,DAT_0000fa0c,DAT_0000fa10,DAT_0000fa04,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000fa14);
    uVar3 = DAT_0000fa1c;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_0000fa24, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_000105b8(0,DAT_0000fa08,DAT_0000fa0c,uVar3,DAT_0000fa18,param_1);
      uVar3 = 1;
    }
    else {
      FUN_000105b8(0,DAT_0000fa08,DAT_0000fa0c,DAT_0000fa20,DAT_0000fa04,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0000fa28 FUN_0000fa28 */

void FUN_0000fa28(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}


/* 0000fa34 FUN_0000fa34 */

void * FUN_0000fa34(int param_1)

{
  void *__s;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_00014988(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  return __s;
}


/* 0000fa90 FUN_0000fa90 */

undefined8 FUN_0000fa90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s;
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_14 = 0;
  uStack_10 = param_3;
  __s = (undefined4 *)FUN_00014988(&local_14,0x18);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_14;
  }
  return CONCAT44(param_1,__s);
}


/* 0000fae8 FUN_0000fae8 */

undefined4 FUN_0000fae8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0000fa34();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 4) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0000fb78;
  }
  else {
    if (param_2 < *(int *)(param_1 + 4)) {
      iVar2 = *(int *)(param_1 + 0xc);
      iVar4 = *(int *)(param_1 + 0xc);
      for (iVar3 = 0; (iVar3 < *(int *)(param_1 + 4) && (iVar3 != param_2)); iVar3 = iVar3 + 1) {
        iVar2 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      *(int *)(iVar1 + 8) = iVar4;
      *(int *)(iVar2 + 8) = iVar1;
      goto LAB_0000fb78;
    }
    *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
  }
  *(int *)(param_1 + 0x10) = iVar1;
LAB_0000fb78:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 0000fb94 FUN_0000fb94 */

int FUN_0000fb94(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00014730(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0000fa34(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0001479c(param_3,iVar1);
    return 0;
  }
  puVar2[1] = iVar1;
  *puVar2 = param_3;
  if (param_2 == 0) {
    puVar2[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0000fc44;
  }
  else {
    if (param_2 < *(int *)(param_1 + 4)) {
      iVar3 = *(int *)(param_1 + 0xc);
      for (iVar4 = 0; (iVar4 < *(int *)(param_1 + 4) && (iVar4 != param_2)); iVar4 = iVar4 + 1) {
        iVar3 = *(int *)(iVar3 + 8);
      }
      puVar2[2] = iVar3;
      goto LAB_0000fc44;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar2;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar2;
LAB_0000fc44:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 0000fc58 FUN_0000fc58 */

undefined4 FUN_0000fc58(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0000fa34();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 4) = param_2;
  bVar2 = *(int *)(param_1 + 0x10) != 0;
  if (bVar2) {
    *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
  }
  if (!bVar2) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  if (bVar2) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    *(int *)(param_1 + 0xc) = iVar1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 0000fca8 FUN_0000fca8 */

int FUN_0000fca8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_00014730(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_0000fa34(param_1);
    if (iVar2 == 0) {
      FUN_0001479c(param_2,iVar1);
      iVar1 = 0;
    }
    else {
      *(int *)(iVar2 + 4) = iVar1;
      bVar3 = *(int *)(param_1 + 0x10) != 0;
      if (bVar3) {
        *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar2;
      }
      if (!bVar3) {
        *(int *)(param_1 + 0x10) = iVar2;
      }
      if (bVar3) {
        *(int *)(param_1 + 0x10) = iVar2;
      }
      else {
        *(int *)(param_1 + 0xc) = iVar2;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return iVar1;
}


/* 0000fd18 FUN_0000fd18 */

undefined4 FUN_0000fd18(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      FUN_0000fc58(param_1,piVar2[1]);
    }
    else {
      iVar1 = FUN_0000fca8(param_2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_000147c4(*piVar2,iVar1,piVar2[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


/* 0000fd8c FUN_0000fd8c */

undefined4 FUN_0000fd8c(int param_1,int param_2)

{
  void *__s;
  void *pvVar1;
  
  __s = *(void **)(param_1 + 0xc);
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)((int)__s + 4) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)__s + 8);
    if (__s == *(void **)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    memset(__s,0,0xc);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(void **)(param_1 + 0x14) = __s;
  }
  else {
    do {
      pvVar1 = __s;
      __s = *(void **)((int)pvVar1 + 8);
      if (__s == (void *)0x0) {
        return 0xffffffff;
      }
    } while (*(int *)((int)__s + 4) != param_2);
    *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)((int)__s + 8);
    if (__s == *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar1;
    }
    memset(__s,0,0xc);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(void **)(param_1 + 0x14) = __s;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 0;
}


/* 0000fe54 FUN_0000fe54 */

undefined4 FUN_0000fe54(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s;
  void *__s_00;
  
  if (param_2 < *(int *)(param_1 + 4) && -1 < param_2) {
    __s_00 = *(void **)(param_1 + 0xc);
    if (__s_00 == (void *)0x0) {
      return 0xffffffff;
    }
    pvVar2 = *(void **)((int)__s_00 + 8);
    if (param_2 == 0) {
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar2 + 8);
      *(void **)(param_1 + 0xc) = pvVar2;
      memset(__s_00,0,0xc);
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
      *(void **)(param_1 + 0x14) = __s_00;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      return 0;
    }
    for (iVar1 = 1; __s = pvVar2, iVar1 < *(int *)(param_1 + 4); iVar1 = iVar1 + 1) {
      if (iVar1 == param_2) {
        *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)__s + 8);
        if (__s == *(void **)(param_1 + 0x10)) {
          *(void **)(param_1 + 0x10) = __s_00;
        }
        memset(__s,0,0xc);
        *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
        *(void **)(param_1 + 0x14) = __s;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        return 0;
      }
      pvVar2 = *(void **)((int)__s + 8);
      __s_00 = __s;
    }
  }
  return 0xffffffff;
}


/* 0000ff3c FUN_0000ff3c */

undefined4 FUN_0000ff3c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < *(int *)(param_1 + 4) && -1 < param_2) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    for (iVar1 = 0; iVar1 < *(int *)(param_1 + 4); iVar1 = iVar1 + 1) {
      if (iVar1 == param_2) {
        *param_3 = *(undefined4 *)(iVar2 + 4);
        return 0;
      }
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  return 0xffffffff;
}


/* 0000ffa4 FUN_0000ffa4 */

undefined4 FUN_0000ffa4(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0000ffb4 FUN_0000ffb4 */

undefined4 FUN_0000ffb4(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0000ffbc FUN_0000ffbc */

undefined4 FUN_0000ffbc(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 0000ffc4 FUN_0000ffc4 */

void FUN_0000ffc4(void *param_1,size_t param_2)

{
  write(*DAT_0000ffdc,param_1,param_2);
  return;
}


/* 0000ffe0 FUN_0000ffe0 */

int FUN_0000ffe0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  
  fprintf((FILE *)*DAT_0001006c,DAT_00010070,param_2);
  iVar3 = DAT_00010078;
  iVar1 = DAT_00010074;
  iVar5 = 0;
  while( true ) {
    sVar4 = read(param_1,(void *)(iVar1 + iVar5),1);
    iVar2 = DAT_00010074;
    if (sVar4 != 1) {
      return -1;
    }
    if (*(char *)(iVar1 + iVar5) == '\n') break;
    iVar5 = iVar5 + 1;
    if (iVar5 == iVar3) {
      return iVar5;
    }
  }
  *(undefined1 *)(DAT_00010074 + iVar5) = 0;
  fprintf((FILE *)*DAT_0001006c,DAT_0001007c,iVar2);
  return iVar5;
}


/* 00010080 FUN_00010080 */

undefined4 FUN_00010080(void)

{
  char *__s1;
  int *piVar1;
  int iVar2;
  FILE *pFVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  void *__src;
  size_t sVar7;
  char *__s;
  uint __n;
  int iVar8;
  undefined4 *puVar9;
  undefined2 local_38;
  undefined2 local_36;
  in_addr aiStack_34 [4];
  
  iVar2 = FUN_000115e8(DAT_000104f4,&local_38,0x10);
  if (iVar2 < 0) {
    local_38 = 2;
    inet_aton(DAT_000104f8,aiStack_34);
  }
  local_36 = 0x1900;
  iVar2 = FUN_00011668(0xffffffff,&local_38,0x10);
  if (iVar2 < 0) {
    pFVar3 = (FILE *)*DAT_000104fc;
    pcVar6 = DAT_00010500;
  }
  else {
    iVar4 = FUN_0000ffe0(iVar2,0x50);
    pcVar6 = DAT_00010508;
    if (iVar4 < 0) {
      pFVar3 = (FILE *)*DAT_000104fc;
      pcVar6 = DAT_00010504;
    }
    else {
      DAT_00010508[iVar4] = '\0';
      iVar4 = strncmp(pcVar6,DAT_0001050c,3);
      if (iVar4 != 0) {
        pFVar3 = (FILE *)*DAT_000104fc;
        goto LAB_000104b8;
      }
      sVar5 = write(iVar2,DAT_00010514,0x13);
      if (sVar5 < 0) {
        pFVar3 = (FILE *)*DAT_000104fc;
        pcVar6 = DAT_00010504;
      }
      else {
        iVar4 = FUN_0000ffe0(iVar2,0x61);
        if (iVar4 < 0) {
          pFVar3 = (FILE *)*DAT_000104fc;
          pcVar6 = DAT_00010504;
        }
        else {
          pcVar6[iVar4] = '\0';
          iVar4 = strncmp(pcVar6,DAT_00010518,3);
          if (iVar4 != 0) {
            pFVar3 = (FILE *)*DAT_000104fc;
            goto LAB_000104b8;
          }
          sVar5 = write(iVar2,DAT_0001051c,0x1e);
          if (sVar5 < 0) {
            pFVar3 = (FILE *)*DAT_000104fc;
            pcVar6 = DAT_00010504;
          }
          else {
            iVar4 = FUN_0000ffe0(iVar2,0x72);
            if (iVar4 < 0) {
              pFVar3 = (FILE *)*DAT_000104fc;
              pcVar6 = DAT_00010504;
            }
            else {
              pcVar6[iVar4] = '\0';
              iVar4 = strncmp(pcVar6,DAT_00010518,3);
              if (iVar4 != 0) {
                pFVar3 = (FILE *)*DAT_000104fc;
                goto LAB_000104b8;
              }
              sVar5 = write(iVar2,DAT_00010520,0x1c);
              if (sVar5 < 0) {
                pFVar3 = (FILE *)*DAT_000104fc;
                pcVar6 = DAT_00010504;
              }
              else {
                iVar4 = FUN_0000ffe0(iVar2,0x83);
                pcVar6 = DAT_00010508;
                if (iVar4 < 0) {
                  pFVar3 = (FILE *)*DAT_000104fc;
                  pcVar6 = DAT_00010504;
                }
                else {
                  DAT_00010508[iVar4] = '\0';
                  iVar4 = strncmp(pcVar6,DAT_00010518,3);
                  if (iVar4 != 0) {
                    pFVar3 = (FILE *)*DAT_000104fc;
                    goto LAB_000104b8;
                  }
                  sVar5 = write(iVar2,DAT_00010524,6);
                  if (sVar5 < 0) {
                    pFVar3 = (FILE *)*DAT_000104fc;
                    pcVar6 = DAT_00010504;
                  }
                  else {
                    iVar4 = FUN_0000ffe0(iVar2,0x94);
                    if (iVar4 < 0) {
                      pFVar3 = (FILE *)*DAT_000104fc;
                      pcVar6 = DAT_00010504;
                    }
                    else {
                      pcVar6[iVar4] = '\0';
                      iVar4 = strncmp(pcVar6,DAT_00010528,3);
                      if (iVar4 != 0) {
                        pFVar3 = (FILE *)*DAT_000104fc;
LAB_000104b8:
                        fprintf(pFVar3,DAT_00010510);
                        return 0xffffffff;
                      }
                      __n = *(uint *)(DAT_0001052c + 8);
                      __src = (void *)(DAT_0001052c + 0xc);
                      if (__n < 0x1001) {
                        memcpy(pcVar6,__src,__n);
                      }
                      else {
                        sVar7 = (~(__n - 0x1000) & 0xfff) + 1;
                        *(uint *)(DAT_0001052c + 8) = __n - 0x1000;
                        memcpy(pcVar6,(void *)((int)__src + (__n & 0xfff)),sVar7);
                        memcpy(pcVar6 + sVar7,__src,0x1000 - sVar7);
                        __n = 0x1000;
                      }
                      pcVar6 = DAT_00010508;
                      DAT_00010508[__n] = '\n';
                      pcVar6[__n + 1] = '\n';
                      piVar1 = DAT_00010530;
                      iVar4 = 0;
                      iVar8 = __n + 2;
                      while( true ) {
                        __s1 = DAT_00010508;
                        __s = *(char **)(*piVar1 + iVar4);
                        puVar9 = (undefined4 *)(*piVar1 + iVar4);
                        iVar4 = iVar4 + 4;
                        if (__s == (char *)0x0) break;
                        sVar7 = strlen(__s);
                        memcpy(pcVar6 + iVar8,__s,sVar7);
                        sVar7 = strlen((char *)*puVar9);
                        pcVar6[sVar7 + iVar8] = '\n';
                        iVar8 = sVar7 + iVar8 + 1;
                      }
                      DAT_00010508[iVar8] = '\n';
                      puVar9 = DAT_000104fc;
                      __s1[iVar8 + 1] = '\n';
                      memcpy(__s1 + iVar8 + 2,DAT_00010534,3);
                      fwrite(__s1,iVar8 + 5U,1,(FILE *)*puVar9);
                      sVar5 = write(iVar2,__s1,iVar8 + 5U);
                      if (sVar5 < 0) {
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_00010504;
                      }
                      else {
                        iVar4 = FUN_0000ffe0(iVar2,0xc1);
                        if (-1 < iVar4) {
                          __s1[iVar4] = '\0';
                          iVar4 = strncmp(__s1,DAT_00010518,3);
                          if (iVar4 == 0) {
                            write(iVar2,DAT_00010538,7);
                            FUN_0000ffe0(iVar2,0xcd);
                            close(iVar2);
                            return 0;
                          }
                          pFVar3 = (FILE *)*puVar9;
                          goto LAB_000104b8;
                        }
                        pFVar3 = (FILE *)*puVar9;
                        pcVar6 = DAT_00010504;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  fprintf(pFVar3,pcVar6);
  return 0xffffffff;
}


/* 0001053c FUN_0001053c */

void FUN_0001053c(void)

{
  fsync(*DAT_00010548);
  return;
}


/* 000105b8 FUN_000105b8 */

void FUN_000105b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  tm *ptVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_89c [1124];
  char acStack_438 [1023];
  undefined1 local_39;
  timeval tStack_38;
  time_t local_30;
  undefined1 *local_2c;
  
  if (*(int *)(DAT_000106b0 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar6 = *piVar1;
    local_30 = time((time_t *)0x0);
    ptVar2 = localtime(&local_30);
    gettimeofday(&tStack_38,(__timezone_ptr_t)0x0);
    local_2c = &stack0x00000004;
    vsnprintf(acStack_438,DAT_000106b4,param_5,local_2c);
    local_39 = 0;
    iVar4 = ptVar2->tm_min;
    iVar5 = ptVar2->tm_sec;
    uVar3 = FUN_00015318(tStack_38.tv_usec,1000);
    iVar4 = snprintf(acStack_89c,DAT_000106b8,DAT_000106bc,ptVar2->tm_hour,iVar4,iVar5,uVar3,param_2
                     ,param_3,param_4,acStack_438);
    if (0 < iVar4) {
      FUN_0000ffc4(acStack_89c);
    }
    *piVar1 = iVar6;
  }
  return;
}


/* 000106c0 FUN_000106c0 */

void FUN_000106c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;
  int iVar5;
  int iVar6;
  char acStack_12c [256];
  time_t local_2c [2];
  
  if (*(int *)(DAT_00010770 + -0xfec) <= param_1) {
    local_2c[0] = time((time_t *)0x0);
    ptVar1 = localtime(local_2c);
    piVar2 = __errno_location();
    __errnum = *piVar2;
    iVar4 = ptVar1->tm_min;
    iVar5 = ptVar1->tm_hour;
    iVar6 = ptVar1->tm_sec;
    pcVar3 = strerror(__errnum);
    iVar4 = snprintf(acStack_12c,0xff,DAT_00010774,iVar5,iVar4,iVar6,param_2,param_3,param_4,pcVar3)
    ;
    FUN_0000ffc4(acStack_12c,iVar4);
    *piVar2 = __errnum;
  }
  return;
}


/* 00010778 FUN_00010778 */

void FUN_00010778(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_000107dc + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_000107e0,param_2,param_3,param_4);
    FUN_0000ffc4(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 000107e4 FUN_000107e4 */

void FUN_000107e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char acStack_124 [256];
  time_t local_24;
  
  if (*(int *)(DAT_00010874 + -0xfec) <= param_1) {
    local_24 = time((time_t *)0x0);
    ptVar1 = localtime(&local_24);
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    iVar3 = snprintf(acStack_124,0xff,DAT_00010878,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4);
    FUN_0000ffc4(acStack_124,iVar3);
    *piVar2 = iVar4;
  }
  return;
}


/* 000108c8 FUN_000108c8 */

void FUN_000108c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_000108e4;
  iVar2 = *(int *)(DAT_000108e4 + -0xfe8);
  *(undefined4 *)(DAT_000108e4 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


/* 000108e8 FUN_000108e8 */

void FUN_000108e8(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_00010910 + -0xfe8) < 1) {
    return;
  }
  iVar1 = *(int *)(DAT_00010910 + -0xfe8) + -1;
  if (param_1 == *(int *)(DAT_00010910 + iVar1 * 4 + -0xfe4)) {
    *(int *)(DAT_00010910 + -0xfe8) = iVar1;
  }
  return;
}


/* 000109dc FUN_000109dc */

void FUN_000109dc(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  
  uVar6 = param_1[2];
  uVar4 = param_1[3];
  uVar2 = param_1[1];
  iVar12 = *param_2;
  uVar1 = *param_1 + DAT_000112dc + iVar12 + ((uVar4 ^ uVar6) & uVar2 ^ uVar4);
  iVar9 = param_2[1];
  uVar1 = uVar2 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = uVar4 + DAT_000112e0 + iVar9 + (uVar1 & (uVar6 ^ uVar2) ^ uVar6);
  iVar13 = param_2[2];
  uVar21 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar4 = uVar6 + DAT_000112e4 + iVar13 + (uVar21 & (uVar1 ^ uVar2) ^ uVar2);
  iVar15 = param_2[3];
  uVar4 = uVar21 + (uVar4 >> 0xf | uVar4 * 0x20000);
  iVar18 = param_2[4];
  uVar6 = uVar2 + DAT_000112e8 + iVar15 + (uVar4 & (uVar21 ^ uVar1) ^ uVar1);
  uVar6 = uVar4 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar1 = iVar18 + DAT_000112ec + uVar1 + (uVar6 & (uVar4 ^ uVar21) ^ uVar21);
  iVar5 = param_2[5];
  uVar1 = uVar6 + (uVar1 >> 0x19 | uVar1 * 0x80);
  iVar10 = param_2[6];
  uVar21 = iVar5 + DAT_000112f0 + uVar21 + (uVar1 & (uVar6 ^ uVar4) ^ uVar4);
  uVar22 = uVar1 + (uVar21 >> 0x14 | uVar21 * 0x1000);
  uVar4 = iVar10 + DAT_000112f4 + uVar4 + (uVar22 & (uVar1 ^ uVar6) ^ uVar6);
  iVar11 = param_2[7];
  uVar4 = uVar22 + (uVar4 >> 0xf | uVar4 * 0x20000);
  iVar16 = param_2[8];
  uVar6 = iVar11 + DAT_000112f8 + uVar6 + (uVar4 & (uVar22 ^ uVar1) ^ uVar1);
  uVar21 = uVar4 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar1 = iVar16 + DAT_000112fc + uVar1 + (uVar21 & (uVar4 ^ uVar22) ^ uVar22);
  iVar14 = param_2[9];
  uVar1 = uVar21 + (uVar1 >> 0x19 | uVar1 * 0x80);
  iVar17 = param_2[10];
  uVar6 = iVar14 + DAT_00011300 + uVar22 + (uVar1 & (uVar21 ^ uVar4) ^ uVar4);
  uVar22 = uVar1 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  iVar19 = param_2[0xb];
  uVar4 = iVar17 + -0xa44f + uVar4 + (uVar22 & (uVar1 ^ uVar21) ^ uVar21);
  uVar6 = uVar22 + (uVar4 >> 0xf | uVar4 * 0x20000);
  iVar7 = param_2[0xc];
  uVar4 = iVar19 + DAT_00011304 + uVar21 + (uVar6 & (uVar22 ^ uVar1) ^ uVar1);
  uVar21 = uVar6 + (uVar4 >> 10 | uVar4 * 0x400000);
  iVar20 = param_2[0xd];
  uVar1 = iVar7 + DAT_00011308 + uVar1 + (uVar21 & (uVar6 ^ uVar22) ^ uVar22);
  uVar4 = uVar21 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar1 = iVar20 + DAT_0001130c + uVar22 + (uVar4 & (uVar21 ^ uVar6) ^ uVar6);
  iVar8 = param_2[0xe];
  uVar22 = uVar4 + (uVar1 >> 0x14 | uVar1 * 0x1000);
  uVar1 = iVar8 + DAT_00011310 + uVar6 + (uVar22 & (uVar4 ^ uVar21) ^ uVar21);
  iVar3 = param_2[0xf];
  uVar6 = uVar22 + (uVar1 >> 0xf | uVar1 * 0x20000);
  uVar1 = iVar3 + DAT_00011314 + uVar21 + (uVar6 & (uVar22 ^ uVar4) ^ uVar4);
  uVar1 = uVar6 + (uVar1 >> 10 | uVar1 * 0x400000);
  uVar4 = iVar9 + DAT_00011318 + uVar4 + ((uVar1 ^ uVar6) & uVar22 ^ uVar6);
  uVar4 = uVar1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar21 = iVar10 + DAT_0001131c + uVar22 + ((uVar4 ^ uVar1) & uVar6 ^ uVar1);
  uVar21 = uVar4 + (uVar21 >> 0x17 | uVar21 * 0x200);
  uVar6 = iVar19 + DAT_00011320 + uVar6 + ((uVar21 ^ uVar4) & uVar1 ^ uVar4);
  uVar6 = uVar21 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar1 = iVar12 + DAT_00011324 + uVar1 + ((uVar6 ^ uVar21) & uVar4 ^ uVar21);
  uVar1 = uVar6 + (uVar1 >> 0xc | uVar1 * 0x100000);
  uVar4 = iVar5 + DAT_00011328 + uVar4 + ((uVar1 ^ uVar6) & uVar21 ^ uVar6);
  uVar4 = uVar1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar21 = iVar17 + DAT_0001132c + uVar21 + ((uVar4 ^ uVar1) & uVar6 ^ uVar1);
  uVar21 = uVar4 + (uVar21 >> 0x17 | uVar21 * 0x200);
  uVar6 = iVar3 + DAT_00011330 + uVar6 + ((uVar21 ^ uVar4) & uVar1 ^ uVar4);
  uVar6 = uVar21 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar1 = iVar18 + DAT_00011334 + uVar1 + ((uVar6 ^ uVar21) & uVar4 ^ uVar21);
  uVar1 = uVar6 + (uVar1 >> 0xc | uVar1 * 0x100000);
  uVar4 = iVar14 + DAT_00011338 + uVar4 + ((uVar1 ^ uVar6) & uVar21 ^ uVar6);
  uVar4 = uVar1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar21 = iVar8 + DAT_0001133c + uVar21 + ((uVar4 ^ uVar1) & uVar6 ^ uVar1);
  uVar21 = uVar4 + (uVar21 >> 0x17 | uVar21 * 0x200);
  uVar6 = iVar15 + DAT_00011340 + uVar6 + ((uVar21 ^ uVar4) & uVar1 ^ uVar4);
  uVar6 = uVar21 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar1 = iVar16 + DAT_00011344 + uVar1 + ((uVar6 ^ uVar21) & uVar4 ^ uVar21);
  uVar1 = uVar6 + (uVar1 >> 0xc | uVar1 * 0x100000);
  uVar4 = iVar20 + DAT_00011348 + uVar4 + ((uVar1 ^ uVar6) & uVar21 ^ uVar6);
  uVar4 = uVar1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar21 = iVar13 + DAT_0001134c + uVar21 + ((uVar4 ^ uVar1) & uVar6 ^ uVar1);
  uVar21 = uVar4 + (uVar21 >> 0x17 | uVar21 * 0x200);
  uVar6 = iVar11 + DAT_00011350 + uVar6 + ((uVar21 ^ uVar4) & uVar1 ^ uVar4);
  uVar6 = uVar21 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar1 = iVar7 + DAT_00011354 + uVar1 + ((uVar6 ^ uVar21) & uVar4 ^ uVar21);
  uVar1 = uVar6 + (uVar1 >> 0xc | uVar1 * 0x100000);
  uVar4 = iVar5 + DAT_00011358 + uVar4 + (uVar1 ^ uVar6 ^ uVar21);
  uVar4 = uVar1 + (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar21 = iVar16 + DAT_0001135c + uVar21 + (uVar1 ^ uVar6 ^ uVar4);
  uVar22 = uVar4 + (uVar21 >> 0x15 | uVar21 * 0x800);
  uVar6 = iVar19 + DAT_00011360 + uVar6 + (uVar4 ^ uVar1 ^ uVar22);
  uVar21 = uVar22 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar1 = iVar8 + DAT_00011364 + uVar1 + (uVar22 ^ uVar4 ^ uVar21);
  uVar1 = uVar21 + (uVar1 >> 9 | uVar1 * 0x800000);
  uVar4 = iVar9 + DAT_00011368 + uVar4 + (uVar21 ^ uVar22 ^ uVar1);
  uVar6 = uVar1 + (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar4 = iVar18 + DAT_0001136c + uVar22 + (uVar1 ^ uVar21 ^ uVar6);
  uVar22 = uVar6 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar4 = iVar11 + DAT_00011370 + uVar21 + (uVar6 ^ uVar1 ^ uVar22);
  uVar4 = uVar22 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar1 = iVar17 + DAT_00011374 + uVar1 + (uVar22 ^ uVar6 ^ uVar4);
  uVar21 = uVar4 + (uVar1 >> 9 | uVar1 * 0x800000);
  uVar1 = iVar20 + DAT_00011378 + uVar6 + (uVar4 ^ uVar22 ^ uVar21);
  uVar1 = uVar21 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar6 = iVar12 + DAT_0001137c + uVar22 + (uVar21 ^ uVar4 ^ uVar1);
  uVar22 = uVar1 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar4 = iVar15 + DAT_00011380 + uVar4 + (uVar1 ^ uVar21 ^ uVar22);
  uVar6 = uVar22 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar4 = iVar10 + DAT_00011384 + uVar21 + (uVar22 ^ uVar1 ^ uVar6);
  uVar4 = uVar6 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar1 = iVar14 + DAT_00011388 + uVar1 + (uVar6 ^ uVar22 ^ uVar4);
  uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar21 = iVar7 + DAT_0001138c + uVar22 + (uVar4 ^ uVar6 ^ uVar1);
  uVar21 = uVar1 + (uVar21 >> 0x15 | uVar21 * 0x800);
  uVar6 = iVar3 + DAT_00011390 + uVar6 + (uVar1 ^ uVar4 ^ uVar21);
  uVar6 = uVar21 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar4 = iVar13 + DAT_00011394 + uVar4 + (uVar21 ^ uVar1 ^ uVar6);
  uVar4 = uVar6 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar1 = iVar12 + DAT_00011398 + uVar1 + ((uVar4 | ~uVar21) ^ uVar6);
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar21 = iVar11 + DAT_0001139c + uVar21 + ((uVar1 | ~uVar6) ^ uVar4);
  uVar21 = uVar1 + (uVar21 >> 0x16 | uVar21 * 0x400);
  uVar6 = iVar8 + DAT_000113a0 + uVar6 + ((uVar21 | ~uVar4) ^ uVar1);
  uVar6 = uVar21 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar4 = iVar5 + DAT_000113a4 + uVar4 + ((uVar6 | ~uVar1) ^ uVar21);
  uVar4 = uVar6 + (uVar4 >> 0xb | uVar4 * 0x200000);
  uVar1 = iVar7 + DAT_000113a8 + uVar1 + ((uVar4 | ~uVar21) ^ uVar6);
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar21 = iVar15 + DAT_000113ac + uVar21 + ((uVar1 | ~uVar6) ^ uVar4);
  uVar21 = uVar1 + (uVar21 >> 0x16 | uVar21 * 0x400);
  uVar6 = iVar17 + DAT_000113b0 + uVar6 + ((uVar21 | ~uVar4) ^ uVar1);
  uVar6 = uVar21 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar4 = iVar9 + DAT_000113b4 + uVar4 + ((uVar6 | ~uVar1) ^ uVar21);
  uVar4 = uVar6 + (uVar4 >> 0xb | uVar4 * 0x200000);
  uVar1 = iVar16 + DAT_000113b8 + uVar1 + ((uVar4 | ~uVar21) ^ uVar6);
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar21 = iVar3 + DAT_000113bc + uVar21 + ((uVar1 | ~uVar6) ^ uVar4);
  uVar21 = uVar1 + (uVar21 >> 0x16 | uVar21 * 0x400);
  uVar6 = iVar10 + DAT_000113c0 + uVar6 + ((uVar21 | ~uVar4) ^ uVar1);
  uVar6 = uVar21 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar4 = iVar20 + DAT_000113c4 + uVar4 + ((uVar6 | ~uVar1) ^ uVar21);
  uVar4 = uVar6 + (uVar4 >> 0xb | uVar4 * 0x200000);
  uVar1 = iVar18 + DAT_000113c8 + uVar1 + ((uVar4 | ~uVar21) ^ uVar6);
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar21 = iVar19 + DAT_000113cc + uVar21 + ((uVar1 | ~uVar6) ^ uVar4);
  uVar21 = uVar1 + (uVar21 >> 0x16 | uVar21 * 0x400);
  uVar6 = iVar13 + DAT_000113d0 + uVar6 + ((uVar21 | ~uVar4) ^ uVar1);
  uVar6 = uVar21 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar4 = iVar14 + DAT_000113d4 + uVar4 + ((uVar6 | ~uVar1) ^ uVar21);
  *param_1 = uVar1 + *param_1;
  param_1[1] = uVar6 + uVar2 + (uVar4 >> 0xb | uVar4 * 0x200000);
  param_1[2] = param_1[2] + uVar6;
  param_1[3] = param_1[3] + uVar21;
  return;
}


/* 000113d8 FUN_000113d8 */

void FUN_000113d8(void *param_1,undefined4 *param_2)

{
  undefined4 *__s;
  uint uVar1;
  uint uVar2;
  uint __n;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  uVar2 = -uVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __n = uVar2;
  if (7 < uVar2) {
    __n = -uVar1 + 0x37;
  }
  __s = (undefined4 *)((int)param_2 + uVar1 + 0x19);
  if (uVar2 < 8) {
    memset(__s,0,__n);
    FUN_000109dc(param_2,param_2 + 6);
    __n = 0x38;
    __s = param_2 + 6;
  }
  memset(__s,0,__n);
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_000109dc(param_2);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


/* 00011474 FUN_00011474 */

void FUN_00011474(int param_1,void *param_2,size_t param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  void *__src;
  bool bVar3;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  bVar3 = uVar1 < uVar2;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (bVar3) {
    uVar1 = *(uint *)(param_1 + 0x14);
  }
  if (bVar3) {
    *(uint *)(param_1 + 0x14) = uVar1 + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(size_t *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) goto LAB_00011540;
    memcpy(__dest,param_2,uVar2);
    FUN_000109dc(param_1,param_1 + 0x18);
    param_2 = (void *)((int)param_2 + uVar2);
    param_3 = param_3 - uVar2;
  }
  __dest = (void *)(param_1 + 0x18);
  __src = param_2;
  for (uVar1 = param_3; 0x3f < uVar1; uVar1 = uVar1 - 0x40) {
    memcpy(__dest,__src,0x40);
    FUN_000109dc(param_1,__dest);
    __src = (void *)((int)__src + 0x40);
  }
  param_2 = (void *)((int)param_2 + (param_3 & 0xffffffc0));
  param_3 = param_3 & 0x3f;
LAB_00011540:
  memcpy(__dest,param_2,param_3);
  return;
}


/* 00011548 FUN_00011548 */

void FUN_00011548(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  local_68 = DAT_000115b0;
  local_64 = DAT_000115b4;
  local_60 = DAT_000115b8;
  local_5c = DAT_000115bc;
  local_58 = 0;
  local_54 = 0;
  FUN_00011474(&local_68,param_1,param_2);
  FUN_000113d8(param_3,&local_68);
  return;
}


/* 000115c0 FUN_000115c0 */

char * FUN_000115c0(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_000115e4;
  iVar1 = gethostname(DAT_000115e4,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 000115e8 FUN_000115e8 */

undefined4 FUN_000115e8(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_000115c0();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    return 0;
  }
  return 0xffffffff;
}


/* 00011634 FUN_00011634 */

undefined4 FUN_00011634(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  socklen_t local_10;
  undefined4 local_c;
  
  local_10 = 4;
  local_c = param_4;
  iVar1 = getsockopt(param_1,1,4,&local_c,&local_10);
  if (iVar1 < 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}


/* 00011668 FUN_00011668 */

int FUN_00011668(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = FUN_00013b0c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        FUN_000106c0(0,DAT_00011784,DAT_00011788,0x48);
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_1c = 5;
    local_20 = 1;
    iVar2 = setsockopt(param_1,1,0xd,&local_20,8);
    if (iVar2 < 0) {
      uVar3 = 0x50;
    }
    else {
      iVar2 = connect(param_1,param_2,param_3);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar3 = 0x55;
    }
    FUN_000106c0(0,DAT_00011784,DAT_00011788,uVar3);
    if (bVar1) {
      FUN_000105b8(0,DAT_00011784,DAT_00011788,0x61,DAT_0001178c,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 00011790 FUN_00011790 */

int FUN_00011790(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];
  
  iVar2 = FUN_00013b0c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    local_1c[0] = 1;
    bVar1 = param_1 < 1;
    if ((param_1 < 1) && (param_1 = socket(2,(uint)bVar1,6), param_1 < 0)) {
      FUN_000106c0(0,DAT_00011884,DAT_00011888,0x74);
    }
    else {
      iVar2 = setsockopt(param_1,1,2,local_1c,4);
      if (iVar2 < 0) {
        uVar3 = 0x7c;
      }
      else {
        iVar2 = bind(param_1,param_2,param_3);
        if (-1 < iVar2) {
          return param_1;
        }
        uVar3 = 0x81;
      }
      FUN_000106c0(0,DAT_00011884,DAT_00011888,uVar3);
      if (bVar1 != 0) {
        close(param_1);
      }
    }
  }
  return -1;
}


/* 0001188c FUN_0001188c */

int FUN_0001188c(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  psVar4 = param_2;
  local_18 = param_3;
  local_14 = param_4;
  __fd = FUN_00011790();
  if (((-1 < __fd) && (iVar1 = FUN_00013b0c(param_2,param_3), iVar1 != 0)) && (*param_2 == 2)) {
    local_14 = 5;
    local_18 = 1;
    uVar3 = 8;
    iVar1 = setsockopt(__fd,1,0xd,&local_18,8);
    if (iVar1 < 0) {
      uVar2 = 0x9e;
    }
    else {
      iVar1 = listen(__fd,8);
      if (-1 < iVar1) {
        return __fd;
      }
      uVar2 = 0xa3;
    }
    FUN_000106c0(0,DAT_0001193c,DAT_00011940,uVar2,uVar3,psVar4);
  }
  return -1;
}


/* 00011944 FUN_00011944 */

int FUN_00011944(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00013b0c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        FUN_000106c0(0,DAT_000119f4,DAT_000119f8,0xbb);
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar2 = connect(param_1,param_2,0x10);
    if (-1 < iVar2) {
      return param_1;
    }
    FUN_000106c0(0,DAT_000119f4,DAT_000119f8,0xc2);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 000119fc FUN_000119fc */

int FUN_000119fc(int param_1,sockaddr *param_2,socklen_t param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  sockaddr local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  iVar2 = FUN_00013b0c(param_2,param_3);
  if (iVar2 == 0) {
    FUN_00010778(0,DAT_00011c34,DAT_00011c38,0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_24[0] = 1;
  iVar2 = param_1;
  if ((param_1 < 1) && (iVar2 = socket(2,2,0), iVar2 < 0)) {
    FUN_000106c0(0,DAT_00011c34,DAT_00011c38,0xe4);
    return -1;
  }
  iVar3 = setsockopt(iVar2,1,2,local_24,4);
  uVar1 = DAT_00011c40;
  if (-1 < iVar3) {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_3c,0,0x10);
      local_3c.sa_family = 2;
      local_3c.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
      iVar3 = bind(iVar2,&local_3c,0x10);
      if (iVar3 < 0) goto LAB_00011c10;
      local_2c = *(undefined4 *)(param_2->sa_data + 2);
      local_28 = 0;
      iVar3 = setsockopt(iVar2,0,0x23,&local_2c,8);
    }
    else {
      if (*(short *)param_2->sa_data == 0) {
        iVar3 = 0;
        do {
          uVar4 = random();
          uVar4 = uVar4 & 0xffff;
          if (uVar4 <= uVar1) {
            uVar4 = uVar4 + 5000 & 0xffff;
          }
          *(short *)param_2->sa_data = (short)uVar4;
          iVar5 = bind(iVar2,param_2,param_3);
          if (-1 < iVar5) {
            return iVar2;
          }
          piVar6 = __errno_location();
        } while ((*piVar6 == 0x16) && (iVar3 = iVar3 + 1, iVar3 != 100));
        goto LAB_00011c10;
      }
      iVar3 = bind(iVar2,param_2,param_3);
    }
    if (-1 < iVar3) {
      return iVar2;
    }
  }
LAB_00011c10:
  FUN_000106c0(0);
  if (param_1 < 1) {
    close(iVar2);
  }
  return -1;
}


/* 00011c4c FUN_00011c4c */

int FUN_00011c4c(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_000106c0(0,DAT_00011d38,DAT_00011d3c,0x144);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  unlink(param_2);
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_88,0x6e);
  uVar3 = DAT_00011d40;
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), uVar3 = DAT_00011d44, iVar2 == 0)) {
    return param_1;
  }
  FUN_000106c0(0,DAT_00011d38,DAT_00011d3c,uVar3);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 00011d48 FUN_00011d48 */

int FUN_00011d48(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_000106c0(0,DAT_00011e18,DAT_00011e1c,DAT_00011e20);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = connect(param_1,local_88,sVar2 + 2);
  if (iVar3 != 0) {
    FUN_000106c0(0,DAT_00011e18,DAT_00011e1c,DAT_00011e24);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00011e28 FUN_00011e28 */

int FUN_00011e28(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_000106c0(0,DAT_00011ef4,DAT_00011ef8,0x188);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  unlink(param_2);
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_88,0x6e);
  if (iVar2 != 0) {
    FUN_000106c0(0,DAT_00011ef4,DAT_00011ef8,DAT_00011efc);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00011f00 FUN_00011f00 */

ssize_t FUN_00011f00(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  ssize_t sVar4;
  int iVar5;
  size_t sStack_48;
  msghdr mStack_44;
  iovec local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  memset(&mStack_44,0,0x1c);
  memset(&local_28,0,0x10);
  local_28.iov_base = param_2;
  local_28.iov_len = strlen(param_2);
  local_20 = *(undefined4 *)(param_2 + 0x28);
  local_1c = *(undefined4 *)(param_2 + 0x2c);
  local_28.iov_len = local_28.iov_len + 1;
  mStack_44.msg_iovlen = 2;
  mStack_44.msg_iov = &local_28;
  if (*(int *)(param_2 + 0x24) != 0) {
    sVar1 = (*(int *)(param_2 + 0x24) + 3) * 4;
    iVar2 = -(sVar1 + 0xe & 0xfffffff8);
    *(undefined4 *)((int)&mStack_44 + iVar2) = 1;
    *(undefined4 *)((int)&mStack_44 + iVar2 + 4) = 1;
    iVar5 = 0;
    *(size_t *)((int)&sStack_48 + iVar2) = sVar1;
    for (uVar3 = 0; mStack_44.msg_control = (undefined1 *)((int)&sStack_48 + iVar2),
        mStack_44.msg_controllen = sVar1, uVar3 < *(uint *)(param_2 + 0x24); uVar3 = uVar3 + 1) {
      *(undefined4 *)((int)&mStack_44 + iVar5 + iVar2 + 8) =
           *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar5);
      iVar5 = iVar5 + 4;
    }
  }
  sVar4 = sendmsg(param_1,&mStack_44,0);
  if (sVar4 < 0) {
    FUN_000106c0(0,DAT_0001200c,DAT_00012010,0x1c8);
    sVar4 = -1;
  }
  return sVar4;
}


/* 00012014 FUN_00012014 */

ssize_t FUN_00012014(int param_1,char *param_2)

{
  ssize_t sVar1;
  size_t sVar2;
  uint __n;
  undefined1 auStack_1040 [4];
  char acStack_103c [4096];
  msghdr mStack_3c;
  iovec local_20;
  
  memset(&mStack_3c,0,0x1c);
  local_20.iov_base = acStack_103c;
  local_20.iov_len = 0x1000;
  mStack_3c.msg_iov = &local_20;
  mStack_3c.msg_iovlen = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    mStack_3c.msg_controllen = (*(int *)(param_2 + 0x24) + 3) * 4;
    mStack_3c.msg_control = auStack_1040 + -(mStack_3c.msg_controllen + 0xe & 0xfffffff8);
    mStack_3c.msg_flags = 0;
  }
  sVar1 = recvmsg(param_1,&mStack_3c,0);
  if (sVar1 < 0) {
    FUN_000106c0(0,DAT_0001213c,DAT_00012140,DAT_00012144);
    sVar1 = -1;
  }
  else {
    strncpy(param_2,acStack_103c,0x20);
    sVar2 = strlen(param_2);
    __n = ~sVar2 + sVar1;
    if (*(uint *)(param_2 + 0x2c) <= ~sVar2 + sVar1) {
      __n = *(uint *)(param_2 + 0x2c);
    }
    memcpy(*(void **)(param_2 + 0x28),acStack_103c + sVar2 + 1,__n);
    *(uint *)(param_2 + 0x2c) = __n;
    if (mStack_3c.msg_controllen != 0) {
      memcpy(*(void **)(param_2 + 0x20),(undefined1 *)((int)mStack_3c.msg_control + 0xc),
             mStack_3c.msg_controllen - 0xc);
    }
  }
  return sVar1;
}


/* 00012148 FUN_00012148 */

undefined8 FUN_00012148(int param_1,ushort param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  int iStack_8;
  
  local_10.revents = 0;
  local_10.events = param_2;
  local_10.fd = param_1;
  iStack_8 = param_3;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)local_10.revents;
  }
  return CONCAT44(local_10.fd,iVar1);
}


/* 00012174 FUN_00012174 */

bool FUN_00012174(short *param_1,short *param_2)

{
  if ((*param_2 == *param_1) && (*param_2 == 2)) {
    if (*(int *)(param_1 + 2) == 0) {
      return true;
    }
    return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
  }
  return false;
}


/* 000121bc FUN_000121bc */

undefined4 FUN_000121bc(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  char *__ptr;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  size_t __size;
  char *__s;
  size_t sVar11;
  undefined4 *puVar12;
  bool bVar13;
  sockaddr asStack_d8 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t local_38;
  char *local_34;
  socklen_t local_30;
  undefined4 local_2c [2];
  
  local_30 = 0x80;
  iVar3 = getsockname(param_1,asStack_d8,&local_30);
  if (-1 < iVar3) {
    sVar11 = 0;
    __size = 0xc80;
    while (__ptr = (char *)malloc(__size), __ptr != (char *)0x0) {
      local_38 = __size;
      local_34 = __ptr;
      iVar3 = ioctl(param_1,DAT_000124a4,&local_38);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        if (sVar11 != 0 || *piVar4 != 0x16) {
          FUN_00010778(0,DAT_000124a8,DAT_000124ac,DAT_000124b0);
          return 0;
        }
        sVar11 = 0;
      }
      else {
        bVar13 = local_38 == sVar11;
        sVar11 = local_38;
        if (bVar13) {
          puVar12 = local_2c;
          local_2c[0] = 0;
          __s = __ptr;
          do {
            if (__ptr + local_38 <= __s) {
              free(__ptr);
              return local_2c[0];
            }
            iVar3 = FUN_00012174(asStack_d8,__s + 0x10);
            if ((iVar3 != 0) &&
               ((pcVar5 = strchr(__s,0x3a), pcVar5 == (char *)0x0 || ((param_2 & 1) != 0)))) {
              local_58 = *(undefined4 *)__s;
              uStack_54 = *(undefined4 *)(__s + 4);
              uStack_50 = *(undefined4 *)(__s + 8);
              uStack_4c = *(undefined4 *)(__s + 0xc);
              local_48 = *(uint *)(__s + 0x10);
              uStack_44 = *(undefined4 *)(__s + 0x14);
              uStack_40 = *(undefined4 *)(__s + 0x18);
              uStack_3c = *(undefined4 *)(__s + 0x1c);
              ioctl(param_1,DAT_000124b4,&local_58);
              uVar2 = local_48;
              uVar1 = (undefined2)local_48;
              if (((local_48 & 1) != 0) && (((local_48 & 8) == 0 || ((param_2 & 2) != 0)))) {
                puVar6 = (undefined4 *)calloc(1,0x30);
                if (puVar6 == (undefined4 *)0x0) {
                  return local_2c[0];
                }
                *puVar12 = puVar6;
                *(undefined2 *)((int)puVar6 + 0x1a) = uVar1;
                uVar8 = *(undefined4 *)(__s + 4);
                uVar9 = *(undefined4 *)(__s + 8);
                uVar10 = *(undefined4 *)(__s + 0xc);
                *puVar6 = *(undefined4 *)__s;
                puVar6[1] = uVar8;
                puVar6[2] = uVar9;
                puVar6[3] = uVar10;
                *(undefined1 *)((int)puVar6 + 0xf) = 0;
                puVar12 = puVar6 + 0xb;
                if ((*(short *)(__s + 0x10) == 2) && (puVar6[7] == 0)) {
                  pvVar7 = calloc(1,0x10);
                  puVar6[7] = pvVar7;
                  *(undefined2 *)(__s + 0x12) = asStack_d8[0].sa_data._0_2_;
                  memcpy(pvVar7,__s + 0x10,0x10);
                  if (((uVar2 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_000124b8,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[9] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if (((uVar2 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_000124bc,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[10] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_000124c0,&local_58);
                    pvVar7 = calloc(1,0x10);
                    puVar6[8] = pvVar7;
                    memcpy(pvVar7,&local_48,0x10);
                  }
                }
              }
            }
            __s = __s + 0x20;
          } while( true );
        }
      }
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  return 0;
}


/* 000124c4 FUN_000124c4 */

void FUN_000124c4(void *param_1)

{
  void *pvVar1;
  
  while (param_1 != (void *)0x0) {
    if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x1c));
    }
    if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x24));
    }
    if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x28));
    }
    if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x20));
    }
    pvVar1 = *(void **)((int)param_1 + 0x2c);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}


/* 0001252c FUN_0001252c */

ssize_t FUN_0001252c(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  int iVar2;
  ssize_t sVar3;
  sockaddr *__addr;
  undefined4 local_2c [2];
  
  local_2c[0] = 1;
  iVar1 = setsockopt(param_1,1,6,local_2c,4);
  if (iVar1 < 0) {
    FUN_000106c0(0,DAT_00012634,DAT_00012638,0x208);
  }
  else {
    iVar1 = FUN_000121bc(param_1,4);
    if (iVar1 != 0) {
      sVar3 = -1;
      iVar2 = iVar1;
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_000138e0(*(int *)(iVar2 + 0x24),param_5);
          __addr = *(sockaddr **)(iVar2 + 0x24);
          __addr_len = FUN_00013894(__addr);
          sVar3 = sendto(param_1,param_2,param_3,param_4,__addr,__addr_len);
          if (sVar3 < 0) {
            FUN_000106c0(0,DAT_00012634,DAT_00012638,DAT_00012640);
            break;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x2c);
      } while (iVar2 != 0);
      FUN_000124c4(iVar1);
      return sVar3;
    }
    FUN_00010778(0,DAT_00012634,DAT_00012638,DAT_0001263c);
  }
  return -1;
}


/* 00012764 FUN_00012764 */

int FUN_00012764(int param_1)

{
  uint uVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  char acStack_234 [256];
  char acStack_134 [256];
  uint local_34;
  uint local_30;
  uint local_2c [2];
  
  __stream = fopen(DAT_000128e0,DAT_000128e4);
  uVar5 = DAT_000128f4;
  uVar9 = DAT_000128e8;
  if (__stream != (FILE *)0x0) {
    *(undefined1 *)(DAT_000128f8 + 0x100) = 0;
    iVar7 = 0;
    uVar6 = 0;
    uVar8 = 0xffffffff;
    while (pcVar4 = fgets(acStack_134,0x100,__stream), pcVar4 != (char *)0x0) {
      iVar7 = iVar7 + 1;
      if ((iVar7 != 1) || (iVar3 = strncmp(acStack_134,DAT_000128fc,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_134,DAT_00012900,acStack_234,local_2c,&local_34,&local_30);
        uVar2 = local_30;
        uVar1 = local_34;
        if (iVar3 != 4) {
          FUN_000105b8(0,DAT_000128ec,DAT_000128f0,DAT_00012908,DAT_00012904);
          return 0;
        }
        if ((((local_30 & *(uint *)(param_1 + 4)) == local_2c[0]) &&
            (uVar6 == 0 || uVar6 < local_30)) && (local_34 < uVar8)) {
          strcpy(DAT_0001290c,acStack_234);
          uVar6 = uVar2;
          uVar8 = uVar1;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_00012914;
    uVar9 = DAT_00012910;
    if (*(char *)(DAT_000128f8 + 0x100) != '\0') {
      return DAT_000128f8 + 0x100;
    }
  }
  FUN_000105b8(0,DAT_000128ec,DAT_000128f0,uVar5,uVar9);
  return 0;
}


/* 00012918 FUN_00012918 */

char * FUN_00012918(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *__s2;
  char *__s1;
  
  pcVar2 = (char *)FUN_000121bc(param_1,0x12,param_3,param_4,param_4);
  if (pcVar2 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      __s2 = (char *)FUN_00012764(param_2);
      __s1 = pcVar2;
      if (__s2 != (char *)0x0) {
        do {
          iVar3 = strcmp(__s1,__s2);
          if (iVar3 == 0) {
            __s2 = (char *)malloc(0x30);
            if (__s2 != (char *)0x0) {
              memset(__s2,0,0x30);
              strcpy(__s2,__s1);
              pvVar4 = malloc(0x10);
              *(void **)(__s2 + 0x1c) = pvVar4;
              FUN_00013bac(pvVar4,*(undefined4 *)(__s1 + 0x1c));
            }
            goto LAB_000129bc;
          }
          pcVar1 = __s1 + 0x2c;
          __s1 = *(char **)pcVar1;
        } while (*(char **)pcVar1 != (char *)0x0);
        __s2 = (char *)0x0;
      }
    }
    else {
      __s2 = (char *)0x0;
    }
LAB_000129bc:
    FUN_000124c4(pcVar2);
  }
  return __s2;
}


/* 000129cc FUN_000129cc */

void FUN_000129cc(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00012ad0,param_1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_00012ad4);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_00012ad8);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x1000) != 0) {
    printf(DAT_00012adc);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_00012ae0);
  }
  if ((*(ushort *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_00012ae4);
  }
  puts(DAT_00012ae8);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00013944(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00012aec,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00013944(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00012af0,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00013944(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00012af4,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = FUN_00013944(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_00012af8,uVar1);
  return;
}


/* 00012afc FUN_00012afc */

/* WARNING: Type propagation algorithm not settling */

void * FUN_00012afc(undefined4 param_1,uint param_2)

{
  void *__s;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  ssize_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  char acStack_8c [32];
  char acStack_6c [12];
  undefined4 local_60;
  undefined2 local_5c;
  sockaddr local_58;
  sockaddr sStack_48;
  pollfd local_38;
  socklen_t local_30 [3];
  
  __s = DAT_00012dd8;
  iVar1 = FUN_00013b0c(DAT_00012dd8,0x10);
  if (iVar1 != 0) {
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (local_38.fd < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_00010778(0,DAT_00012ddc,DAT_00012de0,DAT_00012de4);
  }
  else {
    pcVar2 = getenv(DAT_00012de8);
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
        (pcVar3 = getenv(DAT_00012dec), pcVar2 = DAT_00012df0, pcVar3 != (char *)0x0)) &&
       (pcVar2 = pcVar3, *pcVar3 == '\0')) {
      pcVar2 = DAT_00012df0;
    }
    sVar4 = strlen(pcVar2);
    memcpy(acStack_8c,pcVar2,sVar4 + 1);
    pcVar2 = strchr(acStack_8c,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_8c,DAT_00012df4);
    }
    local_30[1] = 0x10;
    iVar1 = FUN_000139bc(acStack_8c,&sStack_48,local_30 + 1);
    if (iVar1 < 0) {
      FUN_000105b8(0,DAT_00012ddc,DAT_00012de0,DAT_00012dfc,DAT_00012df8);
    }
    else {
      FUN_000105b8(0,DAT_00012ddc,DAT_00012de0,DAT_00012e04,DAT_00012e00,acStack_8c);
      local_58.sa_family = 2;
      local_58.sa_data[2] = '\0';
      local_58.sa_data[3] = '\0';
      local_58.sa_data[4] = '\0';
      local_58.sa_data[5] = '\0';
      local_58.sa_data[0] = '\0';
      local_58.sa_data[1] = '\0';
      iVar1 = FUN_000119fc(0xffffffff,&local_58,0x10);
      if (iVar1 < 0) {
        FUN_000106c0(0,DAT_00012ddc,DAT_00012de0,DAT_00012e08);
        return (void *)0x0;
      }
      iVar8 = 8;
      while (bVar9 = iVar8 != 0, iVar8 = iVar8 + -1, bVar9) {
        sVar5 = sendto(iVar1,DAT_00012e0c,0xc,0,&sStack_48,0x10);
        if (sVar5 < 0) {
LAB_00012d0c:
          FUN_000106c0(0);
          break;
        }
        local_38.events = 1;
        local_38.fd = iVar1;
        iVar6 = poll(&local_38,1,0xfa);
        if (iVar6 < 0) goto LAB_00012d0c;
        if (iVar6 == 0) {
          FUN_00010778(0,DAT_00012ddc,DAT_00012de0,DAT_00012e20);
        }
        else if ((local_38.revents & 1U) != 0) {
          local_30[0] = 0x10;
          sVar5 = recvfrom(iVar1,acStack_6c,0x14,0,&local_58,local_30);
          if (sVar5 < 0) goto LAB_00012d0c;
          iVar7 = strncmp(acStack_6c,DAT_00012e18,0xc);
          iVar6 = DAT_00012e1c;
          if (iVar7 == 0) {
            *(undefined2 *)(DAT_00012e1c + 0x120) = 2;
            *(undefined4 *)(iVar6 + 0x124) = local_60;
            *(undefined2 *)(iVar6 + 0x122) = local_5c;
            close(iVar1);
            return __s;
          }
        }
      }
      close(iVar1);
    }
  }
  return (void *)0x0;
}


/* 00012e24 FUN_00012e24 */

int FUN_00012e24(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_00012f3c,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_00012f40);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_00012f44);
    lVar1 = DAT_00012f48;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_00014728(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_00012f54;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_00012f54 + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_00013944(iVar3,0x10);
      FUN_000105b8(0,DAT_00012f30,DAT_00012f34,DAT_00012f5c,DAT_00012f58,uVar4);
      return iVar3;
    }
    FUN_000105b8(0,DAT_00012f30,DAT_00012f34,DAT_00012f50,DAT_00012f4c,iVar2);
  }
  else {
    FUN_00010778(0,DAT_00012f30,DAT_00012f34,DAT_00012f38);
  }
  return 0;
}


/* 00012f60 FUN_00012f60 */

void FUN_00012f60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00012afc();
  if (iVar1 != 0) {
    return;
  }
  FUN_00012e24(param_1,param_2);
  return;
}


/* 00012f88 FUN_00012f88 */

undefined4 FUN_00012f88(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00013074;
  if (iVar1 < 0) {
LAB_00013054:
    FUN_00010778(0,DAT_0001306c,DAT_00013070,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_38,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00013078,acStack_38);
    if (iVar1 < 0) {
      FUN_000105b8(0,DAT_0001306c,DAT_00013070,DAT_00013080,DAT_0001307c,param_1);
    }
    else {
      iVar1 = *param_3;
      uVar2 = FUN_00013894(auStack_28);
      iVar1 = FUN_00013b54(param_2,iVar1,auStack_28,uVar2);
      uVar2 = DAT_00013084;
      if (iVar1 < 0) goto LAB_00013054;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00013088 FUN_00013088 */

undefined4 FUN_00013088(int param_1,sa_family_t *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined8 uVar7;
  sockaddr local_9c [8];
  socklen_t local_1c;
  
  local_1c = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_1c);
  if (-1 < iVar1) {
    if (local_9c[0].sa_family != 2) {
      return 0xffffffff;
    }
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0001328c);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_00013b0c(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = local_9c[0].sa_family;
        }
        uVar7 = FUN_00012918(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          sVar6 = *param_3;
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          uVar3 = FUN_00013894(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = FUN_00013b54(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            FUN_000124c4(iVar1);
            return 0;
          }
          FUN_000124c4(iVar1);
        }
      }
      else {
        iVar1 = FUN_00012f88(pcVar2,param_2,param_3);
        if (-1 < iVar1) {
          iVar1 = FUN_000138bc(local_9c);
          if (iVar1 < 1) {
            uVar3 = FUN_00013894(local_9c);
            uVar3 = FUN_00013944(local_9c,uVar3);
            FUN_000105b8(0,DAT_0001327c,DAT_00013280,DAT_000132a0,DAT_0001329c,uVar3);
          }
          else {
            FUN_000105b8(0,DAT_0001327c,DAT_00013280,DAT_00013298,DAT_00013294,iVar1);
            FUN_000138e0(param_2,iVar1);
          }
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_00013b54(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_00010778(0);
  return 0xffffffff;
}


/* 000132ac FUN_000132ac */

int FUN_000132ac(int param_1)

{
  int __fd;
  int iVar1;
  sockaddr local_2c;
  undefined4 local_1c [2];
  
  local_1c[0] = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    FUN_000106c0(0,DAT_00013380,DAT_00013384,0x40);
  }
  else {
    memset(&local_2c,0,0x10);
    local_2c.sa_family = 2;
    local_2c.sa_data._0_2_ = (ushort)(param_1 << 8) | (ushort)((uint)param_1 >> 8);
    iVar1 = setsockopt(__fd,1,2,local_1c,4);
    if (-1 < iVar1) {
      iVar1 = bind(__fd,&local_2c,0x10);
      if (-1 < iVar1) {
        return __fd;
      }
      FUN_000106c0(0,DAT_00013380,DAT_00013384,0x50);
    }
    close(__fd);
  }
  return -1;
}


/* 00013388 FUN_00013388 */

void FUN_00013388(ushort *param_1,undefined1 param_2)

{
  ushort extraout_r1;
  
  if (*(int *)(param_1 + 2) <= *(int *)(param_1 + 6)) {
    if ((char)param_1[8] != -1) {
      *(char *)(param_1 + 8) = (char)param_1[8] + '\x01';
    }
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + (uint)*param_1) = param_2;
  FUN_00015538(*param_1 + 1,*(undefined4 *)(param_1 + 2));
  *param_1 = extraout_r1;
  *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1;
  return;
}


/* 000133e4 FUN_000133e4 */

undefined1 FUN_000133e4(int param_1)

{
  undefined2 extraout_r1;
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 2));
    FUN_00015538(*(ushort *)(param_1 + 2) + 1,*(undefined4 *)(param_1 + 4));
    *(undefined2 *)(param_1 + 2) = extraout_r1;
    *(int *)(param_1 + 0xc) = iVar2 + -1;
  }
  return uVar1;
}


/* 00013424 FUN_00013424 */

undefined4 FUN_00013424(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 00013444 FUN_00013444 */

void FUN_00013444(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 2) = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


/* 00013464 FUN_00013464 */

void FUN_00013464(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iStack_424;
  uint local_420 [256];
  uint uStack_20;
  
  sVar1 = strlen(param_3);
  piVar4 = &iStack_424;
  iVar7 = 0;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = iVar7;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x100);
  iVar7 = 0;
  uVar3 = 0;
  puVar5 = local_420;
  do {
    uVar8 = *puVar5;
    uVar3 = uVar3 + uVar8 + (uint)(byte)param_3[iVar7] & 0xff;
    iVar7 = iVar7 + 1;
    puVar6 = puVar5 + 1;
    *puVar5 = local_420[uVar3];
    if ((int)sVar1 <= iVar7) {
      iVar7 = 0;
    }
    local_420[uVar3] = uVar8;
    puVar5 = puVar6;
  } while (puVar6 != &uStack_20);
  uVar8 = 0;
  uVar3 = 0;
  for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
    uVar3 = uVar3 + 1 & 0xff;
    uVar9 = local_420[uVar3];
    uVar10 = uVar9 & 0xff;
    uVar8 = uVar10 + uVar8 & 0xff;
    uVar2 = local_420[uVar8];
    local_420[uVar3] = uVar2;
    local_420[uVar8] = uVar9;
    *(byte *)(param_1 + iVar7) = (byte)local_420[uVar10 + uVar2 & 0xff] ^ *(byte *)(param_1 + iVar7)
    ;
  }
  return;
}


/* 00013564 FUN_00013564 */

void FUN_00013564(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 00013574 FUN_00013574 */

void FUN_00013574(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_00014320();
  }
  __ptr = (void *)param_1[1];
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  }
  return;
}


/* 000135ac FUN_000135ac */

undefined4 FUN_000135ac(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_0001457c(0,param_1,DAT_000135f4,DAT_000135f8);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_000145c8(*param_1,0xffffffff);
  return uVar2;
}


/* 00013618 FUN_00013618 */

undefined4 FUN_00013618(int *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    param_1[1] = *(int *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_000108c8(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    uVar3 = FUN_000108e8(pcVar2);
    if (param_1[1] != 0) {
      return uVar3;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00014320();
  }
  return 0;
}


/* 00013674 FUN_00013674 */

undefined4 FUN_00013674(int param_1,int param_2,int param_3)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    do {
      pvVar1 = __ptr;
      __ptr = *(void **)((int)pvVar1 + 0xc);
      if (__ptr == (void *)0x0) {
        return 0xffffffff;
      }
    } while ((*(int *)((int)__ptr + 4) != param_2) || (*(int *)((int)__ptr + 8) != param_3));
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
  return 0;
}


/* 000136fc FUN_000136fc */

undefined4 FUN_000136fc(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  
  FUN_00013674();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  __s[2] = param_3;
  *__s = param_4;
  __s[1] = param_2;
  memset(__s + 4,0,0x50);
  thunk_FUN_0001507c(__s + 4,0x14);
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 <= param_4)) {
    do {
      piVar2 = piVar1;
      piVar1 = (int *)piVar2[3];
      if (piVar1 == (int *)0x0) {
        piVar2[3] = (int)__s;
        __s[3] = 0;
        return 0;
      }
    } while (param_4 <= *piVar1);
    __s[3] = (int)piVar1;
    piVar2[3] = (int)__s;
    return 0;
  }
  __s[3] = (int)piVar1;
  *(int **)(param_1 + 4) = __s;
  if (piVar1 == (int *)0x0) {
    FUN_000135ac(param_1);
    return 0;
  }
  return 0;
}


/* 000137d8 FUN_000137d8 */

void FUN_000137d8(int param_1,int param_2)

{
  void *__ptr;
  void *pvVar1;
  
  while( true ) {
    __ptr = *(void **)(param_1 + 4);
    if (__ptr == (void *)0x0) {
      return;
    }
    if (*(int *)((int)__ptr + 4) != param_2) break;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
    free(__ptr);
  }
  while (pvVar1 = __ptr, __ptr = *(void **)((int)pvVar1 + 0xc), __ptr != (void *)0x0) {
    if (*(int *)((int)__ptr + 4) == param_2) {
      *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar1;
    }
  }
  return;
}


/* 00013844 FUN_00013844 */

void FUN_00013844(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000136fc(DAT_00013868,param_1,param_2,param_3);
  return;
}


/* 00013894 FUN_00013894 */

undefined4 FUN_00013894(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 - 1 & 0xffff;
  if (uVar1 < 2) {
    uVar2 = *(undefined4 *)(DAT_000138b8 + uVar1 * 4);
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


/* 000138bc FUN_000138bc */

uint FUN_000138bc(short *param_1)

{
  uint uVar1;
  
  if (*param_1 == 2) {
    uVar1 = ((ushort)param_1[1] & 0xff) << 8 | (uint)((ushort)param_1[1] >> 8);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 000138e0 FUN_000138e0 */

int FUN_000138e0(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    param_1[1] = (ushort)(param_2 << 8) | (ushort)(byte)((uint)param_2 >> 8);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}


/* 00013908 FUN_00013908 */

int FUN_00013908(short *param_1,short *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 == *param_2) {
    __n = FUN_00013894();
    iVar1 = memcmp(param_1,param_2,__n);
    return iVar1;
  }
  return -1;
}


/* 00013944 FUN_00013944 */

char * FUN_00013944(short *param_1,undefined4 param_2)

{
  char *pcVar1;
  short *psStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == 2) {
    psStack_10 = param_1;
    uStack_c = param_2;
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_000139b4,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_000139b4, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf((char *)&psStack_10,7,DAT_000139b8);
      strcat(DAT_000139b4,(char *)&psStack_10);
      pcVar1 = DAT_000139b4;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 000139bc FUN_000139bc */

undefined4 FUN_000139bc(byte *param_1,void *param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined2 local_b0;
  ushort local_ae;
  undefined1 auStack_ac [124];
  undefined1 local_30 [4];
  byte *local_2c [2];
  
  if ((*(ushort *)(*DAT_00013b08 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  iVar5 = 0;
  while( true ) {
    uVar2 = strtol((char *)param_1,(char **)local_2c,10);
    pbVar1 = local_2c[0];
    if (param_1 == local_2c[0]) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    if ((iVar5 != 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    uVar4 = uVar2 >> 0x1f;
    if (0xff < (int)uVar2) {
      uVar4 = 1;
    }
    if (uVar4 != 0) break;
    local_30[iVar5] = (char)uVar2;
    iVar5 = iVar5 + 1;
    param_1 = pbVar1 + 1;
    if (iVar5 == 4) {
      if (*pbVar1 == 0x3a) {
        uVar2 = strtol((char *)param_1,(char **)local_2c,10);
        if (param_1 == local_2c[0]) {
          return 0xffffffff;
        }
        if (*piVar3 == 0x22) {
          return 0xffffffff;
        }
        if (0xffff < uVar2) {
          return 0xffffffff;
        }
        uVar2 = uVar2 & 0xffff;
      }
      else {
        uVar2 = 0;
      }
      local_b0 = 2;
      memcpy(auStack_ac,local_30,4);
      local_ae = (ushort)(uVar2 << 8) | (ushort)(uVar2 >> 8);
      if (*param_3 < 0x10) {
        return 0xffffffff;
      }
      memcpy(param_2,&local_b0,0x10);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 00013b0c FUN_00013b0c */

undefined4 FUN_00013b0c(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 == 2) {
    if (0xe < param_2 - 1U) {
      return 1;
    }
    FUN_00010778(0,DAT_00013b4c,DAT_00013b50,0xb4,param_4);
  }
  return 0;
}


/* 00013b54 FUN_00013b54 */

uint FUN_00013b54(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  
  iVar1 = FUN_00013b0c(param_3,param_4,param_3,param_4,param_4);
  if ((iVar1 == 0) || (__n = FUN_00013894(param_3), param_2 < __n)) {
    __n = 0xffffffff;
  }
  else {
    memcpy(param_1,param_3,__n);
  }
  return __n;
}


/* 00013bac FUN_00013bac */

size_t FUN_00013bac(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = FUN_00013b0c(param_2,0);
  if (iVar1 == 0) {
    __n = 0xffffffff;
  }
  else {
    __n = FUN_00013894(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 00013bf4 FUN_00013bf4 */

uint FUN_00013bf4(short *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00013b0c();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 != 2) {
    return 0;
  }
  return (uint)(*(byte *)(param_1 + 2) - 0xe0 < 0x10);
}


/* 00013c38 FUN_00013c38 */

ssize_t FUN_00013c38(void *param_1,size_t param_2)

{
  __pid_t _Var1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  int iVar4;
  ssize_t sVar5;
  FILE *__stream;
  sockaddr local_b0 [7];
  char local_40;
  char acStack_3f [35];
  
  if (-1 < *DAT_00013dac) goto LAB_00013d64;
  memset(&local_40,0,0x1e);
  _Var1 = getpid();
  sprintf(acStack_3f,DAT_00013db0,_Var1);
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00013db4;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(__stream,DAT_00013db8,pcVar3);
LAB_00013d40:
    __fd = -1;
  }
  else {
    memset(local_b0,0,0x6e);
    local_b0[0].sa_family = 1;
    if (local_40 == '\0') {
      __n = strlen(acStack_3f);
      memcpy(local_b0[0].sa_data + 1,acStack_3f,__n);
    }
    else {
      unlink(&local_40);
      strncpy(local_b0[0].sa_data,&local_40,0x6b);
    }
    iVar4 = bind(__fd,local_b0,0x6e);
    if (iVar4 != 0) {
      close(__fd);
      goto LAB_00013d40;
    }
  }
  *DAT_00013dac = __fd;
  if (__fd == -1) {
    unlink(&local_40);
    return -1;
  }
LAB_00013d64:
  piVar2 = DAT_00013dac;
  sVar5 = sendto(*DAT_00013dac,param_1,param_2,0x100,DAT_00013dbc,0x6e);
  if (sVar5 < 1) {
    close(*piVar2);
    sVar5 = -1;
    *piVar2 = -1;
  }
  return sVar5;
}


/* 00013dc0 FUN_00013dc0 */

ssize_t FUN_00013dc0(size_t param_1)

{
  int *piVar1;
  ssize_t sVar2;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  piVar1 = DAT_00013e40;
  local_14[0] = 0x6e;
  if (*DAT_00013e40 < 0) {
    sVar2 = -1;
  }
  else {
    memset(DAT_00013e44,0,param_1);
    sVar2 = recvfrom(*piVar1,DAT_00013e44,param_1,0x100,asStack_84,local_14);
    if (sVar2 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar2 = 0;
    }
  }
  return sVar2;
}


/* 00013e48 FUN_00013e48 */

char * FUN_00013e48(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_00013ec8;
  memset(DAT_00013ec8,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00013ecc,param_1);
  iVar1 = FUN_00013c38(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_00013dc0(DAT_00013ed0);
  if (-1 < iVar1) {
    if (*pcVar2 == '>') {
      pcVar2[iVar1] = '\0';
      pcVar2 = pcVar2 + 1;
    }
    else {
      pcVar2 = (char *)0x0;
    }
    return pcVar2;
  }
  return (char *)0x0;
}


/* 00013ed4 FUN_00013ed4 */

void FUN_00013ed4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_11c [256];
  undefined4 *local_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_1c = &uStack_c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_11c,0xff,param_1,local_1c);
  FUN_00013e48(acStack_11c);
  return;
}


/* 00013f14 FUN_00013f14 */

int FUN_00013f14(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00013f90,0x200,DAT_00013f8c,param_1,param_2,param_2,param_3);
  iVar1 = FUN_00013c38(DAT_00013f90,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_00013f90,DAT_00013f94,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00013f98 FUN_00013f98 */

undefined4 FUN_00013f98(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *__s;
  
  iVar2 = FUN_00013c38(DAT_00014068,5,param_3,param_4,param_4);
  pcVar1 = DAT_0001406c;
  if (-1 < iVar2) {
    iVar2 = 0;
    while (iVar3 = FUN_00013dc0(DAT_00014070), -1 < iVar3) {
      pcVar1[iVar3] = '\0';
      iVar3 = strcmp(DAT_00014074,DAT_0001406c);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*pcVar1 == '>') && (iVar2 == 0)) {
        pcVar4 = strchr(DAT_00014078,0x3d);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        __s = pcVar4 + 1;
        *pcVar4 = '\0';
        if (pcVar4[1] == '\"') {
          __s = pcVar4 + 2;
          pcVar4 = strchr(__s,0x22);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,DAT_00014078,__s);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0001407c FUN_0001407c */

int FUN_0001407c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000140e0,DAT_000140dc,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_000140e0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000140e8,(FILE *)*DAT_000140e4);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_000140e0,DAT_000140ec,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000140f0 FUN_000140f0 */

int FUN_000140f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00014154,DAT_00014150,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_00014154,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0001415c,(FILE *)*DAT_00014158);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_00014154,DAT_00014160,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 00014164 FUN_00014164 */

int FUN_00014164(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000141c8,DAT_000141c4,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_000141c8,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000141d0,(FILE *)*DAT_000141cc);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_000141c8,DAT_000141d4,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000141d8 FUN_000141d8 */

int FUN_000141d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0001423c,DAT_00014238,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_0001423c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00014244,(FILE *)*DAT_00014240);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_0001423c,DAT_00014248,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0001424c FUN_0001424c */

void FUN_0001424c(void)

{
  if ((code *)*DAT_00014278 != (code *)0x0) {
    (*(code *)*DAT_00014278)(DAT_00014278[1]);
  }
  signal(0xe,DAT_0001427c);
  return;
}


/* 00014280 FUN_00014280 */

undefined4 FUN_00014280(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 < param_1) {
LAB_000142c0:
    uVar1 = 1;
  }
  else {
    if (param_3 <= param_1) {
      if (param_4 < param_2) goto LAB_000142c0;
      if (param_4 <= param_2) {
        return 0;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 00014320 FUN_00014320 */

undefined4 FUN_00014320(int param_1)

{
  int *piVar1;
  int *__ptr;
  
  piVar1 = (int *)0x0;
  __ptr = *(int **)(DAT_0001437c + 8);
  while( true ) {
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar1 = __ptr;
    __ptr = (int *)__ptr[4];
  }
  if (piVar1 == (int *)0x0) {
    *(int *)(DAT_0001437c + 8) = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 00014380 FUN_00014380 */

undefined4 FUN_00014380(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  timeval local_18;
  
  local_18.tv_sec = (__time_t)param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (DAT_00014480 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar1 = FUN_0001510c(uVar4,1000);
  FUN_000152f8(uVar4,1000);
  local_18.tv_usec = extraout_r1 * 1000 + local_18.tv_usec;
  if ((int)DAT_00014480 < local_18.tv_usec) {
    local_18.tv_usec = local_18.tv_usec + -1000000;
    iVar1 = iVar1 + 1;
  }
  local_18.tv_sec = local_18.tv_sec + iVar1;
  iVar1 = *(int *)(DAT_00014484 + 8);
  param_1[1] = local_18.tv_sec;
  param_1[2] = local_18.tv_usec;
  if ((iVar1 == 0) ||
     (iVar2 = FUN_00014280(local_18.tv_sec,local_18.tv_usec,*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8)), iVar2 < 1)) {
    iVar2 = DAT_00014484;
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 8) = param_1;
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) break;
      iVar3 = FUN_00014280(param_1[1],param_1[2],*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8));
    } while (0 < iVar3);
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 0x10) = param_1;
  }
  return 0;
}


/* 00014488 FUN_00014488 */

int FUN_00014488(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int iVar3;
  timeval local_18;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = DAT_00014578;
  if (DAT_00014574 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  while( true ) {
    __ptr = *(int **)(iVar2 + 8);
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar1 = FUN_00014280(local_18.tv_sec,local_18.tv_usec,__ptr[1],__ptr[2]);
    if (iVar1 < 0) break;
    *(int *)(iVar2 + 8) = __ptr[4];
    iVar1 = __ptr[3];
    iVar3 = *__ptr;
    __ptr[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00014380(__ptr);
    }
    (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 4));
  }
  iVar2 = __ptr[1];
  local_18.tv_usec = __ptr[2] - local_18.tv_usec;
  if (local_18.tv_usec < 0) {
    local_18.tv_usec = local_18.tv_usec + 1000000;
    iVar2 = iVar2 + -1;
  }
  iVar2 = iVar2 - local_18.tv_sec;
  iVar1 = FUN_00015318(local_18.tv_usec);
  return iVar2 * 1000 + iVar1;
}


/* 0001457c FUN_0001457c */

void FUN_0001457c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
  }
  return;
}


/* 000145b0 FUN_000145b0 */

void FUN_000145b0(void *param_1)

{
  FUN_00014320();
  free(param_1);
  return;
}


/* 000145c8 FUN_000145c8 */

undefined4 FUN_000145c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00014320();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = FUN_00014380();
    return uVar2;
  }
  return 0xffffffff;
}


/* 00014604 FUN_00014604 */

void FUN_00014604(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_000145b0(param_1[2]);
  free(param_1);
  return;
}


/* 00014628 FUN_00014628 */

void FUN_00014628(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  malloc(0xc);
  uVar1 = FUN_0001457c(param_1,param_2,param_3,DAT_00014660);
  FUN_000145c8(uVar1,1);
  return;
}


/* 00014690 FUN_00014690 */

void FUN_00014690(int param_1,int param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval local_20;
  
  local_20.it_interval.tv_sec = param_1;
  local_20.it_interval.tv_usec = param_2;
  local_20.it_value.tv_sec = param_3;
  local_20.it_value.tv_usec = param_4;
  local_20.it_interval.tv_sec = FUN_00015318(param_2,1000);
  local_20.it_interval.tv_usec = param_2 * 1000;
  local_20.it_value.tv_sec = FUN_00015318(param_1,1000);
  local_20.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_000146f4);
  setitimer(ITIMER_REAL,&local_20,(itimerval *)0x0);
  return;
}


/* 000146f8 FUN_000146f8 */

void FUN_000146f8(__time_t param_1,__suseconds_t param_2,__time_t param_3,__suseconds_t param_4)

{
  itimerval iStack_18;
  
  iStack_18.it_interval.tv_sec = param_1;
  iStack_18.it_interval.tv_usec = param_2;
  iStack_18.it_value.tv_sec = param_3;
  iStack_18.it_value.tv_usec = param_4;
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


/* 00014728 FUN_00014728 */

undefined4 FUN_00014728(void)

{
  return 0;
}


/* 00014730 FUN_00014730 */

void * FUN_00014730(int param_1)

{
  void *__s;
  int iVar1;
  size_t __size;
  
  __size = *(size_t *)(param_1 + 4);
  __s = malloc(__size);
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,__size);
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))();
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


/* 0001479c FUN_0001479c */

void FUN_0001479c(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 000147c4 FUN_000147c4 */

undefined4 FUN_000147c4(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
    return uVar1;
  }
  memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 4);
}


/* 000147fc FUN_000147fc */

void * FUN_000147fc(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if ((__ptr != (void *)0x0) && (iVar1 = FUN_000147c4(param_1,__ptr,param_2), iVar1 < 0)) {
    free(__ptr);
    __ptr = (void *)0x0;
  }
  return __ptr;
}


/* 00014844 FUN_00014844 */

int FUN_00014844(short *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while (*param_1 != 0) {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  }
  return iVar1;
}


/* 00014864 FUN_00014864 */

void FUN_00014864(short *param_1,short *param_2)

{
  while( true ) {
    if (*param_2 == 0) break;
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  *param_1 = 0;
  return;
}


/* 000148b8 FUN_000148b8 */

void * FUN_000148b8(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00014844();
  pvVar2 = malloc((iVar1 + 1) * 2);
  if (pvVar2 != (void *)0x0) {
    FUN_00014864(pvVar2,param_1);
  }
  return pvVar2;
}


/* 00014988 FUN_00014988 */

undefined4 * FUN_00014988(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar4 = param_2 + 3U & 0xfffffffc;
    puVar2 = (undefined4 *)*param_1;
    if (DAT_00014a84 < uVar4) {
      FUN_000105b8(0,DAT_00014a8c,DAT_00014a90,0x6d,DAT_00014a88,DAT_00014a84,uVar4,param_4);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      uVar1 = puVar2[2];
      if (uVar4 <= uVar1) {
        puVar2[2] = uVar1 - uVar4;
        return (undefined4 *)((int)puVar2 + (puVar2[1] - uVar1) + 0xc);
      }
    }
    uVar3 = 0xc;
    for (uVar1 = uVar4 + 8 >> 0xc; uVar1 != 0; uVar1 = uVar1 >> 1) {
      uVar3 = uVar3 + 1;
    }
    __size = 1 << (uVar3 & 0xff);
    puVar2 = (undefined4 *)malloc(__size);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      memset(puVar2,0,__size);
      *puVar2 = *param_1;
      *param_1 = puVar2;
      puVar2[1] = __size - 8;
      puVar2[2] = (__size - 8) - uVar4;
      puVar2 = puVar2 + 3;
    }
  }
  return puVar2;
}


/* 00014ac4 FUN_00014ac4 */

int FUN_00014ac4(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if ((*param_1 == 0) || (param_2 == 0)) break;
    iVar1 = (uint)*param_1 << 0x18;
    iVar2 = ((iVar1 >> 0x1c) + (iVar1 >> 0x14) + iVar2) * 0xb;
    param_2 = param_2 + -1;
    param_1 = param_1 + 1;
  }
  return iVar2;
}


/* 00014b08 FUN_00014b08 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_00014b08(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  char acStack_338 [256];
  undefined1 local_238 [256];
  char acStack_138 [256];
  undefined1 local_38 [8];
  uint local_30 [3];
  
  _Var2 = getpid();
  sprintf(acStack_138,DAT_00014bf4,_Var2);
  __stream = fopen(acStack_138,DAT_00014bf8);
  puVar1 = DAT_00014c04;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_00014bfc,DAT_00014c00,acStack_138);
    pcVar3 = (char *)0xffffffff;
  }
  else {
    *DAT_00014c04 = 0;
    while (pcVar3 = fgets(acStack_338,0x100,__stream), pcVar3 != (char *)0x0) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_38[0] = 0;
      local_238[0] = 0;
      iVar4 = sscanf(acStack_338,DAT_00014c08,local_30 + 1,local_30,local_38,local_238);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_00014bfc,DAT_00014c0c,acStack_338);
      }
      else if (*puVar1 < local_30[0]) {
        *puVar1 = local_30[0];
      }
    }
  }
  return pcVar3;
}


/* 00014c10 FUN_00014c10 */

char * FUN_00014c10(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_210 [256];
  char acStack_110 [260];
  
  _Var1 = getpid();
  snprintf(acStack_110,0xff,DAT_00014c80,_Var1);
  memset(acStack_210,0,0x100);
  sVar2 = readlink(acStack_110,acStack_210,0xff);
  if (sVar2 == -1) {
    perror(DAT_00014c84);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_210);
  }
  return pcVar3;
}


/* 00014c88 FUN_00014c88 */

int FUN_00014c88(void)

{
  int iVar1;
  char *__file;
  int iVar2;
  void *__s1;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  stat sStack_80;
  
  iVar1 = FUN_00014b08();
  if (iVar1 != -1) {
    __file = (char *)FUN_00014c10();
    if (__file == (char *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_00014f8c,DAT_00014f90,__file);
        iVar1 = -1;
      }
      else {
        iVar2 = fstat(iVar1,&sStack_80);
        pcVar5 = DAT_00014f94;
        if ((iVar2 == -1) ||
           (__s1 = mmap((void *)0x0,sStack_80.st_size,1,1,iVar1,0), pcVar5 = DAT_00014f98,
           __s1 == (void *)0xffffffff)) {
LAB_00014f50:
          perror(pcVar5);
        }
        else {
          iVar2 = memcmp(__s1,DAT_00014f9c,4);
          pcVar5 = DAT_00014fa0;
          if (((iVar2 == 0) &&
              ((((pcVar5 = DAT_00014fa4, *(char *)((int)__s1 + 4) == '\x01' &&
                 (pcVar5 = DAT_00014fa8, *(char *)((int)__s1 + 5) != '\0')) &&
                (pcVar5 = DAT_00014fac, *(char *)((int)__s1 + 6) != '\0')) &&
               ((pcVar5 = DAT_00014fb0, *(short *)((int)__s1 + 0x10) == 2 &&
                (pcVar5 = DAT_00014fb4, *(int *)((int)__s1 + 0x14) != 0)))))) &&
             ((pcVar5 = DAT_00014fb8, *(int *)((int)__s1 + 0x1c) != 0 &&
              (pcVar5 = DAT_00014fbc, *(int *)((int)__s1 + 0x20) != 0)))) {
            iVar6 = (int)__s1 + *(int *)((int)__s1 + 0x20);
            iVar10 = 0;
            iVar2 = iVar6;
LAB_00014dcc:
            pcVar5 = DAT_00014fc0;
            if (iVar10 < (int)(uint)*(ushort *)((int)__s1 + 0x30)) {
              if (*(int *)(iVar2 + 4) != 2) goto code_r0x00014dc8;
              if (((iVar10 != 0) && (pcVar5 = DAT_00014fc4, *(int *)(iVar2 + 0x18) != 0)) &&
                 (iVar6 = *(int *)(iVar2 + 0x18) * 0x28 + iVar6, pcVar5 = DAT_00014fc8,
                 *(int *)(iVar6 + 4) == 3)) {
                iVar10 = *(int *)(iVar6 + 0x10);
                iVar6 = FUN_0001510c(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x24));
                pcVar5 = DAT_00014fcc;
                if (iVar6 != 0) {
                  iVar3 = 0;
                  iVar11 = (int)__s1 + *(int *)(iVar2 + 0x10);
                  iVar9 = 1;
                  iVar2 = iVar11;
                  while (iVar9 < iVar6) {
                    iVar9 = iVar9 + 1;
                    if ((*(byte *)(iVar2 + 0x1c) & 0xf) == 2) {
                      iVar3 = iVar3 + 1;
                    }
                    iVar2 = iVar2 + 0x10;
                  }
                  pvVar4 = calloc(iVar3 + 1,0xc);
                  iVar2 = DAT_00014fd0;
                  *(void **)(DAT_00014fd0 + 4) = pvVar4;
                  pcVar5 = DAT_00014fd4;
                  if (pvVar4 == (void *)0x0) {
LAB_00014ef8:
                    perror(pcVar5);
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  iVar3 = 0;
                  for (iVar9 = 1; iVar9 < iVar6; iVar9 = iVar9 + 1) {
                    if (((*(byte *)(iVar11 + 0x1c) & 0xf) == 2) && (*(short *)(iVar11 + 0x1e) != 0))
                    {
                      iVar7 = *(int *)(iVar2 + 4);
                      iVar12 = iVar3 * 0xc;
                      pcVar5 = strdup((char *)((int)__s1 + *(int *)(iVar11 + 0x10) + iVar10));
                      *(char **)(iVar7 + iVar12) = pcVar5;
                      iVar7 = *(int *)(iVar2 + 4);
                      iVar8 = iVar7 + iVar12;
                      pcVar5 = DAT_00014fd8;
                      if (*(int *)(iVar7 + iVar12) == 0) goto LAB_00014ef8;
                      iVar7 = *(int *)(iVar11 + 0x14);
                      iVar3 = iVar3 + 1;
                      *(int *)(iVar8 + 4) = iVar7;
                      *(int *)(iVar8 + 8) = iVar7 + *(int *)(iVar11 + 0x18);
                    }
                    iVar11 = iVar11 + 0x10;
                  }
                  iVar2 = munmap(__s1,sStack_80.st_size);
                  pcVar5 = DAT_00014fdc;
                  if (iVar2 == -1) goto LAB_00014f50;
                  goto LAB_00014f54;
                }
              }
            }
          }
          fputs(pcVar5,(FILE *)*DAT_00014f8c);
        }
LAB_00014f54:
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
code_r0x00014dc8:
  iVar10 = iVar10 + 1;
  iVar2 = iVar2 + 0x28;
  goto LAB_00014dcc;
}


/* 00014fe0 FUN_00014fe0 */

int FUN_00014fe0(uint param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_0001502c + 4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  while( true ) {
    if (*piVar1 == 0) {
      return 0;
    }
    if ((param_1 < (uint)piVar1[2]) && ((uint)piVar1[1] <= param_1)) break;
    piVar1 = piVar1 + 3;
  }
  return *piVar1;
}


/* 0001507c FUN_0001507c */

void FUN_0001507c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r11;
  int *piVar4;
  
  iVar2 = *(int *)(unaff_r11 + -0xc);
  piVar3 = (int *)*DAT_00015078;
  iVar1 = 0;
  while( true ) {
    piVar4 = (int *)(iVar2 + -0xc);
    if (param_2 <= iVar1) {
      return;
    }
    if (piVar4 < &stack0xfffffff8) break;
    if (piVar3 < piVar4) {
      return;
    }
    iVar1 = iVar1 + 1;
    *param_1 = *(undefined4 *)(iVar2 + -4);
    iVar2 = *piVar4;
    param_1 = param_1 + 1;
  }
  return;
}


/* 0001509c FUN_0001509c */

int FUN_0001509c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = -(param_2 * 4 + 0xeU & 0xfffffff8);
  iVar3 = FUN_0001507c(&stack0xffffffe0 + iVar1);
  iVar2 = DAT_00015108;
  if (0 < iVar3) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar4 = FUN_00014fe0(*(undefined4 *)(&stack0xffffffe0 + iVar5 + iVar1));
      iVar6 = iVar6 + 1;
      if (iVar4 == 0) {
        iVar4 = iVar2;
      }
      *(int *)(param_1 + iVar5) = iVar4;
      iVar5 = iVar5 + 4;
    } while (iVar6 < iVar3);
  }
  return iVar3;
}


/* 0001510c FUN_0001510c */

ulonglong FUN_0001510c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  ulonglong uVar34;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
  iVar2 = 0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1));
  if (iVar2 == 0) {
    bVar3 = param_2 << 0x1f <= param_1;
    if (bVar3) {
      param_1 = param_1 + param_2 * -0x80000000;
    }
    bVar4 = param_2 << 0x1e <= param_1;
    if (bVar4) {
      param_1 = param_1 + param_2 * -0x40000000;
    }
    bVar5 = param_2 << 0x1d <= param_1;
    if (bVar5) {
      param_1 = param_1 + param_2 * -0x20000000;
    }
    bVar6 = param_2 << 0x1c <= param_1;
    if (bVar6) {
      param_1 = param_1 + param_2 * -0x10000000;
    }
    bVar7 = param_2 << 0x1b <= param_1;
    if (bVar7) {
      param_1 = param_1 + param_2 * -0x8000000;
    }
    bVar8 = param_2 << 0x1a <= param_1;
    if (bVar8) {
      param_1 = param_1 + param_2 * -0x4000000;
    }
    bVar9 = param_2 << 0x19 <= param_1;
    if (bVar9) {
      param_1 = param_1 + param_2 * -0x2000000;
    }
    bVar10 = param_2 << 0x18 <= param_1;
    if (bVar10) {
      param_1 = param_1 + param_2 * -0x1000000;
    }
    bVar11 = param_2 << 0x17 <= param_1;
    if (bVar11) {
      param_1 = param_1 + param_2 * -0x800000;
    }
    bVar12 = param_2 << 0x16 <= param_1;
    if (bVar12) {
      param_1 = param_1 + param_2 * -0x400000;
    }
    bVar13 = param_2 << 0x15 <= param_1;
    if (bVar13) {
      param_1 = param_1 + param_2 * -0x200000;
    }
    bVar14 = param_2 << 0x14 <= param_1;
    if (bVar14) {
      param_1 = param_1 + param_2 * -0x100000;
    }
    bVar15 = param_2 << 0x13 <= param_1;
    if (bVar15) {
      param_1 = param_1 + param_2 * -0x80000;
    }
    bVar16 = param_2 << 0x12 <= param_1;
    if (bVar16) {
      param_1 = param_1 + param_2 * -0x40000;
    }
    bVar17 = param_2 << 0x11 <= param_1;
    if (bVar17) {
      param_1 = param_1 + param_2 * -0x20000;
    }
    bVar18 = param_2 << 0x10 <= param_1;
    if (bVar18) {
      param_1 = param_1 + param_2 * -0x10000;
    }
    bVar19 = param_2 << 0xf <= param_1;
    if (bVar19) {
      param_1 = param_1 + param_2 * -0x8000;
    }
    bVar20 = param_2 << 0xe <= param_1;
    if (bVar20) {
      param_1 = param_1 + param_2 * -0x4000;
    }
    bVar21 = param_2 << 0xd <= param_1;
    if (bVar21) {
      param_1 = param_1 + param_2 * -0x2000;
    }
    bVar22 = param_2 << 0xc <= param_1;
    if (bVar22) {
      param_1 = param_1 + param_2 * -0x1000;
    }
    bVar23 = param_2 << 0xb <= param_1;
    if (bVar23) {
      param_1 = param_1 + param_2 * -0x800;
    }
    bVar24 = param_2 << 10 <= param_1;
    if (bVar24) {
      param_1 = param_1 + param_2 * -0x400;
    }
    bVar25 = param_2 << 9 <= param_1;
    if (bVar25) {
      param_1 = param_1 + param_2 * -0x200;
    }
    bVar26 = param_2 << 8 <= param_1;
    if (bVar26) {
      param_1 = param_1 + param_2 * -0x100;
    }
    bVar27 = param_2 << 7 <= param_1;
    if (bVar27) {
      param_1 = param_1 + param_2 * -0x80;
    }
    bVar28 = param_2 << 6 <= param_1;
    if (bVar28) {
      param_1 = param_1 + param_2 * -0x40;
    }
    bVar29 = param_2 << 5 <= param_1;
    if (bVar29) {
      param_1 = param_1 + param_2 * -0x20;
    }
    bVar30 = param_2 << 4 <= param_1;
    if (bVar30) {
      param_1 = param_1 + param_2 * -0x10;
    }
    bVar31 = param_2 << 3 <= param_1;
    if (bVar31) {
      param_1 = param_1 + param_2 * -8;
    }
    bVar32 = param_2 << 2 <= param_1;
    if (bVar32) {
      param_1 = param_1 + param_2 * -4;
    }
    bVar33 = param_2 << 1 <= param_1;
    if (bVar33) {
      param_1 = param_1 + param_2 * -2;
    }
    return CONCAT44(param_2,(((((((((((((((((((((((((((((((uint)bVar3 * 2 + (uint)bVar4) * 2 +
                                                        (uint)bVar5) * 2 + (uint)bVar6) * 2 +
                                                      (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                                                    (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                                  (uint)bVar11) * 2 + (uint)bVar12) * 2 +
                                                (uint)bVar13) * 2 + (uint)bVar14) * 2 + (uint)bVar15
                                              ) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                                           (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2
                                        + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23) * 2
                                     + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                                  (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 +
                               (uint)bVar30) * 2 + (uint)bVar31) * 2 + (uint)bVar32) * 2 +
                            (uint)bVar33) * 2 + (uint)(param_2 <= param_1));
  }
                    /* WARNING: Could not recover jumptable at 0x00015140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar34 = (*(code *)(iVar2 * 0xc + 0x15148))();
  return uVar34;
}


/* 000152f8 FUN_000152f8 */

void FUN_000152f8(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0001510c();
    return;
  }
  raise(8);
  return;
}


/* 00015318 FUN_00015318 */

ulonglong FUN_00015318(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  ulonglong uVar36;
  
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar1,param_1);
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return CONCAT44(uVar1,param_1);
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return CONCAT44(uVar1,uVar3);
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    iVar2 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      iVar2 = -iVar2;
    }
    return CONCAT44(uVar1,iVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x00015360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar36 = (*(code *)(iVar2 * 0xc + 0x15368))();
  return uVar36;
}


/* 00015320 FUN_00015320 */

uint FUN_00015320(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool in_NG;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return uVar3;
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    uVar1 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00015360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(iVar2 * 0xc + 0x15368))();
  return uVar1;
}


/* 00015538 FUN_00015538 */

void FUN_00015538(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00015320();
    return;
  }
  raise(8);
  return;
}


/* 00015568 _DT_FINI */

void _DT_FINI(void)

{
  return;
}


