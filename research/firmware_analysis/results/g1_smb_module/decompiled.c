/* 00009130 _DT_INIT */

void _DT_INIT(void)

{
  FUN_00009630();
  FUN_000165cc();
  return;
}


/* 00009570 _start */

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  
  __uClibc_main(DAT_000095a4,in_stack_00000000,&stack0x00000004,DAT_000095a8,DAT_000095a0,param_1);
  return;
}


/* 000095ac FUN_000095ac */

void FUN_000095ac(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_0000961c;
  pcVar1 = DAT_00009618;
  if (*DAT_00009618 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_0000961c;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009620 != (code *)0x0) {
    (*DAT_00009620)(DAT_00009624);
  }
  *pcVar1 = '\x01';
  return;
}


/* 00009630 FUN_00009630 */

void FUN_00009630(void)

{
  if (DAT_00009670 != (code *)0x0) {
    (*DAT_00009670)(DAT_00009674,DAT_00009678);
  }
  if (*DAT_0000967c != 0) {
    if (DAT_00009680 != 0) {
      (*(code *)PTR__Jv_RegisterClasses_00018234)();
      return;
    }
    return;
  }
  return;
}


/* 0000968c FUN_0000968c */

byte * FUN_0000968c(byte *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  byte *pbVar5;
  
  piVar2 = DAT_00009704;
  bVar1 = *(byte *)(*DAT_00009704 + (uint)*param_1 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_1 = param_1 + 1;
    bVar1 = *(byte *)(*DAT_00009704 + (uint)*param_1 * 2);
  }
  sVar4 = strlen((char *)param_1);
  piVar3 = DAT_00009704;
  pbVar5 = param_1 + (sVar4 - 1);
  bVar1 = *(byte *)(*piVar2 + (uint)*pbVar5 * 2);
  while ((bVar1 & 0x20) != 0) {
    *pbVar5 = 0;
    pbVar5 = pbVar5 + -1;
    bVar1 = *(byte *)(*piVar3 + (uint)*pbVar5 * 2);
  }
  return param_1;
}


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
  iVar4 = strncmp(pcVar3,DAT_0000a0ec,8);
  if (iVar4 != 0) {
    iVar4 = strncmp(pcVar3,DAT_0000a0f0,9);
    if (iVar4 == 0) {
      *DAT_0000a0f4 = 0;
      *DAT_0000a0f8 = 0;
      *DAT_0000a0fc = 0;
      *DAT_0000a100 = 0;
      sVar11 = 0x20;
      sVar1 = *(size_t *)(param_1 + 0x14);
      local_460 = 0x320002;
      iVar4 = snprintf(acStack_4a0,0x40,DAT_0000ac2c,*(undefined4 *)(param_1 + 0x18));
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
          FUN_000116e0(0,DAT_0000ac40,DAT_0000ac44,DAT_0000ac3c);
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
          FUN_000116e0(0,DAT_0000ac40,DAT_0000ac44,0x104);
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
    iVar4 = strncmp(pcVar3,DAT_0000a104,5);
    if (iVar4 == 0) {
      FUN_0000b37c(param_1,0x15);
      puVar5 = *(undefined4 **)(param_1 + 0x474);
      uVar9 = 0x15;
    }
    else {
      iVar4 = strncmp(pcVar3,DAT_0000a108,5);
      if (iVar4 != 0) {
        iVar4 = strncmp(pcVar3,DAT_0000a10c,6);
        if (iVar4 == 0) {
          FUN_0000b37c(param_1,0x1f);
          thunk_FUN_000159b0(*(undefined4 *)(*(int *)(param_1 + 0x890) + 4));
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_0000a110,7);
        if (iVar4 == 0) {
          FUN_0000b37c(param_1,0x1e);
          puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
          uVar9 = DAT_0000a114;
        }
        else {
          iVar4 = strncmp(pcVar3,DAT_0000a118,5);
          if (iVar4 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 1;
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a11c,3);
          if (iVar4 == 0) {
            *(undefined1 *)(param_1 + 0x894) = 0;
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a120,4);
          if (iVar4 == 0) {
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar4 = **(int **)(param_1 + 0x20);
            pcVar3 = DAT_0000a120;
LAB_00009f90:
            write(iVar4,pcVar3,4);
            return;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a124,4);
          if (iVar4 == 0) {
            if (*(int **)(param_1 + 0x20) != (int *)0x0) {
              write(**(int **)(param_1 + 0x20),DAT_0000a124,4);
            }
            if (*(int **)(param_1 + 0x20) == (int *)0x0) {
              return;
            }
            iVar4 = **(int **)(param_1 + 0x20);
            pcVar3 = DAT_0000a124;
            goto LAB_00009f90;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a128,4);
          if (iVar4 == 0) {
            uVar9 = *(undefined4 *)(param_1 + 0x14);
            uStack_468 = 0x460002;
            iVar4 = snprintf(local_4a8,0x40,DAT_0000b8a8,*(undefined4 *)(param_1 + 0x18));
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
            sscanf(pcVar3 + 4,DAT_0000b8b0,local_4cc,local_4d0);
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
                FUN_000116e0(0,DAT_0000b8c0,DAT_0000b8c4,DAT_0000b8bc);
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
                FUN_000116e0(0,DAT_0000b8c0,DAT_0000b8c4,DAT_0000b8d0);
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
          iVar4 = strncmp(pcVar3,DAT_0000a12c,3);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 3;
            uVar7 = 0x47;
LAB_0000dbdc:
            iVar10 = *(int *)(param_1 + 0x10);
            sVar1 = *(size_t *)(param_1 + 0x14);
            *(int *)(param_1 + 0x10) = iVar10 + 1;
            local_460 = (uint)CONCAT12(uVar7,2);
            iVar4 = snprintf(acStack_4a0,0x40,DAT_0000de3c,*(undefined4 *)(param_1 + 0x18));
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
                  FUN_000116e0(0,DAT_0000de4c,DAT_0000de50,0x1ec);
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
                  FUN_000116e0(0,DAT_0000de4c,DAT_0000de50,DAT_0000de5c);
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
          iVar4 = strncmp(pcVar3,DAT_0000a130,5);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 5;
            uVar7 = 0x49;
            goto LAB_0000dbdc;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a134,4);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 4;
            uVar7 = 0x48;
            goto LAB_0000dbdc;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a138,4);
          if (iVar4 == 0) {
            pcVar3 = pcVar3 + 4;
            uVar7 = 0x4a;
            goto LAB_0000dbdc;
          }
          iVar4 = strncmp(pcVar3,DAT_0000a13c,5);
          if (iVar4 == 0) {
            uVar9 = *(undefined4 *)(param_1 + 0x14);
            uStack_468 = 0x4b0002;
            iVar4 = snprintf(local_4a8,0x40,DAT_0000bb38,*(undefined4 *)(param_1 + 0x18));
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
            sscanf(pcVar3 + 5,DAT_0000bb40,local_4cc,local_4d0);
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
                FUN_000116e0(0,DAT_0000bb4c,DAT_0000bb50,0x1b4);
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
                FUN_000116e0(0,DAT_0000bb4c,DAT_0000bb50,DAT_0000bb5c);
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
          iVar4 = strncmp(pcVar3,DAT_0000a140,8);
          if (iVar4 != 0) {
            iVar4 = strncmp(pcVar3,DAT_0000a148,5);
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
  sscanf(pcVar3,DAT_00009d04,local_41c);
  pcVar3 = strchr(local_41c,0x22);
  if (pcVar3 == (char *)0x0) {
    FUN_000116e0(0,DAT_00009d0c,DAT_00009d10,0x43,DAT_00009d08,*(undefined4 *)(param_1 + 0x14));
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
      iVar4 = sprintf(acStack_824,DAT_00009d18);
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
          iVar4 = sprintf(acStack_824,DAT_00009d40);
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
      iVar4 = sprintf(acStack_824,DAT_00009d18);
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
      iVar4 = sprintf(acStack_824,DAT_00009d48);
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
          iVar4 = sprintf(acStack_824,DAT_00009d5c);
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
      iVar4 = sprintf(acStack_824,DAT_00009d48);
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
        iVar4 = strcmp(local_41c,DAT_00009d74);
        pcVar3 = DAT_00009d88;
        if ((iVar4 == 0) ||
           (iVar4 = strncmp(local_41c,DAT_00009d7c,4), pcVar3 = DAT_00009d8c, iVar4 == 0))
        goto LAB_00009cd0;
        iVar4 = strncmp(local_41c,DAT_00009d84,4);
      }
      else {
        iVar4 = strcmp(local_41c,DAT_00009d74);
        pcVar3 = DAT_00009d78;
        if ((iVar4 == 0) ||
           (iVar4 = strncmp(local_41c,DAT_00009d7c,4), pcVar3 = DAT_00009d80, iVar4 == 0))
        goto LAB_00009cd0;
        iVar4 = strncmp(local_41c,DAT_00009d84,4);
      }
    }
    else {
      iVar4 = strcmp(local_41c,DAT_00009d60);
      pcVar3 = DAT_00009d70;
      if ((iVar4 == 0) ||
         (iVar4 = strncmp(local_41c,DAT_00009d68,4), pcVar3 = DAT_00009d8c, iVar4 == 0))
      goto LAB_00009cd0;
      iVar4 = strncmp(local_41c,DAT_00009d6c,4);
    }
  }
  else {
    iVar4 = strcmp(local_41c,DAT_00009d60);
    pcVar3 = DAT_00009d64;
    if ((iVar4 == 0) ||
       (iVar4 = strncmp(local_41c,DAT_00009d68,4), pcVar3 = DAT_00009d80, iVar4 == 0))
    goto LAB_00009cd0;
    iVar4 = strncmp(local_41c,DAT_00009d6c,4);
  }
  pcVar3 = DAT_00009d90;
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


/* 0000a150 FUN_0000a150 */

void FUN_0000a150(undefined4 *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  socklen_t local_8a4;
  char local_8a0 [1024];
  char acStack_4a0 [1024];
  sockaddr asStack_a0 [8];
  
  if ((param_2 & 1) == 0) {
LAB_0000a288:
    if ((param_2 & 8) == 0) {
      return;
    }
    FUN_00012838(param_3);
    uVar3 = DAT_0000a2c4;
  }
  else {
    local_8a4 = 0x80;
    iVar5 = 0;
    do {
      sVar1 = recvfrom(param_3,acStack_4a0,0x400,0,asStack_a0,&local_8a4);
      if (-1 < sVar1) {
        iVar4 = sVar1 + -1;
        iVar5 = 0;
        pcVar7 = acStack_4a0;
        if (iVar4 != -1) {
          do {
            iVar6 = iVar5 + 1;
            if (*pcVar7 == '\n') {
              uVar3 = *param_1;
              local_8a0[iVar5] = '\0';
              iVar6 = 0;
              FUN_00009d94(uVar3,local_8a0);
            }
            else {
              bVar8 = SBORROW4(iVar6,0x3fc);
              local_8a0[iVar5] = *pcVar7;
              if (0x3fb < iVar6) {
                iVar6 = 0;
              }
              if (iVar5 + -0x3fb < 0 == bVar8) {
                FUN_0001189c(0,DAT_0000a2b8,DAT_0000a2bc,DAT_0000a2c0);
              }
            }
            iVar4 = iVar4 + -1;
            iVar5 = iVar6;
            pcVar7 = pcVar7 + 1;
          } while (iVar4 != -1);
          if (0 < iVar6) {
            uVar3 = *param_1;
            local_8a0[iVar6] = '\0';
            FUN_00009d94(uVar3,local_8a0);
          }
        }
        goto LAB_0000a288;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar8 = iVar5 < 5, iVar5 = iVar5 + 1, bVar8));
    uVar3 = 0x14c;
  }
  FUN_000117ec(0,DAT_0000a2b8,DAT_0000a2bc,uVar3);
  return;
}


/* 0000a2c8 FUN_0000a2c8 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0000a2c8(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000117ec(0,DAT_0000a3ac,DAT_0000a3b0,DAT_0000a3a8);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    FUN_000117ec(0,DAT_0000a3ac,DAT_0000a3b0,DAT_0000a3b4);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 0000a3b8 FUN_0000a3b8 */

int FUN_0000a3b8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000a2c8(0xffffffff);
  if (iVar1 < 0) {
    FUN_0001189c(0,DAT_0000a410,DAT_0000a414,DAT_0000a418);
    return -1;
  }
  FUN_0000ed08(iVar1,1,param_1,DAT_0000a41c);
  *(int *)(param_1 + 0x88) = iVar1;
  return iVar1;
}


/* 0000a420 FUN_0000a420 */

int * FUN_0000a420(undefined4 *param_1)

{
  int *__s;
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  __s = (int *)malloc(0x8c);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000a4c0,DAT_0000a4c4,DAT_0000a4c8);
  }
  else {
    memset(__s,0,0x8c);
    snprintf(acStack_30,0x20,DAT_0000a4cc,*param_1);
    iVar1 = FUN_0000a3b8(__s,acStack_30);
    if (iVar1 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      uVar2 = *param_1;
      param_1[0x223] = __s;
      *__s = (int)param_1;
      FUN_0000a598(__s,uVar2);
    }
  }
  return __s;
}


/* 0000a4d0 FUN_0000a4d0 */

ssize_t FUN_0000a4d0(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_414 [1024];
  
  if (999 < (int)param_3) {
    param_3 = 1000;
  }
  memcpy(auStack_414,param_2,param_3);
  auStack_414[param_3] = 10;
  auStack_414[param_3 + 1] = 0;
  iVar5 = 0;
  do {
    iVar4 = *(int *)(param_1 + 0x88c);
    sVar2 = sendto(*(int *)(iVar4 + 0x88),auStack_414,param_3 + 1,0x40,(sockaddr *)(iVar4 + 4),
                   *(socklen_t *)(iVar4 + 0x84));
    if (-1 < sVar2) {
      return sVar2;
    }
    piVar3 = __errno_location();
  } while ((*piVar3 == 0xb) && (bVar1 = iVar5 < 5, iVar5 = iVar5 + 1, bVar1));
  FUN_000117ec(0,DAT_0000a58c,DAT_0000a590,DAT_0000a594);
  return -1;
}


/* 0000a598 FUN_0000a598 */

void FUN_0000a598(int param_1,undefined4 param_2)

{
  char acStack_38 [32];
  
  memset((void *)(param_1 + 4),0,0x70);
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  snprintf(acStack_38,0x20,DAT_0000a604,param_2);
  strncpy((char *)(param_1 + 6),acStack_38,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x70;
  return;
}


/* 0000a608 FUN_0000a608 */

void FUN_0000a608(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_418 [1024];
  
  if ((*DAT_0000a6d0 == *param_1) || (*DAT_0000a6d4 < *DAT_0000a6d0)) {
    memset(acStack_418,0,0x400);
    iVar3 = 0;
    iVar1 = sprintf(acStack_418,DAT_0000a6d8,param_1[5],param_4,param_5);
    if (0 < param_3) {
      do {
        iVar2 = sprintf(acStack_418 + iVar1,DAT_0000a6dc,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + iVar2;
      } while (iVar3 < param_3);
    }
    FUN_000116e0(0,DAT_0000a6e0,DAT_0000a6e4,0x8b,acStack_418);
  }
  return;
}


/* 0000a6e8 FUN_0000a6e8 */

void FUN_0000a6e8(undefined4 *param_1)

{
  char acStack_30 [32];
  
  param_1[0x226] = 0;
  sprintf(acStack_30,DAT_0000a774,*param_1,DAT_0000a770);
  FUN_0001554c(acStack_30,DAT_0000a778);
  if (param_1[3] == 1) {
    FUN_0000ecb8(param_1[1],param_1,DAT_0000a77c);
    close(param_1[1]);
    param_1[1] = 0xffffffff;
    FUN_00011908(0,DAT_0000a780,DAT_0000a784,0x97);
    FUN_00015bfc(param_1[0x12],1);
  }
  return;
}


/* 0000a788 FUN_0000a788 */

void FUN_0000a788(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  
  iVar2 = *param_1;
  thunk_FUN_000159b0(param_1[3]);
  sVar1 = sendto(*(int *)(iVar2 + 4),(void *)param_1[1],param_1[2],0x40,(sockaddr *)(iVar2 + 0x24),
                 *(socklen_t *)(iVar2 + 0x34));
  if (sVar1 < 0) {
    FUN_000117ec(0,DAT_0000a86c,DAT_0000a868);
    *(char *)(iVar2 + 0x895) = *(char *)(iVar2 + 0x895) + -1;
    if (*(char *)(iVar2 + 0x895) == '\0') {
      FUN_0000d4e8(iVar2);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0x895) = 10;
  }
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    FUN_00010cdc(*(undefined4 *)(*param_1 + 0x54),param_1);
    free((void *)param_1[1]);
    FUN_00015be4(param_1[3]);
    free(param_1);
    return;
  }
  FUN_00015bfc(param_1[3],0xffffffff);
  return;
}


/* 0000a870 FUN_0000a870 */

int * FUN_0000a870(int param_1,void *param_2,size_t param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__s;
  void *__dest;
  int iVar2;
  
  __s = (int *)malloc(0x14);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000a948,DAT_0000a94c,0xbc);
    return (int *)0x0;
  }
  memset(__s,0,0x14);
  __s[4] = param_5;
  *__s = param_1;
  __s[2] = param_3;
  __dest = malloc(param_3);
  uVar1 = DAT_0000a94c;
  __s[1] = (int)__dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
    iVar2 = FUN_00015ba4(0x14,__s,DAT_0000a950,DAT_0000a954);
    __s[3] = iVar2;
    FUN_00015bfc(iVar2,0xffffffff);
    if (param_4 == 0) {
      FUN_00010bbc(*(undefined4 *)(param_1 + 0x54),__s);
    }
    return __s;
  }
  FUN_000117ec(0,DAT_0000a948,uVar1,0xc4);
  free(__s);
  return (int *)0x0;
}


/* 0000a958 FUN_0000a958 */

void FUN_0000a958(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = FUN_00010f08(*(undefined4 *)(param_1 + 0x54));
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = (void *)FUN_00010f20(iVar1);
    if (__ptr == (void *)0x0) {
      return;
    }
    iVar1 = FUN_00010f18(iVar1);
    FUN_00010cdc(*(undefined4 *)(param_1 + 0x54),__ptr);
    free(*(void **)((int)__ptr + 4));
    FUN_00015be4(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  } while (iVar1 != 0);
  return;
}


/* 0000a9c4 FUN_0000a9c4 */

void FUN_0000a9c4(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0000a958();
  iVar1 = FUN_00010f08(*(undefined4 *)(param_1 + 0x50));
  while ((iVar1 != 0 && (iVar2 = FUN_00010f20(iVar1), iVar2 != 0))) {
    iVar1 = FUN_00010f18(iVar1);
    FUN_0000db28(iVar2);
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


/* 0000ac50 FUN_0000ac50 */

void FUN_0000ac50(undefined4 *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  size_t __n;
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  char acStack_4a8 [64];
  undefined4 local_468;
  undefined4 local_464;
  size_t local_460;
  undefined1 local_45c;
  undefined1 local_45b;
  undefined1 local_45a;
  undefined1 local_459;
  int local_458;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined1 auStack_444 [4];
  undefined1 auStack_440 [1052];
  
  __n = param_3 + 0x20;
  iVar4 = param_1[4];
  sVar5 = param_1[5];
  param_1[4] = iVar4 + 1;
  local_468 = 2;
  iVar2 = snprintf(acStack_4a8,0x40,DAT_0000aeb0,param_1[6],iVar4,sVar5);
  FUN_00012778(acStack_4a8,iVar2,&local_4c8);
  piVar1 = DAT_0000aebc;
  local_459 = (undefined1)((uint)local_468 >> 8);
  local_464 = DAT_0000aeb4;
  local_45b = (undefined1)((uint)local_468 >> 0x18);
  local_45c = (undefined1)((uint)local_468 >> 0x10);
  local_45a = (undefined1)local_468;
  local_454 = local_4c8;
  uStack_450 = uStack_4c4;
  uStack_44c = uStack_4c0;
  uStack_448 = uStack_4bc;
  local_460 = sVar5;
  local_458 = iVar4;
  FUN_0000a608(param_1,param_2,param_3,iVar4,DAT_0000aeb8);
  memcpy(auStack_444,param_2,param_3);
  iVar2 = *piVar1;
  auStack_444[param_3] = 0;
  if (iVar2 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_45c,&local_460,param_3 + 0x1c);
      __n = param_3 + 0x24;
      local_460 = __n;
      auStack_440[param_3] = 0;
    }
    FUN_000149b0(&local_464,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if (iVar2 < 0) {
      return;
    }
    sVar3 = send(iVar2,&local_464,__n,0x40);
    if (sVar3 < 0) {
      FUN_000116e0(0,DAT_0000aec8,DAT_0000aecc,DAT_0000aec4,DAT_0000aec0,*param_1);
      FUN_0000ecb8(param_1[1],param_1,DAT_0000aed0);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_00015bfc(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&local_464,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      FUN_000116e0(0,DAT_0000aec8,DAT_0000aecc,0x120,DAT_0000aed4);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        FUN_0000d4e8(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  FUN_00015bfc(*(undefined4 *)param_1[0x224],0xffffffff);
  return;
}


/* 0000aed8 FUN_0000aed8 */

void FUN_0000aed8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined1 uVar5;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char acStack_4a0 [64];
  uint local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 local_454;
  undefined1 local_453;
  undefined1 local_452;
  undefined1 local_451;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 local_438;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    if (*(char *)(param_1 + 0x22a) == '\0') {
      uVar5 = 1;
    }
    else {
      uVar5 = 0x65;
    }
    uVar4 = param_1[5];
    local_460 = (uint)CONCAT12(uVar5,2);
    __n = 0x20;
    iVar2 = snprintf(acStack_4a0,0x40,DAT_0000b128,param_1[6],uVar4,uVar4);
    FUN_00012778(acStack_4a0,iVar2,&local_4c0);
    piVar1 = DAT_0000b130;
    local_450 = param_1[5];
    local_453 = (undefined1)(local_460 >> 0x18);
    local_451 = (undefined1)(local_460 >> 8);
    local_454 = (undefined1)(local_460 >> 0x10);
    local_452 = (undefined1)local_460;
    local_45c = DAT_0000b12c;
    local_44c = local_4c0;
    uStack_448 = uStack_4bc;
    uStack_444 = uStack_4b8;
    uStack_440 = uStack_4b4;
    local_458 = uVar4;
    if (*DAT_0000b130 != 0) {
      if (param_1[3] == 1) {
        __n = 0x24;
        memmove(&local_454,&local_458,0x1c);
        local_438 = 0;
        local_458 = 0x24;
      }
      FUN_000149b0(&local_45c,__n,*piVar1);
    }
    iVar2 = param_1[1];
    if (param_1[3] == 1) {
      if (iVar2 < 0) {
        return;
      }
      sVar3 = send(iVar2,&local_45c,__n,0x40);
      if (sVar3 < 0) {
        FUN_000116e0(0,DAT_0000b13c,DAT_0000b140,DAT_0000b138,DAT_0000b134,*param_1);
        FUN_0000ecb8(param_1[1],param_1,DAT_0000b144);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_00015bfc(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar2,&local_45c,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000117ec(0,DAT_0000b13c,DAT_0000b140,DAT_0000b148);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          FUN_0000d4e8(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      if (*(char *)(param_1 + 0x22a) == '\0') {
        uVar4 = 1;
      }
      else {
        uVar4 = 0x65;
      }
      FUN_0000a870(param_1,&local_45c,__n,uVar4,1);
    }
  }
  FUN_00015bfc(param_1[0xe],0xffffffff);
  FUN_0000a4d0(param_1,DAT_0000b14c,6);
  return;
}


/* 0000b150 FUN_0000b150 */

void FUN_0000b150(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char acStack_4a0 [64];
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 local_454;
  undefined1 local_453;
  undefined1 local_452;
  undefined1 local_451;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 local_438;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    uVar4 = param_1[5];
    local_460 = 0x30002;
    __n = 0x20;
    iVar2 = snprintf(acStack_4a0,0x40,DAT_0000b35c,param_1[6],uVar4,uVar4);
    FUN_00012778(acStack_4a0,iVar2,&local_4c0);
    piVar1 = DAT_0000b364;
    local_450 = param_1[5];
    local_453 = (undefined1)((uint)local_460 >> 0x18);
    local_451 = (undefined1)((uint)local_460 >> 8);
    local_454 = (undefined1)((uint)local_460 >> 0x10);
    local_452 = (undefined1)local_460;
    local_45c = DAT_0000b360;
    local_44c = local_4c0;
    uStack_448 = uStack_4bc;
    uStack_444 = uStack_4b8;
    uStack_440 = uStack_4b4;
    local_458 = uVar4;
    if (*DAT_0000b364 != 0) {
      if (param_1[3] == 1) {
        __n = 0x24;
        memmove(&local_454,&local_458,0x1c);
        local_458 = 0x24;
        local_438 = 0;
      }
      FUN_000149b0(&local_45c,__n,*piVar1);
    }
    iVar2 = param_1[1];
    if (param_1[3] == 1) {
      if (iVar2 < 0) {
        return;
      }
      sVar3 = send(iVar2,&local_45c,__n,0x40);
      if (sVar3 < 0) {
        FUN_000116e0(0,DAT_0000b370,DAT_0000b374,DAT_0000b36c,DAT_0000b368,*param_1);
        FUN_0000ecb8(param_1[1],param_1,DAT_0000b378);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_00015bfc(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar2,&local_45c,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          FUN_0000d4e8(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a870(param_1,&local_45c,__n,3,1);
    }
  }
  FUN_00015bfc(param_1[0xe],0xffffffff);
  return;
}


/* 0000b37c FUN_0000b37c */

void FUN_0000b37c(undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 local_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  char acStack_4a4 [64];
  uint local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 local_458;
  undefined1 local_457;
  undefined1 local_456;
  undefined1 local_455;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 local_43c;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    uVar4 = param_1[5];
    local_464 = (uint)CONCAT12(param_2,2);
    __n = 0x20;
    iVar2 = snprintf(acStack_4a4,0x40,DAT_0000b59c,param_1[6],uVar4,uVar4);
    FUN_00012778(acStack_4a4,iVar2,&local_4c4);
    piVar1 = DAT_0000b5a4;
    local_454 = param_1[5];
    local_457 = (undefined1)(local_464 >> 0x18);
    local_455 = (undefined1)(local_464 >> 8);
    local_458 = (undefined1)(local_464 >> 0x10);
    local_456 = (undefined1)local_464;
    local_460 = DAT_0000b5a0;
    local_450 = local_4c4;
    uStack_44c = uStack_4c0;
    uStack_448 = uStack_4bc;
    uStack_444 = uStack_4b8;
    local_45c = uVar4;
    if (*DAT_0000b5a4 != 0) {
      if (param_1[3] == 1) {
        __n = 0x24;
        memmove(&local_458,&local_45c,0x1c);
        local_45c = 0x24;
        local_43c = 0;
      }
      FUN_000149b0(&local_460,__n,*piVar1);
    }
    iVar2 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_460,__n,0x40), sVar3 < 0)) {
        FUN_000116e0(0,DAT_0000b5b0,DAT_0000b5b4,DAT_0000b5ac,DAT_0000b5a8,*param_1);
        FUN_0000ecb8(param_1[1],param_1,DAT_0000b5b8);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_00015bfc(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar2,&local_460,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000116e0(0,DAT_0000b5b0,DAT_0000b5b4,0x168,DAT_0000b5bc);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          FUN_0000d4e8(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a870(param_1,&local_460,__n,param_2,1);
    }
  }
  return;
}


/* 0000bb60 FUN_0000bb60 */

void FUN_0000bb60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char acStack_4a0 [64];
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 local_454;
  undefined1 local_453;
  undefined1 local_452;
  undefined1 local_451;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 local_438;
  
  __n = 0x20;
  uVar4 = param_1[5];
  local_460 = 0xc80002;
  iVar2 = snprintf(acStack_4a0,0x40,DAT_0000bd94,param_1[6],uVar4,uVar4);
  FUN_00012778(acStack_4a0,iVar2,&local_4c0);
  piVar1 = DAT_0000bd9c;
  local_450 = param_1[5];
  local_453 = (undefined1)((uint)local_460 >> 0x18);
  local_451 = (undefined1)((uint)local_460 >> 8);
  local_454 = (undefined1)((uint)local_460 >> 0x10);
  local_452 = (undefined1)local_460;
  local_45c = DAT_0000bd98;
  local_44c = local_4c0;
  uStack_448 = uStack_4bc;
  uStack_444 = uStack_4b8;
  uStack_440 = uStack_4b4;
  local_458 = uVar4;
  if (*DAT_0000bd9c != 0) {
    if (param_1[3] == 1) {
      __n = 0x24;
      memmove(&local_454,&local_458,0x1c);
      local_438 = 0;
      local_458 = 0x24;
    }
    FUN_000149b0(&local_45c,__n,*piVar1);
  }
  if (*(char *)((int)param_1 + 0x8a9) == '\0') {
    *(undefined1 *)((int)param_1 + 0x8a9) = 1;
    FUN_00015bfc(param_1[0x13],0xffffffff);
    iVar2 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_45c,__n,0x40), sVar3 < 0)) {
        FUN_000116e0(0,DAT_0000bda8,DAT_0000bdac,DAT_0000bda4,DAT_0000bda0,*param_1);
        FUN_0000ecb8(param_1[1],param_1,DAT_0000bdb0);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_00015bfc(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar2,&local_45c,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000116e0(0,DAT_0000bda8,DAT_0000bdac,DAT_0000bdb8,DAT_0000bdb4);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          FUN_0000d4e8(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a870(param_1,&local_45c,__n,200,1);
    }
  }
  return;
}


/* 0000bddc FUN_0000bddc */

void FUN_0000bddc(int param_1)

{
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x474));
  FUN_0000b37c(param_1,*(undefined1 *)(param_1 + 0x470));
  FUN_00015bfc(*(undefined4 *)(param_1 + 0x474),0xffffffff);
  return;
}


/* 0000be08 FUN_0000be08 */

void FUN_0000be08(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_11;
  
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = 1;
  while( true ) {
    iVar1 = FUN_0001497c(param_1 + 0x58);
    if ((iVar1 < 1) || (iVar2 < 1)) break;
    local_11 = FUN_0001492c(param_1 + 0x58);
    FUN_0000eb1c(*(undefined4 *)(param_1 + 0x20),&local_11,1);
    iVar2 = iVar2 + -1;
  }
  FUN_00015bfc(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


/* 0000be78 FUN_0000be78 */

void FUN_0000be78(int param_1)

{
  void *__src;
  
  __src = (void *)(param_1 + 0x47c);
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x478));
  if (*(int *)(param_1 + 0x680) < 1) {
    return;
  }
  FUN_0000a958(param_1);
  FUN_0000ac50(param_1,__src,*(undefined4 *)(param_1 + 0x680));
  memcpy((void *)(param_1 + 0x684),__src,*(size_t *)(param_1 + 0x680));
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x680);
  memset(__src,0,0x200);
  *(undefined4 *)(param_1 + 0x680) = 0;
  return;
}


/* 0000beec FUN_0000beec */

void FUN_0000beec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x40));
  uVar3 = DAT_0000bf88;
  uVar2 = DAT_0000bf84;
  uVar1 = DAT_0000bf80;
  iVar4 = *(int *)(param_1 + 0x888);
  *(int *)(param_1 + 0x888) = iVar4 + 1;
  if (iVar4 < 3) {
    FUN_000116e0(0,uVar1,uVar2,uVar3,DAT_0000bf8c,*(undefined4 *)(param_1 + 0x14));
    FUN_0000ac50(param_1,(void *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x884));
    FUN_00015bfc(*(undefined4 *)(param_1 + 0x40),0xffffffff);
    return;
  }
  memset((void *)(param_1 + 0x684),0,0x200);
  *(undefined4 *)(param_1 + 0x884) = 0;
  return;
}


/* 0000bf90 FUN_0000bf90 */

void FUN_0000bf90(int param_1)

{
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x888) = 0;
  return;
}


/* 0000bfac FUN_0000bfac */

void FUN_0000bfac(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  socklen_t local_4a0;
  undefined1 auStack_49c [1024];
  sockaddr asStack_9c [8];
  
  if ((param_2 & 1) == 0) {
LAB_0000c08c:
    if ((param_2 & 8) == 0) {
      return;
    }
    FUN_00012838(param_3);
    uVar4 = 0x268;
  }
  else {
    local_4a0 = 0x80;
    iVar5 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_49c,0x400,0,asStack_9c,&local_4a0);
      if (-1 < sVar2) {
        if (*DAT_0000c0c4 != 0) {
          FUN_000149b0(auStack_49c,sVar2);
        }
        *(socklen_t *)(param_1 + 0x34) = local_4a0;
        *(int *)(param_1 + 4) = param_3;
        auStack_49c[sVar2] = 0;
        FUN_0000c8b4(param_1,auStack_49c,sVar2);
        goto LAB_0000c08c;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar5 < 5, iVar5 = iVar5 + 1, bVar1));
    uVar4 = 0x25c;
  }
  FUN_000117ec(0,DAT_0000c0bc,DAT_0000c0c0,uVar4);
  return;
}


/* 0000c0c8 FUN_0000c0c8 */

void FUN_0000c0c8(undefined4 *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  undefined1 *__s1;
  undefined1 *__src;
  bool bVar7;
  int local_82c;
  undefined1 local_828 [4];
  int local_824;
  int local_820;
  undefined1 auStack_81c [1016];
  undefined1 auStack_424 [20];
  byte local_410 [1004];
  
  if ((param_2 & 1) != 0) {
    local_82c = 0;
    local_828[0] = 0;
    memset(auStack_424,0,0x400);
    __n = recv(param_3,auStack_424,0x400,0x40);
    piVar2 = DAT_0000c428;
    if ((int)__n < 1) {
      FUN_000117ec(0,DAT_0000c414,DAT_0000c418,0x278);
      FUN_000116e0(0,DAT_0000c414,DAT_0000c418,DAT_0000c420,DAT_0000c41c,*param_1);
      FUN_0000ecb8(param_3,param_1,DAT_0000c424);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_00015bfc(param_1[0x12],1);
      return;
    }
    if (*DAT_0000c428 == 0) {
      local_82c = DAT_0000c410;
      __src = auStack_424;
      if (0xb < (int)__n) {
LAB_0000c248:
        __s1 = __src + 0xc;
        iVar4 = 0;
        if ((int)(__n - 0xc) < 1) {
LAB_0000c3c0:
          FUN_0000c8b4(param_1,__src,__n);
          return;
        }
        do {
          iVar3 = memcmp(__s1,&local_82c,4);
          if (iVar3 == 0) {
            bVar1 = __s1[8];
            bVar7 = 2 < bVar1;
            if (bVar1 != 3) {
              bVar7 = bVar1 != 0;
            }
            if (((((!bVar7 || (bVar1 == 3 || bVar1 == 1)) || (bVar1 == 0xb || bVar1 == 10)) ||
                 (bVar1 == 0x15 || bVar1 == 0x14)) ||
                (((bVar1 == 0x1f || bVar1 == 0x1e || (bVar1 == 0x29 || bVar1 == 0x28)) ||
                 ((bVar1 == 0x2b || bVar1 == 0x2a ||
                  ((bVar1 == 0x2d || bVar1 == 0x2c || (bVar1 == 0x3d || bVar1 == 0x3c)))))))) ||
               ((bVar1 == 0x47 || bVar1 == 0x46 ||
                (((((bVar1 == 0x49 || bVar1 == 0x48 || (bVar1 == 0x50 || bVar1 == 0x4a)) ||
                   (bVar1 == 100 || bVar1 == 0x5a)) ||
                  ((bVar1 == 0x66 || bVar1 == 0x83 || (bVar1 == 0x68 || bVar1 == 0x82)))) ||
                 (bVar1 == 0x2e || bVar1 == 0x69)))))) goto LAB_0000c334;
          }
          iVar4 = iVar4 + 1;
          __s1 = __s1 + 1;
          if ((int)(__n - 0xc) <= iVar4) goto LAB_0000c3c0;
        } while( true );
      }
    }
    else {
      iVar4 = 0;
      do {
        memcpy(&local_824,auStack_424 + iVar4,__n);
        FUN_000149b0(&local_824,__n,*piVar2);
        iVar3 = local_820;
        if (local_824 != DAT_0000c410) {
          return;
        }
        iVar4 = iVar4 + local_820;
        sVar5 = __n - local_820;
        if ((int)__n < local_820) {
          return;
        }
        memmove(&local_820,auStack_81c,local_820 - 8);
        local_828[iVar3] = 0;
        FUN_0000c8b4(param_1,&local_824,iVar3 + -4);
        __n = sVar5;
      } while (0 < (int)sVar5);
    }
  }
LAB_0000c3dc:
  if ((param_2 & 8) != 0) {
    FUN_00012838(param_3);
    FUN_000117ec(0,DAT_0000c414,DAT_0000c418,DAT_0000c434);
  }
  return;
LAB_0000c334:
  sVar5 = (int)__s1 - (int)__src;
  memset(&local_824,0,0x400);
  memcpy(&local_824,__src,sVar5);
  sVar6 = __n - sVar5;
  FUN_000116e0(0,DAT_0000c414,DAT_0000c418,DAT_0000c430,DAT_0000c42c,sVar5,__src[8],__n,bVar1);
  FUN_0000c8b4(param_1,&local_824,sVar5);
  __n = sVar6;
  __src = __s1;
  if ((int)sVar6 < 0xc) goto LAB_0000c3dc;
  goto LAB_0000c248;
}


/* 0000c438 FUN_0000c438 */

void FUN_0000c438(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      puVar1 = (undefined1 *)(param_2 + iVar2);
      iVar2 = iVar2 + 1;
      FUN_000148b8(param_1 + 0x58,*puVar1);
    } while (iVar2 < param_3);
    return;
  }
  return;
}


/* 0000c548 FUN_0000c548 */

void FUN_0000c548(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = -(param_3 * 2 + 0x23U & 0xfffffffc);
    if (*DAT_0000c660 != 0) {
      if ((param_3 == 1) && (*param_2 == ';')) {
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        *(undefined4 *)(param_1 + 0x8ac) = 1;
        return;
      }
      if (((1 < param_3) && (*param_2 == ';')) || (*(int *)(param_1 + 0x8ac) == 1)) {
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        *(undefined4 *)(param_1 + 0x8ac) = 0;
        return;
      }
    }
    iVar2 = sprintf(&stack0xffffffd4 + iVar1,DAT_0000c664);
    iVar4 = 0;
    if (0 < param_3) {
      do {
        iVar3 = sprintf(&stack0xffffffd4 + iVar2 + iVar1,DAT_0000c668,(uint)(byte)param_2[iVar4]);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + iVar3;
      } while (iVar4 < param_3);
    }
    iVar4 = sprintf(&stack0xffffffd4 + iVar2 + iVar1,DAT_0000c66c);
    (&stack0xffffffd4)[iVar2 + iVar4 + iVar1] = 0;
    FUN_0000a4d0(param_1,&stack0xffffffd4 + iVar1,iVar2 + iVar4);
  }
  else {
    FUN_0000c438();
  }
  FUN_0000bf90(param_1);
  return;
}


/* 0000c670 FUN_0000c670 */

void FUN_0000c670(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  char acStack_4a8 [64];
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined1 local_45c;
  undefined1 local_45b;
  undefined1 local_45a;
  undefined1 local_459;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined1 auStack_444 [8];
  undefined1 local_43c;
  undefined1 local_438;
  
  uVar4 = param_1[5];
  local_468 = 0x640002;
  __n = 0x28;
  iVar2 = snprintf(acStack_4a8,0x40,DAT_0000c870,param_1[6],param_2,uVar4);
  FUN_00012778(acStack_4a8,iVar2,&local_4c8);
  piVar1 = DAT_0000c878;
  local_464 = DAT_0000c874;
  local_45b = (undefined1)((uint)local_468 >> 0x18);
  local_459 = (undefined1)((uint)local_468 >> 8);
  local_45c = (undefined1)((uint)local_468 >> 0x10);
  local_45a = (undefined1)local_468;
  local_454 = local_4c8;
  uStack_450 = uStack_4c4;
  uStack_44c = uStack_4c0;
  uStack_448 = uStack_4bc;
  local_460 = uVar4;
  local_458 = param_2;
  memcpy(auStack_444,(void *)(param_3 + 0x14),8);
  local_43c = 0;
  if (*piVar1 != 0) {
    if (param_1[3] == 1) {
      __n = 0x2c;
      memmove(&local_45c,&local_460,0x24);
      local_438 = 0;
      local_460 = 0x2c;
    }
    FUN_000149b0(&local_464,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_464,__n,0x40), sVar3 < 0)) {
      FUN_000116e0(0,DAT_0000c884,DAT_0000c888,DAT_0000c880,DAT_0000c87c,*param_1);
      FUN_0000ecb8(param_1[1],param_1,DAT_0000c88c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_00015bfc(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&local_464,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      FUN_000117ec(0,DAT_0000c884,DAT_0000c888,DAT_0000c890);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        FUN_0000d4e8(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  return;
}


/* 0000c894 FUN_0000c894 */

void FUN_0000c894(undefined4 param_1,short param_2)

{
  if (param_2 != 0xc9) {
    return;
  }
  FUN_0000a4d0(param_1,DAT_0000c8b0,8);
  return;
}


/* 0000c8b4 FUN_0000c8b4 */

void FUN_0000c8b4(undefined4 *param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  char acStack_70c [128];
  char acStack_68c [128];
  char acStack_60c [128];
  char acStack_58c [256];
  char acStack_48c [256];
  char acStack_38c [512];
  char acStack_18c [64];
  char acStack_14c [128];
  char acStack_cc [128];
  undefined1 auStack_4c [16];
  char acStack_3c [32];
  
  if (*param_2 != DAT_0000cef4) {
    return;
  }
  sVar1 = (short)param_2[2];
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    iVar6 = param_2[3];
    FUN_0000a608(param_1,param_2 + 8,param_3 + -0x20,iVar6,DAT_0000cef8);
    iVar6 = FUN_0000db54(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = FUN_0000dab4(param_1,iVar6), iVar6 == 0)) {
      FUN_0000c548(param_1,param_2 + 8,param_3 + -0x20);
    }
    uVar2 = param_1[0x11];
LAB_0000cce8:
    uVar3 = 0xffffffff;
LAB_0000ccec:
    FUN_00015bfc(uVar2,uVar3);
    return;
  }
  if (sVar1 == 1 || sVar1 == 0x65) {
    FUN_00015bfc(param_1[0x11],0xffffffff);
    pcVar4 = DAT_0000cf00;
    uVar2 = DAT_0000cefc;
    if (param_1[0x226] == 1) {
      thunk_FUN_000159b0(param_1[0x227]);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    else {
      param_1[0x226] = 1;
      sprintf(acStack_3c,pcVar4,*param_1,uVar2);
      FUN_0001554c(acStack_3c,DAT_0000cf04);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    goto LAB_0000ccec;
  }
  if (sVar1 == 0x28) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000116e0(0,DAT_0000cf10,DAT_0000cf14,DAT_0000cf0c,DAT_0000cf08,param_1[5]);
    FUN_0000a4d0(param_1,DAT_0000cf18,4);
    FUN_00015bfc(*(undefined4 *)param_1[0x224],0xffffffff);
    goto LAB_0000cb9c;
  }
  if (sVar1 == 0x29) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    FUN_000116e0(0,DAT_0000cf10,DAT_0000cf14,DAT_0000cf20,DAT_0000cf1c,param_1[5]);
    sVar5 = 7;
    pcVar4 = DAT_0000cf24;
LAB_0000cee4:
    FUN_0000a4d0(param_1,pcVar4,sVar5);
    return;
  }
  if (sVar1 == 0x2a) {
    FUN_000116e0(0,DAT_0000cf10,DAT_0000cf14,DAT_0000cf2c,DAT_0000cf28,param_1[5]);
    iVar6 = 7;
    pcVar4 = DAT_0000cf30;
  }
  else if (sVar1 == 0x2b) {
    memset(auStack_4c,0,0x10);
    pcVar4 = acStack_3c;
    memcpy(auStack_4c,param_2 + 3,0xf);
    iVar6 = sprintf(pcVar4,DAT_0000cf34,auStack_4c);
  }
  else if (sVar1 == 0x2c) {
    pcVar4 = acStack_cc;
    iVar6 = sprintf(pcVar4,DAT_0000cf38,param_2[3],param_2[4]);
  }
  else {
    if (sVar1 != 0x2d) {
      if (sVar1 == 0xb) {
        if (*(char *)(param_1 + 0x22a) != '\0') {
          return;
        }
        FUN_000116e0(0,DAT_0000cf10,DAT_0000cf14,DAT_0000cf44,DAT_0000cf40,param_1[5]);
        FUN_0000a4d0(param_1,DAT_0000cf48,9);
LAB_0000cc1c:
        FUN_0000aed8(param_1);
        FUN_0000b37c(param_1,0x1e);
      }
      else {
        if (sVar1 == 10) {
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          FUN_000116e0(0,DAT_0000cf10,DAT_0000cf14,DAT_0000cf50,DAT_0000cf4c,param_1[5]);
          goto LAB_0000cc1c;
        }
        if (sVar1 == 0x3c) {
          FUN_000116e0(0,DAT_0000cf10,DAT_0000cf14,0x390,DAT_0000cf54,param_1[5]);
          uVar3 = 9;
          uVar2 = DAT_0000cf58;
        }
        else {
          if (sVar1 == 0x3d) {
            FUN_000116e0(0,DAT_0000cf10,DAT_0000cf14,DAT_0000cf5c,DAT_0000cf08,param_1[5]);
            FUN_0000a4d0(param_1,DAT_0000cf60,4);
            FUN_00015bfc(*(undefined4 *)param_1[0x224],0xffffffff);
            FUN_0000aed8(param_1);
            return;
          }
          if (sVar1 != 0x5a) {
            if (sVar1 == 100) {
              FUN_0000c670(param_1,param_2[3],param_2 + 3,param_3);
              return;
            }
            if (sVar1 == 0xc9) {
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              FUN_0000c894(param_1);
              return;
            }
            if (sVar1 == 0x83) {
              pcVar4 = acStack_18c;
              memset(pcVar4,0,0x40);
              snprintf(pcVar4,0x40,DAT_0000cf68,param_2 + 3,(uint)*(ushort *)((int)param_2 + 10));
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x82) {
              pcVar4 = acStack_38c;
              memset(pcVar4,0,0x200);
              snprintf(pcVar4,0x200,DAT_0000cf6c,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x66) {
              pcVar4 = acStack_48c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_0000cf70,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x68) {
              pcVar4 = acStack_58c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_0000cf74,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x69) {
              pcVar4 = acStack_60c;
              memset(pcVar4,0,0x80);
              snprintf(pcVar4,0x80,DAT_0000cf78,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x2e) {
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              pcVar4 = acStack_68c;
              sVar5 = sprintf(pcVar4,DAT_0000cf7c,param_2[3],param_2[4]);
            }
            else {
              if (sVar1 != 0x52) {
                return;
              }
              pcVar4 = acStack_70c;
              sVar5 = sprintf(pcVar4,DAT_0000cf80,param_2[3]);
            }
            goto LAB_0000cee4;
          }
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          uVar3 = 6;
          uVar2 = DAT_0000cf64;
        }
        FUN_0000a4d0(param_1,uVar2,uVar3);
      }
      uVar2 = *(undefined4 *)param_1[0x224];
      goto LAB_0000cce8;
    }
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    pcVar4 = acStack_14c;
    iVar6 = sprintf(pcVar4,DAT_0000cf3c,param_2[3],param_2[4],param_2[5],param_2[6],param_2[7],
                    param_2[8],param_2[9],param_2[10]);
  }
  FUN_0000a4d0(param_1,pcVar4,iVar6);
LAB_0000cb9c:
  FUN_0000bb60(param_1);
  return;
}


/* 0000cf84 FUN_0000cf84 */

undefined4 FUN_0000cf84(char *param_1,void *param_2)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_f8 [96];
  char acStack_98 [128];
  
  __stream = fopen(DAT_0000d06c,DAT_0000d070);
  if (__stream == (FILE *)0x0) {
    FUN_000117ec(0,DAT_0000d074,DAT_0000d078,DAT_0000d07c);
LAB_0000d060:
    uVar4 = 0xffffffff;
  }
  else {
    do {
      do {
        pcVar1 = fgets(acStack_98,0x80,__stream);
        if (pcVar1 == (char *)0x0) {
          fclose(__stream);
          goto LAB_0000d060;
        }
        sVar2 = strlen(acStack_98);
      } while (0x80 < sVar2);
      memset(param_2,0,0x2e);
      memset(acStack_f8,0,0x60);
      sscanf(acStack_98,DAT_0000d080,param_2,acStack_f8);
      iVar3 = strcmp(acStack_f8,param_1);
    } while (iVar3 != 0);
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0000d084 FUN_0000d084 */

char * FUN_0000d084(char *param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  hostent *phVar2;
  char *pcVar3;
  
  iVar1 = FUN_0000cf84();
  if (iVar1 == 0) {
    return param_2;
  }
  phVar2 = gethostbyname(param_1);
  if (phVar2 != (hostent *)0x0) {
    iVar1 = phVar2->h_addrtype;
    if ((iVar1 == 2) || (iVar1 == 10)) {
      if (*phVar2->h_addr_list != (char *)0x0) {
        pcVar3 = inet_ntop(iVar1,*phVar2->h_addr_list,param_2,param_3);
        return pcVar3;
      }
    }
    else {
      fprintf((FILE *)*DAT_0000d124,DAT_0000d12c,param_1);
    }
    return (char *)0x0;
  }
  fprintf((FILE *)*DAT_0000d124,DAT_0000d128,param_1);
  return (char *)0x0;
}


/* 0000d130 FUN_0000d130 */

undefined4 FUN_0000d130(int *param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_28;
  byte local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint local_24;
  
  bVar1 = *(byte *)(param_1 + 0x225);
  if (bVar1 == 0) {
    if (-1 < param_1[1]) {
      FUN_0000ecb8(param_1[1],param_1,DAT_0000d338);
      close(param_1[1]);
      param_1[1] = -1;
    }
    thunk_FUN_000159b0(param_1[0x12]);
    iVar4 = param_1[2];
    param_1[2] = iVar4 + 100;
    local_28 = 2;
    if (DAT_0000d33c < iVar4 + 100) {
      param_1[2] = *DAT_0000d340 + *param_1;
    }
    local_25 = (undefined1)param_1[2];
    local_26 = (undefined1)((uint)param_1[2] >> 8);
    local_27 = bVar1;
    local_24 = (uint)bVar1;
    iVar4 = FUN_000129ac(0xffffffff,&local_28,0x10);
    param_1[1] = iVar4;
    if (iVar4 < 0) {
      FUN_000116e0(0,DAT_0000d348,DAT_0000d34c,DAT_0000d350,DAT_0000d344);
    }
    else {
      FUN_0000d36c(param_1,param_1[7],param_1[3]);
      FUN_000116e0(0,DAT_0000d348,DAT_0000d34c,DAT_0000d358,DAT_0000d354,*param_1);
      iVar4 = connect(param_1[1],(sockaddr *)(param_1 + 9),0x10);
      if (-1 < iVar4) {
        FUN_000116e0(0,DAT_0000d348,DAT_0000d34c,DAT_0000d368,DAT_0000d364,*param_1);
        FUN_0000ed08(param_1[1],1,param_1,DAT_0000d338);
        if ((char)param_1[0x22a] == '\0') {
          FUN_0000b150(param_1);
        }
        else {
          FUN_0000aed8(param_1);
        }
        goto LAB_0000d32c;
      }
      close(param_1[1]);
      param_1[1] = -1;
      pcVar2 = inet_ntoa((in_addr)param_1[10]);
      FUN_000116e0(0,DAT_0000d348,DAT_0000d34c,DAT_0000d360,DAT_0000d35c,*param_1,pcVar2,
                   (param_1[9] & 0xffff0000U) >> 8 & 0xff00 | (uint)param_1[9] >> 0x18);
    }
    FUN_00015bfc(param_1[0x12],1);
    uVar3 = 0xffffffff;
  }
  else {
    thunk_FUN_000159b0(param_1[0x12]);
    FUN_00015bfc(param_1[0x12],0xffffffff);
LAB_0000d32c:
    uVar3 = 0;
  }
  return uVar3;
}


/* 0000d36c FUN_0000d36c */

void FUN_0000d36c(int param_1,char *param_2,int param_3)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  size_t local_cc;
  undefined1 auStack_c8 [48];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  uVar2 = DAT_0000d4c8;
  if (param_3 == 1) {
    uVar2 = DAT_0000d4c4;
  }
  local_cc = 0x80;
  __s = strdup(param_2);
  pcVar1 = strchr(__s,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
  }
  if (*DAT_0000d4cc != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_0000d084(__s,auStack_c8,0x2e);
  if (iVar3 == 0) {
    fprintf((FILE *)*DAT_0000d4d0,DAT_0000d4d4);
    free(__s);
  }
  else {
    free(__s);
    FUN_000116e0(0,DAT_0000d4e0,DAT_0000d4e4,DAT_0000d4dc,DAT_0000d4d8,auStack_c8,uVar2);
    memset(&local_98,0,local_cc);
    iVar3 = FUN_00015158(auStack_c8,&local_98,&local_cc);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x24) = local_98;
      *(undefined4 *)(param_1 + 0x28) = uStack_94;
      *(undefined4 *)(param_1 + 0x2c) = uStack_90;
      *(undefined4 *)(param_1 + 0x30) = uStack_8c;
      *(size_t *)(param_1 + 0x34) = local_cc;
      *(char *)(param_1 + 0x27) = (char)uVar2;
      *(char *)(param_1 + 0x26) = (char)(uVar2 >> 8);
      if (param_3 == 0) {
        if (*(char *)(param_1 + 0x8a8) == '\0') {
          FUN_0000b150(param_1);
        }
        else {
          FUN_0000aed8(param_1);
        }
      }
    }
  }
  return;
}


/* 0000d4e8 FUN_0000d4e8 */

void FUN_0000d4e8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  thunk_FUN_000159b0(param_1[0x11]);
  if (param_1[3] != 1) {
    FUN_0000ecb8(param_1[1],param_1,DAT_0000d604);
    close(param_1[1]);
    iVar4 = param_1[2];
    param_1[2] = iVar4 + 100;
    if (DAT_0000d608 < iVar4 + 100) {
      param_1[2] = *DAT_0000d60c + *param_1;
    }
    iVar4 = FUN_000147ac(param_1[2] & 0xffff);
    uVar3 = DAT_0000d618;
    uVar2 = DAT_0000d614;
    uVar1 = DAT_0000d610;
    param_1[1] = iVar4;
    if (iVar4 < 0) {
      free(param_1);
      FUN_000116e0(0,DAT_0000d610,DAT_0000d614,DAT_0000d620,DAT_0000d61c);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    FUN_000116e0(0,uVar1,uVar2,uVar3,DAT_0000d624,param_1[5],param_1[2]);
    FUN_0000ed08(param_1[1],1,param_1,DAT_0000d604);
    FUN_00015bfc(param_1[0x11],0xffffffff);
    FUN_0000d36c(param_1,param_1[7],param_1[3]);
    FUN_0000aed8(param_1);
    *(undefined1 *)((int)param_1 + 0x895) = 10;
  }
  return;
}


/* 0000d628 FUN_0000d628 */

void FUN_0000d628(int param_1)

{
  long lVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  *(long *)(param_1 + 0x10) = lVar1;
  return;
}


/* 0000d65c FUN_0000d65c */

void FUN_0000d65c(int param_1)

{
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x4c));
  *(undefined1 *)(param_1 + 0x8a9) = 0;
  return;
}


/* 0000d678 FUN_0000d678 */

int * FUN_0000d678(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
                  undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__s;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char acStack_54 [32];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  
  FUN_000116e0(0,DAT_0000da14,DAT_0000da18,DAT_0000da1c,DAT_0000da10,param_2);
  __s = (int *)malloc(DAT_0000da20);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000da14,DAT_0000da18,DAT_0000da24);
  }
  else {
    memset(__s,0,DAT_0000da20);
    FUN_0000d628(__s);
    uVar6 = *DAT_0000da28 + param_2;
    __s[2] = uVar6;
    if (param_6 == 1) {
      local_31 = (undefined1)(uVar6 * 0x10000 >> 0x10);
      local_34 = 2;
      local_33 = 0;
      local_32 = (undefined1)(uVar6 * 0x10000 >> 0x18);
      local_30 = 0;
      iVar4 = FUN_000129ac(0xffffffff,&local_34,0x10);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000116e0(0,DAT_0000da14,DAT_0000da18,DAT_0000da30,DAT_0000da2c);
        return (int *)0x0;
      }
    }
    else {
      iVar4 = FUN_000147ac(uVar6 & 0xffff);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000116e0(0,DAT_0000da14,DAT_0000da18,DAT_0000da38,DAT_0000da34);
        return (int *)0x0;
      }
      FUN_0000ed08(iVar4,1,__s,DAT_0000da3c);
    }
    __s[3] = param_6;
    *(undefined1 *)(__s + 0x22a) = param_7;
    iVar4 = FUN_00010940();
    __s[0x14] = iVar4;
    FUN_000109a0();
    iVar4 = FUN_00010940();
    __s[0x15] = iVar4;
    FUN_000109a0();
    pcVar5 = DAT_0000da44;
    uVar1 = DAT_0000da40;
    *__s = param_2;
    sprintf(acStack_54,pcVar5,param_2,uVar1);
    FUN_0001554c(acStack_54,DAT_0000da48);
    uVar3 = DAT_0000da54;
    uVar2 = DAT_0000da50;
    uVar1 = DAT_0000da4c;
    __s[0x226] = 0;
    iVar4 = FUN_00015ba4(uVar3,__s,uVar1,uVar2);
    if (param_1 != 0) {
      *(int **)(param_1 + 8) = __s;
    }
    __s[0x227] = iVar4;
    if (param_1 != 0) {
      __s[8] = param_1;
    }
    iVar4 = FUN_00015ba4(DAT_0000da60,__s,DAT_0000da58,DAT_0000da5c);
    uVar2 = DAT_0000da68;
    uVar1 = DAT_0000da64;
    __s[0xe] = iVar4;
    __s[0x11c] = 0x14;
    iVar4 = FUN_00015ba4(DAT_0000da6c,__s,uVar1,uVar2);
    __s[0x11d] = iVar4;
    FUN_000149a4(__s + 0x16,__s + 0x1b,0x400);
    if (param_1 != 0) {
      iVar4 = FUN_00015ba4(1,__s,DAT_0000da70,DAT_0000da74);
      __s[0xf] = iVar4;
      FUN_00015bfc(iVar4,0xffffffff);
      iVar4 = FUN_00015ba4(10,__s,DAT_0000da78,DAT_0000da7c);
      __s[0x11e] = iVar4;
    }
    iVar4 = FUN_00015ba4(400,__s,DAT_0000da80,DAT_0000da84);
    uVar3 = DAT_0000da8c;
    uVar2 = DAT_0000da88;
    uVar1 = DAT_0000da54;
    __s[0x10] = iVar4;
    iVar4 = FUN_00015ba4(uVar1,__s,uVar2,uVar3);
    __s[0x11] = iVar4;
    FUN_00015bfc(iVar4,0xffffffff);
    iVar4 = FUN_00015ba4(DAT_0000da98,__s,DAT_0000da90,DAT_0000da94);
    uVar3 = DAT_0000daa0;
    uVar2 = DAT_0000da9c;
    uVar1 = DAT_0000da6c;
    __s[0x13] = iVar4;
    iVar4 = FUN_00015ba4(uVar1,__s,uVar2,uVar3);
    uVar3 = DAT_0000daa4;
    uVar2 = DAT_0000da18;
    uVar1 = DAT_0000da14;
    __s[0x12] = iVar4;
    __s[5] = param_4;
    FUN_000116e0(0,uVar1,uVar2,DAT_0000daa8,uVar3,param_4);
    pcVar5 = strdup(param_5);
    __s[6] = (int)pcVar5;
    pcVar5 = strdup(param_3);
    __s[7] = (int)pcVar5;
    FUN_0000a420(__s);
    if (param_6 == 1) {
      FUN_0000d130(__s);
    }
    else {
      FUN_0000d36c(__s,param_3,__s[3]);
    }
    FUN_0000e560(__s);
    FUN_0000b37c(__s,0x1e);
    FUN_0000a4d0(__s,DAT_0000daac,6);
    FUN_0000a4d0(__s,DAT_0000dab0,6);
    FUN_0000de84(param_2,__s);
    FUN_0000aed8(__s);
  }
  return __s;
}


/* 0000dab4 FUN_0000dab4 */

undefined4 FUN_0000dab4(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00010f08(*(undefined4 *)(param_1 + 0x50));
  while( true ) {
    if (iVar1 == 0) {
      FUN_00010bbc(*(undefined4 *)(param_1 + 0x50),param_2);
      return 0;
    }
    piVar2 = (int *)FUN_00010f20(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = FUN_00010f18(iVar1);
  }
  FUN_0000db28(param_2);
  return 0xffffffff;
}


/* 0000db28 FUN_0000db28 */

void FUN_0000db28(void *param_1)

{
  FUN_00010cdc(*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x50),param_1);
  FUN_00015be4(*(undefined4 *)((int)param_1 + 4));
  free(param_1);
  return;
}


/* 0000db54 FUN_0000db54 */

undefined4 * FUN_0000db54(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *__s;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000117ec(0,DAT_0000dbc8,DAT_0000dbcc,DAT_0000dbd0);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0xc);
  uVar1 = DAT_0000dbd8;
  uVar2 = DAT_0000dbd4;
  *__s = param_2;
  __s[2] = param_1;
  uVar2 = FUN_00015ba4(2000,__s,uVar2,uVar1);
  __s[1] = uVar2;
  FUN_00015bfc(uVar2,0xffffffff);
  return __s;
}


/* 0000de60 FUN_0000de60 */

void FUN_0000de60(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(DAT_0000de80 + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return;
}


/* 0000de84 FUN_0000de84 */

int FUN_0000de84(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 < 0x20) {
    iVar1 = *(int *)(DAT_0000debc + param_1 * 4);
    if ((iVar1 == 0) || (iVar1 == param_2)) {
      *(int *)(DAT_0000debc + param_1 * 4) = param_2;
      iVar1 = param_1;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0000def4 FUN_0000def4 */

void FUN_0000def4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0000df58;
  iVar4 = 1;
  if (1 < *DAT_0000df58) {
    do {
      iVar2 = DAT_0000df5c;
      iVar3 = *(int *)(DAT_0000df5c + iVar4 * 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 1)) {
        FUN_0000ecb8(*(undefined4 *)(iVar3 + 4),iVar3,DAT_0000df60);
        close(*(int *)(*(int *)(iVar2 + iVar4 * 4) + 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
    return;
  }
  return;
}


/* 0000df64 FUN_0000df64 */

undefined4
FUN_0000df64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (param_1 <= *DAT_0000dfd0) {
    iVar1 = FUN_0000d678(0,param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0000dfd4 FUN_0000dfd4 */

void FUN_0000dfd4(void)

{
  long lVar1;
  int iVar2;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  iVar2 = FUN_000164ac(lVar1,1000);
  *DAT_0000e018 = *DAT_0000e018 + iVar2;
  return;
}


/* 0000e01c FUN_0000e01c */

undefined4 FUN_0000e01c(void)

{
  ulong *puVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  ulong local_48;
  char acStack_44 [32];
  
  pcVar9 = (char *)0x0;
  uVar13 = 0;
  pcVar10 = (char *)0x0;
  uVar11 = 0;
  bVar15 = false;
  pcVar2 = (char *)FUN_00015478(DAT_0000e410);
  if (pcVar2 != (char *)0x0) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *DAT_0000e414 = uVar3;
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e418);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    pcVar10 = strdup(pcVar2);
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e41c);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar11 = strtoul(pcVar2,(char **)0x0,0);
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e420);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    pcVar9 = strdup(pcVar2);
  }
  FUN_0000dfd4();
  pcVar2 = (char *)FUN_00015478(DAT_0000e424);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar4 = atoi(pcVar2);
    uVar13 = 0;
    if (iVar4 == 0) {
      uVar13 = 1;
    }
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e428);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (iVar4 = atoi(pcVar2), iVar4 != 1)) {
    iVar4 = 0;
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e42c);
  if (((pcVar2 != (char *)0x0) && (bVar15 = *pcVar2 != '\0', bVar15)) ||
     (pcVar9 != (char *)0x0 && pcVar10 != (char *)0x0)) {
    uVar14 = DAT_0000e434;
    if (iVar4 == 0) {
      uVar14 = DAT_0000e430;
    }
    FUN_000116e0(0,DAT_0000e43c,DAT_0000e440,0x62,DAT_0000e438,pcVar10,uVar14,uVar11,pcVar9);
    pcVar2 = (char *)FUN_00015478(DAT_0000e444);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pcVar2 = strdup(pcVar2);
      *DAT_0000e448 = pcVar2;
    }
    pcVar2 = (char *)FUN_00015478(DAT_0000e44c);
    if ((pcVar2 != (char *)0x0) &&
       ((iVar5 = strcmp(pcVar2,DAT_0000e450), iVar5 == 0 ||
        (iVar5 = strcmp(pcVar2,DAT_0000e454), iVar5 == 0)))) {
      *DAT_0000e458 = 1;
    }
    puVar1 = DAT_0000e414;
    if (bVar15) {
      iVar5 = 1;
      iVar8 = 0;
      local_48 = 0;
      if (0 < (int)*DAT_0000e414) {
        do {
          sprintf(acStack_44,DAT_0000e45c,iVar5);
          FUN_0001554c(acStack_44,DAT_0000e460);
          iVar5 = iVar5 + 1;
        } while (iVar5 <= (int)*puVar1);
      }
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        pcVar2 = (char *)FUN_00015510(DAT_0000e464,iVar5);
        pcVar9 = (char *)0x0;
        pcVar10 = (char *)0x0;
        iVar12 = 0;
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          iVar12 = atoi(pcVar2);
        }
        pcVar2 = (char *)FUN_00015510(DAT_0000e468,iVar5);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          pcVar10 = strdup(pcVar2);
        }
        pcVar2 = (char *)FUN_00015510(DAT_0000e46c,iVar5);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_48 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)FUN_00015510(DAT_0000e470,iVar5);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          pcVar9 = strdup(pcVar2);
        }
        if (((pcVar10 != (char *)0x0 && iVar12 != 0) && (pcVar9 != (char *)0x0)) &&
           (iVar7 = 1, 0 < iVar12)) {
          do {
            iVar8 = iVar8 + 1;
            iVar6 = iVar7 + local_48 * 100;
            iVar7 = iVar7 + 1;
            FUN_0000df64(iVar8,pcVar10,iVar6,pcVar9,iVar4,uVar13);
          } while (iVar7 <= iVar12);
        }
        if (pcVar10 != (char *)0x0) {
          free(pcVar10);
        }
        if (pcVar9 != (char *)0x0) {
          free(pcVar9);
        }
      } while (iVar5 < 8);
    }
    else {
      iVar5 = 1;
      if (0 < (int)*DAT_0000e414) {
        do {
          iVar8 = iVar5 + 1;
          FUN_0000df64(iVar5,pcVar10,iVar5 + uVar11 * 100,pcVar9,iVar4,uVar13);
          iVar5 = iVar8;
        } while (iVar8 <= (int)*puVar1);
      }
      if (pcVar10 != (char *)0x0) {
        free(pcVar10);
      }
      if (pcVar9 != (char *)0x0) {
        free(pcVar9);
      }
    }
    uVar13 = 0;
  }
  else {
    uVar13 = 0xffffffff;
  }
  return uVar13;
}


/* 0000e4b0 FUN_0000e4b0 */

undefined4 FUN_0000e4b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_0000e548);
  signal(0xf,DAT_0000e548);
  FUN_0000f1e0(param_1,param_2,DAT_0000e54c,DAT_0000e550);
  FUN_0000de60();
  iVar1 = FUN_0000e01c();
  if (iVar1 < 0) {
    FUN_000116e0(0,DAT_0000e558,DAT_0000e55c,0xaf,DAT_0000e554);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0000f380();
  return 0;
}


/* 0000e560 FUN_0000e560 */

undefined4 * FUN_0000e560(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__nptr;
  ulong uVar3;
  undefined4 *__s;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  __nptr = (char *)FUN_0001005c(DAT_0000e644,0);
  iVar6 = DAT_0000e648;
  if (__nptr != (char *)0x0) {
    uVar3 = strtoul(__nptr,(char **)0x0,0);
    iVar6 = uVar3 * 1000;
  }
  FUN_000116e0(0,DAT_0000e650,DAT_0000e654,0x18,DAT_0000e64c,iVar6);
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000117ec(0,DAT_0000e650,DAT_0000e654,0x1b);
  }
  else {
    memset(__s,0,0xc);
    uVar1 = DAT_0000e65c;
    uVar5 = DAT_0000e658;
    *(undefined4 **)(param_1 + 0x890) = __s;
    __s[2] = param_1;
    uVar4 = FUN_00015ba4(iVar6,__s,uVar5,uVar1);
    uVar2 = DAT_0000e668;
    uVar1 = DAT_0000e664;
    uVar5 = DAT_0000e660;
    *__s = uVar4;
    uVar5 = FUN_00015ba4(uVar2,__s,uVar5,uVar1);
    __s[1] = uVar5;
    FUN_00015bfc(*__s,0xffffffff);
  }
  return __s;
}


/* 0000e66c FUN_0000e66c */

void FUN_0000e66c(undefined4 *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[2];
  thunk_FUN_000159b0(*param_1);
  __s1 = (char *)FUN_00015510(DAT_0000e6f4,*puVar3);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0000e6f8), iVar1 != 0)) &&
     (*(char *)(puVar3 + 0x22a) == '\0')) {
    FUN_0000bb60(puVar3);
    FUN_0000a4d0(puVar3,DAT_0000e6fc,4);
    uVar2 = param_1[1];
    **(undefined4 **)(puVar3[0x224] + 4) = DAT_0000e700;
    FUN_00015bfc(uVar2,0xffffffff);
  }
  FUN_00015bfc(*param_1,0xffffffff);
  return;
}


/* 0000e704 FUN_0000e704 */

void FUN_0000e704(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 4));
  __s1 = (char *)FUN_00015510(DAT_0000e780,*puVar3);
  if (__s1 == (char *)0x0) {
    return;
  }
  iVar1 = strcmp(__s1,DAT_0000e784);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(puVar3 + 0x22a) != '\0') {
    return;
  }
  FUN_0000bb60(puVar3);
  FUN_0000a4d0(puVar3,DAT_0000e788,4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  **(undefined4 **)(puVar3[0x224] + 4) = DAT_0000e78c;
  FUN_00015bfc(uVar2,0xffffffff);
  return;
}


/* 0000e790 FUN_0000e790 */

void FUN_0000e790(int *param_1,uint param_2)

{
  termios local_50;
  
  memset(&local_50,0,0x3c);
  tcgetattr(*param_1,&local_50);
  local_50.c_iflag = 0;
  local_50.c_oflag = 0;
  local_50.c_lflag = 0;
  local_50.c_cflag = param_2 | 0x8b0;
  tcsetattr(*param_1,0,&local_50);
  tcflush(*param_1,0);
  return;
}


/* 0000e7fc FUN_0000e7fc */

int * FUN_0000e7fc(int param_1)

{
  char *__format;
  ulong __request;
  int *__s;
  int __fd;
  char acStack_30 [32];
  
  __s = (int *)malloc(0xc);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000e8dc,DAT_0000e8e0,0x34);
  }
  else {
    memset(__s,0,0xc);
    __format = DAT_0000e8e4;
    __s[1] = param_1;
    sprintf(acStack_30,__format,param_1);
    FUN_000116e0(0,DAT_0000e8dc,DAT_0000e8e0,0x3b,DAT_0000e8e8,acStack_30);
    __fd = open(acStack_30,DAT_0000e8ec);
    __request = DAT_0000e8f0;
    *__s = __fd;
    if (__fd < 0) {
      perror(DAT_0000e8f4);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      ioctl(__fd,__request);
      FUN_0000e790(__s,DAT_0000e8f8);
      FUN_0000ed08(*__s,1,__s,DAT_0000e8fc);
    }
  }
  return __s;
}


/* 0000e900 FUN_0000e900 */

void FUN_0000e900(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_214 [512];
  
  if ((param_2 & 1) != 0) {
    memset(auStack_214,0,0x200);
    sVar1 = read(param_3,auStack_214,0x200);
    if (sVar1 < 1) {
      piVar2 = __errno_location();
      uVar3 = 0x53;
      if (*piVar2 != 0xb) {
        return;
      }
      goto LAB_0000e9a0;
    }
    FUN_0000e9b4(param_1,auStack_214,sVar1);
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_00012838(param_3);
  uVar3 = 0x5d;
LAB_0000e9a0:
  FUN_000117ec(0,DAT_0000e9ac,DAT_0000e9b0,uVar3);
  return;
}


/* 0000e9b4 FUN_0000e9b4 */

void FUN_0000e9b4(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  size_t __n;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char acStack_4a0 [64];
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined1 uStack_454;
  undefined1 uStack_453;
  undefined1 uStack_452;
  undefined1 uStack_451;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 uStack_438;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar3 = strcmp(param_2,DAT_0000ea44);
  if (iVar3 != 0) {
    iVar3 = 0;
    if (0 < param_3) {
      do {
        param_3 = param_3 + -1;
        FUN_0000eae8(*(undefined4 *)(param_1 + 8),param_2[iVar3],1);
        iVar3 = iVar3 + 1;
      } while (0 < param_3);
    }
    return;
  }
  local_1c = DAT_0000ea48;
  local_18 = **(undefined4 **)(param_1 + 8);
  FUN_000116e0(0,DAT_0000ea4c,DAT_0000ea50,0x65);
  puVar4 = *(undefined4 **)(param_1 + 8);
  __n = 0x20;
  uVar5 = puVar4[5];
  uStack_460 = 0x320002;
  iVar3 = snprintf(acStack_4a0,0x40,DAT_0000ac2c,puVar4[6],uVar5,uVar5);
  FUN_00012778(acStack_4a0,iVar3,&uStack_4c0);
  uStack_450 = puVar4[5];
  uStack_45c = DAT_0000ac30;
  uStack_453 = (undefined1)((uint)uStack_460 >> 0x18);
  uStack_451 = (undefined1)((uint)uStack_460 >> 8);
  uStack_454 = (undefined1)((uint)uStack_460 >> 0x10);
  uStack_452 = (undefined1)uStack_460;
  puVar4[0x22c] = 1;
  piVar1 = DAT_0000ac34;
  uStack_44c = uStack_4c0;
  uStack_448 = uStack_4bc;
  uStack_444 = uStack_4b8;
  uStack_440 = uStack_4b4;
  uStack_458 = uVar5;
  if (*DAT_0000ac34 != 0) {
    if (puVar4[3] == 1) {
      __n = 0x24;
      memmove(&uStack_454,&uStack_458,0x1c);
      uStack_438 = 0;
      uStack_458 = 0x24;
    }
    FUN_000149b0(&uStack_45c,__n,*piVar1);
  }
  iVar3 = puVar4[1];
  if (puVar4[3] == 1) {
    if ((-1 < iVar3) && (sVar2 = send(iVar3,&uStack_45c,__n,0x40), sVar2 < 0)) {
      FUN_000116e0(0,DAT_0000ac40,DAT_0000ac44,DAT_0000ac3c,DAT_0000ac38,*puVar4);
      FUN_0000ecb8(puVar4[1],puVar4,DAT_0000ac48);
      close(puVar4[1]);
      puVar4[1] = 0xffffffff;
      FUN_00015bfc(puVar4[0x12],1);
    }
  }
  else {
    sVar2 = sendto(iVar3,&uStack_45c,__n,0x40,(sockaddr *)(puVar4 + 9),puVar4[0xd]);
    if (sVar2 < 0) {
      FUN_000116e0(0,DAT_0000ac40,DAT_0000ac44,0x104,DAT_0000ac4c);
      *(char *)((int)puVar4 + 0x895) = *(char *)((int)puVar4 + 0x895) + -1;
      if (*(char *)((int)puVar4 + 0x895) == '\0') {
        FUN_0000d4e8(puVar4);
        return;
      }
    }
    else {
      *(undefined1 *)((int)puVar4 + 0x895) = 10;
    }
    thunk_FUN_000159b0(puVar4[0x10]);
    FUN_0000a9c4(puVar4);
  }
  return;
}


/* 0000ea54 FUN_0000ea54 */

size_t FUN_0000ea54(int param_1,void *param_2,size_t param_3)

{
  if (0xff < *(int *)(param_1 + 0x680)) {
    FUN_0000be78();
  }
  if ((int)(*(int *)(param_1 + 0x680) + param_3) < 0x201) {
    memcpy((void *)(param_1 + *(int *)(param_1 + 0x680) + 0x47c),param_2,param_3);
    *(size_t *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + param_3;
  }
  else {
    FUN_000116e0(0,DAT_0000eadc,DAT_0000eae0,0x77,DAT_0000eae4);
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0000eae8 FUN_0000eae8 */

void FUN_0000eae8(int param_1)

{
  FUN_0000ea54();
  FUN_00015bfc(*(undefined4 *)(param_1 + 0x478),0xffffffff);
  return;
}


/* 0000eb1c FUN_0000eb1c */

void FUN_0000eb1c(int *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[2];
    if ((*(int *)(iVar1 + 0x46c) == 0) && (*param_2 == -1)) {
      uVar2 = 1;
    }
    else if ((*(int *)(iVar1 + 0x46c) == 1) && (*param_2 == '\x10')) {
      uVar2 = 2;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x46c);
      if (iVar3 == 2) {
        *param_2 = '\x11';
        uVar2 = 3;
        iVar1 = param_1[2];
      }
      else {
        if (iVar3 == 3) {
          *param_2 = -0x12;
        }
        uVar2 = 0;
        if (iVar3 == 3) {
          iVar1 = param_1[2];
        }
      }
    }
    *(undefined4 *)(iVar1 + 0x46c) = uVar2;
    write(*param_1,param_2,param_3);
    return;
  }
  return;
}


/* 0000eba4 FUN_0000eba4 */

int FUN_0000eba4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_0000ec14) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_0000ec18)) &&
          (param_2 == *(int *)(iVar1 + *DAT_0000ec1c))) &&
         (param_3 == *(int *)(iVar1 + *DAT_0000ec1c + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_0000ec14);
  }
  return -1;
}


/* 0000ec20 FUN_0000ec20 */

void FUN_0000ec20(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *__ptr;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = DAT_0000eca4;
  iVar8 = 0;
  if (0 < *DAT_0000eca4) {
    do {
      piVar2 = DAT_0000ecac;
      iVar6 = iVar8 * 8;
      iVar7 = *piVar1;
      iVar8 = iVar8 + 1;
      if (param_1 == *(int *)(iVar6 + *DAT_0000eca8)) {
        iVar5 = *DAT_0000ecac;
        iVar3 = iVar6 + *DAT_0000ecb0;
        *(undefined4 *)(iVar6 + *DAT_0000ecb0) = 0xffffffff;
        *(undefined1 *)(iVar3 + 5) = 0;
        *piVar2 = iVar5 + 1;
        *(undefined1 *)(iVar3 + 4) = 0;
      }
    } while (iVar8 < iVar7);
  }
  iVar8 = DAT_0000ecb4;
  pvVar4 = *(void **)(DAT_0000ecb4 + 4);
  if (pvVar4 != (void *)0x0) {
    iVar6 = *(int *)((int)pvVar4 + 4);
    while (iVar6 == param_1) {
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)((int)pvVar4 + 0xc);
      free(pvVar4);
      pvVar4 = *(void **)(iVar8 + 4);
      if (pvVar4 == (void *)0x0) break;
      iVar6 = *(int *)((int)pvVar4 + 4);
    }
  }
  pvVar4 = *(void **)(iVar8 + 4);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)pvVar4 + 0xc) != 0) {
    do {
      __ptr = *(void **)((int)pvVar4 + 0xc);
      if (*(int *)((int)__ptr + 4) == param_1) {
        *(undefined4 *)((int)pvVar4 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        __ptr = pvVar4;
      }
      pvVar4 = __ptr;
    } while (*(int *)((int)pvVar4 + 0xc) != 0);
    return;
  }
  return;
}


/* 0000ecb8 FUN_0000ecb8 */

void FUN_0000ecb8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0000eba4();
  piVar1 = DAT_0000ed00;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0000ed00;
  iVar3 = iVar2 * 8 + *DAT_0000ed04;
  *(undefined4 *)(iVar2 * 8 + *DAT_0000ed04) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


/* 0000ed08 FUN_0000ed08 */

int FUN_0000ed08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  void *__ptr;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar5 = FUN_0000eba4(param_1,param_3,param_4);
  piVar3 = DAT_0000ee20;
  piVar2 = DAT_0000ee1c;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar8 = *DAT_0000ee20 + iVar5 * 8;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    *(char *)(iVar8 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0000ee24 + 0x10;
  __size = iVar5 * 8;
  if (*DAT_0000ee24 < *DAT_0000ee1c + 1) {
    pvVar6 = realloc((void *)*DAT_0000ee20,__size);
    piVar4 = DAT_0000ee28;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0000ee28;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,__size);
    piVar3 = DAT_0000ee24;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar10 = *DAT_0000ee20;
  iVar7 = *piVar2;
  iVar8 = *DAT_0000ee28;
  iVar5 = iVar7 * 8;
  *(undefined4 *)(iVar5 + iVar8) = param_3;
  iVar9 = iVar5 + iVar10;
  iVar7 = iVar7 + 1;
  *(undefined4 *)(iVar5 + iVar10) = param_1;
  *(undefined1 *)(iVar9 + 5) = uVar1;
  *piVar2 = iVar7;
  *(char *)(iVar9 + 4) = (char)param_2;
  *(undefined4 *)(iVar5 + iVar8 + 4) = param_4;
  return iVar7;
}


/* 0000ee2c FUN_0000ee2c */

void FUN_0000ee2c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  
  piVar1 = DAT_0000eef8;
  iVar2 = 0;
  iVar3 = iVar2;
  iVar7 = 0;
  if (0 < *DAT_0000eef8) {
    do {
      iVar2 = iVar3 + 1;
      iVar7 = iVar3;
      if (*(int *)(*DAT_0000eefc + iVar3 * 8) == -1) break;
      iVar3 = iVar2;
      iVar7 = 0;
    } while (iVar2 < *DAT_0000eef8);
  }
  if (iVar2 < *DAT_0000eef8) {
    do {
      iVar5 = *DAT_0000eefc;
      iVar3 = iVar2 * 8;
      iVar8 = *piVar1;
      iVar2 = iVar2 + 1;
      puVar10 = (undefined4 *)(iVar7 * 8 + iVar5);
      if (*(int *)(iVar3 + iVar5) != -1) {
        iVar6 = *DAT_0000ef00;
        uVar9 = ((undefined4 *)(iVar3 + iVar5))[1];
        puVar4 = (undefined4 *)(iVar3 + iVar6);
        *puVar10 = *(undefined4 *)(iVar3 + iVar5);
        puVar10[1] = uVar9;
        puVar10 = (undefined4 *)(iVar7 * 8 + iVar6);
        iVar7 = iVar7 + 1;
        uVar9 = puVar4[1];
        *puVar10 = *puVar4;
        puVar10[1] = uVar9;
      }
    } while (iVar2 < iVar8);
  }
  *DAT_0000ef04 = 0;
  *DAT_0000eef8 = iVar7;
  return;
}


/* 0000ef08 FUN_0000ef08 */

void FUN_0000ef08(void)

{
  signal(0xd,DAT_0000ef40);
  FUN_000116e0(0,DAT_0000ef48,DAT_0000ef4c,0xc9,DAT_0000ef44);
  return;
}


/* 0000ef50 FUN_0000ef50 */

void FUN_0000ef50(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0000efc0;
  if (*DAT_0000efc0 != 0) {
    FUN_000116e0(0,DAT_0000efc8,DAT_0000efc4,0xd7,DAT_0000efcc);
    sendto(*DAT_0000efd0,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0000efd4);
  }
  return;
}


/* 0000efd8 FUN_0000efd8 */

void FUN_0000efd8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __n;
  
  puVar1 = DAT_0000f0b8;
  puVar5 = DAT_0000f0b8 + 1;
  *DAT_0000f0b8 = param_3;
  iVar2 = FUN_0001084c(param_1,param_2,puVar5,0xff);
  if (-1 < iVar2) {
    __n = 0;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_000106c8(puVar1[iVar4]);
        iVar6 = iVar4 + 1;
        iVar4 = sprintf((char *)(__n + (int)DAT_0000f0bc),DAT_0000f0c0,iVar4,uVar3,puVar1[iVar4]);
        __n = __n + iVar4;
        iVar4 = iVar6;
      } while (iVar6 < iVar2);
    }
    FUN_0000ef50(DAT_0000f0bc,__n);
    write(0,DAT_0000f0bc,__n);
    fsync(0);
    close(0);
    iVar2 = open(DAT_0000f0c4,DAT_0000f0c8);
    if (-1 < iVar2) {
      write(iVar2,DAT_0000f0bc,__n);
      close(iVar2);
      return;
    }
  }
  return;
}


/* 0000f0cc FUN_0000f0cc */

void FUN_0000f0cc(void)

{
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  uint uVar3;
  uint __seed;
  uint local_18;
  timeval tStack_14;
  
  gettimeofday(&tStack_14,(__timezone_ptr_t)0x0);
  __seed = tStack_14.tv_usec ^ tStack_14.tv_sec;
  __fd = open(DAT_0000f174,0x800);
  if (-1 < __fd) {
    sVar1 = read(__fd,&local_18,4);
    if (0 < sVar1) {
      __seed = __seed ^ local_18;
    }
    close(__fd);
  }
  pcVar2 = getenv(DAT_0000f178);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv(DAT_0000f17c), pcVar2 != (char *)0x0)) {
    uVar3 = FUN_00016258(pcVar2,0xffffffff);
    __seed = __seed ^ uVar3;
  }
  srand(__seed);
  return;
}


/* 0000f180 FUN_0000f180 */

void FUN_0000f180(void)

{
  int __fd;
  int iVar1;
  
  FUN_000116e0(0,DAT_0000f1d4,DAT_0000f1d8,DAT_0000f1dc,DAT_0000f1d0);
  FUN_00011578();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 < 0x100);
  return;
}


/* 0000f1e0 FUN_0000f1e0 */

undefined4 FUN_0000f1e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_0000fb00();
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_0000fe88(param_3,param_4);
    FUN_0000ffd4(param_3);
  }
  FUN_00014ab0(DAT_0000f240);
  signal(0xd,DAT_0000f244);
  FUN_0001659c(DAT_0000f248);
  return 0;
}


/* 0000f24c FUN_0000f24c */

void FUN_0000f24c(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  piVar2 = DAT_0000f368;
  iVar7 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_0000f368;
  }
  if (bVar9) {
    do {
      piVar4 = DAT_0000f370;
      piVar3 = DAT_0000f36c;
      iVar8 = *DAT_0000f36c;
      iVar5 = iVar7 * 8;
      uVar1 = *(ushort *)(iVar5 + iVar8 + 6);
      iVar7 = iVar7 + 1;
      if (uVar1 != 0) {
        if (-1 < *(int *)(iVar5 + iVar8)) {
          uVar6 = uVar1 & 3;
          if (uVar6 != 0) {
            uVar6 = 1;
          }
          if ((uVar1 & 4) != 0) {
            uVar6 = uVar6 | 4;
          }
          param_1 = param_1 + -1;
          if ((uVar1 & 0xfff8) != 0) {
            uVar6 = uVar6 | 8;
            FUN_000116e0(0,DAT_0000f374,DAT_0000f378,0x1d4,DAT_0000f37c,
                         *(undefined4 *)(iVar5 + iVar8));
          }
          iVar8 = FUN_000119fc(*(undefined4 *)(iVar5 + *piVar4 + 4));
          if (iVar8 != 0) {
            (**(code **)(iVar5 + *piVar4 + 4))
                      (*(undefined4 *)(iVar5 + *piVar4),uVar6,*(undefined4 *)(iVar5 + *piVar3));
          }
          FUN_00011a24(*(undefined4 *)(iVar5 + *piVar4 + 4));
          iVar5 = iVar5 + *piVar3;
          *(undefined1 *)(iVar5 + 7) = 0;
          *(undefined1 *)(iVar5 + 6) = 0;
        }
      }
      iVar5 = param_1;
      if (param_1 != 0) {
        iVar5 = iVar7 - *piVar2;
      }
    } while (iVar5 < 0 != (param_1 != 0 && SBORROW4(iVar7,*piVar2)));
  }
  return;
}


/* 0000f380 FUN_0000f380 */

uint FUN_0000f380(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_0000f45c;
  uVar6 = *DAT_0000f45c;
  piVar1 = DAT_0000f460;
  while (DAT_0000f460 = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      FUN_0000ee2c(param_1);
    }
    pnVar4 = DAT_0000f468;
    puVar3 = DAT_0000f464;
    iVar5 = poll((pollfd *)*DAT_0000f464,*DAT_0000f468,0);
    if (0 < iVar5) {
      FUN_0000f24c();
    }
    if (iVar5 < 0) {
      FUN_000117ec(0,DAT_0000f46c,DAT_0000f470,DAT_0000f474);
    }
    iVar5 = FUN_00015ab0();
    if (*piVar1 != 0) {
      FUN_0000ee2c();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    param_1 = iVar5;
    if (0 < iVar5) {
      param_1 = FUN_0000f24c();
    }
    if (iVar5 < 0) {
      param_1 = FUN_000117ec(0,DAT_0000f46c,DAT_0000f470,500);
    }
    piVar1 = DAT_0000f460;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    FUN_00015ab0();
  } while (iVar5 < 1000);
  return *DAT_0000f45c & 0xffff;
}


/* 0000f4d8 FUN_0000f4d8 */

int * FUN_0000f4d8(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      if (param_2 == (char *)0x0) {
        return param_1;
      }
      return (int *)0x0;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp((char *)*param_1,param_2);
        goto LAB_0000f538;
      }
    }
    else {
      __s = (char *)*param_1;
      sVar1 = strlen(__s);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s,param_2,param_3);
LAB_0000f538:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


/* 0000f560 FUN_0000f560 */

int * FUN_0000f560(int *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if ((char)param_1[1] == param_2) break;
    param_1 = param_1 + 5;
    iVar1 = *param_1;
  }
  return param_1;
}


/* 0000f590 FUN_0000f590 */

undefined4 * FUN_0000f590(char *param_1)

{
  int iVar1;
  char *__s1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_0000f5f4;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __s1 = (char *)*puVar2;
    if ((__s1 == param_1) ||
       (((param_1 != (char *)0x0 && (__s1 != (char *)0x0)) &&
        (iVar1 = strcmp(__s1,param_1), iVar1 == 0)))) break;
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 0000f5f8 FUN_0000f5f8 */

int FUN_0000f5f8(char *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != param_3))) {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  if (param_2 != (undefined4 *)0x0) {
    if (param_1[iVar2] == param_3) {
      *param_2 = param_1 + iVar2 + 1;
    }
    else {
      *param_2 = param_1 + iVar2;
    }
  }
  return iVar2;
}


/* 0000f654 FUN_0000f654 */

undefined4 FUN_0000f654(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  int iVar1;
  int *__ptr;
  uint uVar2;
  
  uVar2 = 0;
  __ptr = *(int **)(param_1 + 0xc);
  if (__ptr == (int *)0x0) {
    __ptr = (int *)malloc(0x10);
  }
  else {
    iVar1 = *__ptr;
    while (iVar1 != 0) {
      uVar2 = uVar2 + 1;
      iVar1 = __ptr[uVar2];
    }
    if ((uVar2 & 3) != 0) goto LAB_0000f6cc;
    __ptr = (int *)realloc(__ptr,uVar2 * 4 + 0x10);
  }
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  *(int **)(param_1 + 0xc) = __ptr;
LAB_0000f6cc:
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


/* 0000f724 FUN_0000f724 */

undefined4 FUN_0000f724(int param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint *__ptr;
  uint unaff_r10;
  bool bVar4;
  char *local_34;
  char acStack_30 [20];
  
  __ptr = *(uint **)(param_1 + 0x10);
  if (__ptr == (uint *)0x0) {
    __ptr = (uint *)malloc(0x10);
    bVar4 = __ptr == (uint *)0x0;
    if (!bVar4) {
      unaff_r10 = 0;
    }
  }
  else {
    unaff_r10 = *__ptr;
    if ((unaff_r10 & 3) != 0) goto LAB_0000f78c;
    __ptr = (uint *)realloc(__ptr,unaff_r10 * 4 + 0x10);
    bVar4 = __ptr == (uint *)0x0;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_0000f78c:
  piVar2 = DAT_0000f87c;
  bVar1 = *(byte *)(*DAT_0000f87c + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0000f87c + (uint)*param_2 * 2);
  }
  if ((int)param_3 < 1) {
    param_3 = strlen((char *)param_2);
  }
  bVar1 = *(byte *)(*piVar2 + (uint)param_2[param_3 - 1] * 2);
  while ((bVar1 & 0x20) != 0) {
    bVar1 = *(byte *)(*piVar2 + (uint)param_2[param_3 - 2] * 2);
    param_3 = param_3 - 1;
  }
  if (param_3 != 0 && (int)param_3 < 0x14) {
    memcpy(acStack_30,param_2,param_3);
    acStack_30[param_3] = '\0';
    uVar3 = strtol(acStack_30,&local_34,0);
    __ptr[unaff_r10 + 1] = uVar3;
    if ((local_34 != acStack_30) && (*local_34 == '\0')) {
      *__ptr = unaff_r10 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0000f880 FUN_0000f880 */

undefined4 FUN_0000f880(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 0000f8ac FUN_0000f8ac */

undefined4 FUN_0000f8ac(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}


/* 0000f8e0 FUN_0000f8e0 */

undefined4 FUN_0000f8e0(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}


/* 0000f918 FUN_0000f918 */

undefined4 FUN_0000f918(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *__s;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  char *local_20;
  char *local_1c;
  char *local_18;
  
  __s = (undefined4 *)FUN_0000f590(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    puVar2 = DAT_0000faf8;
    uVar7 = *DAT_0000faf8;
    __s[1] = param_1[3];
    __s[5] = uVar7;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_0000f880(__s,DAT_0000fafc);
      return 0;
    }
    if (uVar4 == 2) {
      lVar6 = strtol(param_2,&local_20,0);
      if (local_20 == param_2) {
        return 0xffffffff;
      }
      if (*local_20 != '\0') {
        return 0xffffffff;
      }
      iVar5 = FUN_0000f880(__s,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0000f8ac(__s,lVar6);
    }
    else {
      iVar5 = FUN_0000f880(__s,param_2);
    }
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          uVar7 = FUN_0000f5f8(param_2,&local_1c,0x2c);
          FUN_0000f654(__s,param_2,uVar7);
          param_2 = local_1c;
          cVar1 = *local_1c;
        }
        __s[4] = __s[3];
        return 0;
      }
      cVar1 = *param_2;
      while( true ) {
        if (cVar1 == '\0') {
          return 0;
        }
        uVar7 = FUN_0000f5f8(param_2,&local_18,0x2c);
        iVar5 = FUN_0000f654(__s,param_2,uVar7);
        if (iVar5 < 0) break;
        iVar5 = FUN_0000f724(__s,param_2,uVar7);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_18;
        param_2 = local_18;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_0000f8e0(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


/* 0000fb00 FUN_0000fb00 */

int FUN_0000fb00(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 *puVar3;
  FILE *__stream;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar11;
  byte *pbVar10;
  
  iVar11 = 1;
  if (1 < param_1) {
    do {
      pcVar8 = *(char **)(param_2 + iVar11 * 4);
      if (*pcVar8 == '-') {
        bVar5 = pcVar8[1];
        if (bVar5 == 0x2d) {
          pcVar8 = pcVar8 + 2;
          if (*pcVar8 == '\0') {
            iVar11 = iVar11 + 1;
            if (iVar11 < param_1) {
              bVar5 = 0;
              goto LAB_0000fcb8;
            }
          }
          else {
            pcVar1 = strchr(pcVar8,0x3d);
            if (pcVar1 == (char *)0x0) {
              sVar2 = strlen(pcVar8);
            }
            else {
              sVar2 = (int)pcVar1 - (int)pcVar8;
            }
            puVar3 = (undefined4 *)FUN_0000f4d8(param_3,pcVar8,sVar2);
            if (puVar3 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar3[3] & 0xffffff7f) == 0) {
              if (pcVar1 != (char *)0x0) {
                fprintf((FILE *)*DAT_0000fd00,DAT_0000fd08,*puVar3);
              }
              pcVar1 = (char *)0x0;
            }
            else if (pcVar1 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if ((iVar11 == param_1) ||
                 ((pcVar1 = *(char **)(param_2 + iVar11 * 4), *pcVar1 == '-' && (pcVar1[1] != '\0'))
                 )) {
                uVar6 = *(uint *)(param_2 + iVar11 * 4);
                __stream = (FILE *)*DAT_0000fd00;
                pcVar8 = DAT_0000fd04;
LAB_0000fc84:
                fprintf(__stream,pcVar8,uVar6);
                return -1;
              }
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            iVar4 = FUN_0000f918(puVar3,pcVar1);
            if (iVar4 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar10 = (byte *)(pcVar8 + 1);
          if (bVar5 == 0) goto LAB_0000fcb8;
          do {
            pbVar9 = pbVar10 + 1;
            iVar4 = FUN_0000f560(param_3,*pbVar10);
            iVar7 = iVar11 + 1;
            if (iVar4 == 0) {
              return iVar11;
            }
            if ((*(uint *)(iVar4 + 0xc) & 0xffffff7f) == 0) {
              iVar4 = FUN_0000f918(iVar4,DAT_0000fd0c);
              if (iVar4 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar9 != 0) || (param_1 <= iVar7)) {
                uVar6 = (uint)*pbVar10;
                __stream = (FILE *)*DAT_0000fd00;
                pcVar8 = DAT_0000fd10;
                goto LAB_0000fc84;
              }
              FUN_0000f918(iVar4,*(undefined4 *)(param_2 + iVar7 * 4));
              iVar11 = iVar7;
            }
            pbVar10 = pbVar9;
          } while (*pbVar9 != 0);
        }
      }
      else {
        bVar5 = 0;
LAB_0000fcb8:
        iVar4 = FUN_0000f4d8(param_3,bVar5,bVar5);
        if (*(int *)(iVar4 + 0xc) == 0) {
          fputs(DAT_0000fd14,(FILE *)*DAT_0000fd00);
        }
        FUN_0000f918(iVar4,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


/* 0000fd18 FUN_0000fd18 */

void FUN_0000fd18(undefined4 param_1,FILE *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  byte *__s;
  byte *pbVar9;
  byte local_420;
  byte local_41f [1023];
  
  memset(&local_420,0,0x400);
  while (pcVar7 = fgets((char *)&local_420,DAT_0000fe84,param_2), piVar3 = DAT_0000fe78,
        pcVar7 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_0000fe78 + (uint)local_420 * 2);
    __s = &local_420;
    while ((bVar1 & 0x20) != 0) {
      __s = __s + 1;
      bVar1 = *(byte *)(*DAT_0000fe78 + (uint)*__s * 2);
    }
    if (*__s != 0 && *__s != 0x23) {
      sVar4 = strlen((char *)__s);
      iVar8 = *piVar3;
      pbVar9 = __s + (sVar4 - 1);
      bVar1 = *(byte *)(iVar8 + (uint)__s[sVar4 - 1] * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar9 = pbVar9 + -1;
        bVar1 = *(byte *)(iVar8 + (uint)*pbVar9 * 2);
      }
      *pbVar9 = 0;
      pcVar5 = strchr((char *)__s,0x3d);
      pcVar7 = pcVar5;
      if (pcVar5 != (char *)0x0) {
        pcVar7 = pcVar5 + 1;
        *pcVar5 = '\0';
        piVar2 = DAT_0000fe78;
        pbVar9 = (byte *)(pcVar5 + -1);
        bVar1 = *(byte *)(*piVar3 + (uint)*pbVar9 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
          bVar1 = *(byte *)(*piVar2 + (uint)*pbVar9 * 2);
        }
      }
      puVar6 = (undefined4 *)FUN_0000f4d8(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000fe7c,DAT_0000fe80,0);
      }
      else {
        iVar8 = FUN_0000f590(*puVar6);
        if (iVar8 == 0) {
          FUN_0000f918(puVar6,pcVar7);
        }
      }
    }
  }
  return;
}


/* 0000fe88 FUN_0000fe88 */

void FUN_0000fe88(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  FILE *pFVar4;
  int *piVar5;
  char acStack_98 [128];
  
  piVar5 = param_1;
  if (*param_1 != 0) {
    do {
      piVar1 = piVar5;
      if (piVar5[3] == 0x7f) break;
      piVar5 = piVar5 + 5;
      piVar1 = (int *)0x0;
    } while (*piVar5 != 0);
    if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0001005c(*piVar1,1,0), iVar2 != 0)) {
      iVar2 = 0;
      while( true ) {
        pcVar3 = (char *)FUN_0001005c(*piVar1,1,iVar2);
        iVar2 = iVar2 + 1;
        if (pcVar3 == (char *)0x0) break;
        pFVar4 = fopen(pcVar3,DAT_0000ffc4);
        if (pFVar4 != (FILE *)0x0) {
          FUN_0000fd18(param_1);
          fclose(pFVar4);
        }
      }
      return;
    }
  }
  pcVar3 = getenv(DAT_0000ffc8);
  sprintf(acStack_98,DAT_0000ffcc,pcVar3,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000ffc4);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000fd18(param_1,pFVar4);
    fclose(pFVar4);
  }
  sprintf(acStack_98,DAT_0000ffd0,param_2);
  pFVar4 = fopen(acStack_98,DAT_0000ffc4);
  if (pFVar4 != (FILE *)0x0) {
    FUN_0000fd18(param_1,pFVar4);
    fclose(pFVar4);
  }
  return;
}


/* 0000ffd4 FUN_0000ffd4 */

void FUN_0000ffd4(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    do {
      if ((((char *)param_1[2] != (char *)0x0) &&
          (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
         ((iVar2 = FUN_0000f590(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
        FUN_0000f918(param_1,pcVar1);
      }
      param_1 = param_1 + 5;
    } while (*param_1 != 0);
    return;
  }
  return;
}


/* 0001005c FUN_0001005c */

undefined4 FUN_0001005c(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0000f590();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar3;
  }
  if (iVar2 == 0) {
    return 0;
  }
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      iVar4 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          if (*(int *)(*(int *)(iVar2 + 0xc) + iVar1) == 0) {
            return 0;
          }
        } while (iVar4 < (int)param_3);
      }
      return *(undefined4 *)(*(int *)(iVar2 + 0xc) + iVar4 * 4);
    }
    if (param_3 != (undefined4 *)0x0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar2 + 0xc);
}


/* 000100f4 FUN_000100f4 */

undefined4 FUN_000100f4(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0001005c(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_000116e0(0,DAT_000101e0,DAT_000101e4,DAT_000101e8,DAT_000101ec,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_000101f0);
    uVar3 = DAT_000101f4;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_000116e0(0,DAT_000101e0,DAT_000101e4,DAT_000101f8,DAT_000101ec,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_000101fc;
    }
    FUN_000116e0(iVar1,DAT_000101e0,DAT_000101e4,uVar3,DAT_00010200,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


/* 00010204 FUN_00010204 */

int FUN_00010204(void)

{
  int iVar1;
  char *__file;
  
  iVar1 = FUN_00010740();
  if (iVar1 != -1) {
    __file = (char *)FUN_00010284();
    iVar1 = -1;
    if (__file != (char *)0x0) {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        fprintf((FILE *)*DAT_00010280,DAT_0001027c);
        iVar1 = -1;
      }
      else {
        FUN_00010300(iVar1,DAT_0001027c,__file);
        free(__file);
        close(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 00010284 FUN_00010284 */

char * FUN_00010284(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_20c [256];
  char acStack_10c [256];
  
  _Var1 = getpid();
  snprintf(acStack_10c,0xff,DAT_000102f8,_Var1);
  memset(acStack_20c,0,0x100);
  sVar2 = readlink(acStack_10c,acStack_20c,0xff);
  if (sVar2 == -1) {
    perror(DAT_000102fc);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_20c);
  }
  return pcVar3;
}


/* 00010300 FUN_00010300 */

undefined4 FUN_00010300(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_00010444;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_00010448,
     __addr == (void *)0xffffffff)) {
LAB_00010434:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_00010464();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_00010578(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0001044c;
      pcVar2 = DAT_00010450;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_000105b4(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0001044c;
        pcVar2 = DAT_00010454;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_000105bc(iVar4);
          if (iVar1 != 0) {
            FUN_000105d0((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_00010460;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_00010434;
          }
          __stream = (FILE *)*DAT_0001044c;
          pcVar2 = DAT_0001045c;
        }
        else {
          __stream = (FILE *)*DAT_0001044c;
          pcVar2 = DAT_00010458;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


/* 00010464 FUN_00010464 */

undefined4 FUN_00010464(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_00010550,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_00010554;
        __s = DAT_00010560;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_00010554;
        __s = DAT_00010564;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_00010554;
          __s = DAT_0001056c;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_00010574,(FILE *)*DAT_00010554);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_00010554;
          __s = DAT_00010570;
        }
      }
      else {
        __stream = (FILE *)*DAT_00010554;
        __s = DAT_00010568;
      }
    }
    else {
      __stream = (FILE *)*DAT_00010554;
      __s = DAT_0001055c;
    }
  }
  else {
    __stream = (FILE *)*DAT_00010554;
    __s = DAT_00010558;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


/* 00010578 FUN_00010578 */

int FUN_00010578(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < param_2) {
    piVar1 = (int *)(param_1 + 4);
    do {
      iVar3 = *piVar1;
      piVar1 = piVar1 + 10;
      if (iVar3 == 2) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return 0;
}


/* 000105b4 FUN_000105b4 */

undefined4 FUN_000105b4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 000105bc FUN_000105bc */

void FUN_000105bc(int param_1)

{
  FUN_000162a4(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 000105d0 FUN_000105d0 */

void FUN_000105d0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = 0;
  if (1 < param_2) {
    iVar6 = param_1 + 0x10;
    iVar9 = param_2 + -1;
    do {
      if ((*(byte *)(iVar6 + 0xc) & 0xf) == 2) {
        iVar3 = iVar3 + 1;
      }
      iVar9 = iVar9 + -1;
      iVar6 = iVar6 + 0x10;
    } while (iVar9 != 0);
  }
  pvVar4 = calloc(iVar3 + 1,0xc);
  piVar2 = DAT_000106bc;
  *DAT_000106bc = (int)pvVar4;
  pcVar5 = DAT_000106c0;
  if (pvVar4 == (void *)0x0) {
LAB_00010698:
    perror(pcVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = 1;
  if (param_2 < 2) {
    return;
  }
  iVar6 = 0;
  do {
    iVar9 = param_1 + iVar3 * 0x10;
    if (((*(byte *)(iVar9 + 0xc) & 0xf) == 2) && (*(short *)(iVar9 + 0xe) != 0)) {
      iVar8 = *piVar2;
      pcVar5 = strdup((char *)(param_3 + *(int *)(param_1 + iVar3 * 0x10)));
      *(char **)(iVar6 + iVar8) = pcVar5;
      iVar8 = *piVar2;
      piVar1 = (int *)(iVar6 + iVar8);
      iVar8 = iVar6 + iVar8;
      iVar6 = iVar6 + 0xc;
      pcVar5 = DAT_000106c4;
      if (*piVar1 == 0) goto LAB_00010698;
      iVar7 = *(int *)(iVar9 + 4);
      iVar9 = *(int *)(iVar9 + 8);
      *(int *)(iVar8 + 4) = iVar7;
      *(int *)(iVar8 + 8) = iVar7 + iVar9;
    }
    iVar3 = iVar3 + 1;
    if (param_2 <= iVar3) {
      return;
    }
  } while( true );
}


/* 000106c8 FUN_000106c8 */

undefined4 FUN_000106c8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int *)*DAT_0001073c == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_0001073c != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *DAT_0001073c;
      iVar3 = iVar3 + 0xc;
      if ((param_1 < *(uint *)(iVar4 + iVar1 + 8)) && (*(uint *)(iVar4 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar4 + iVar1);
      }
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(iVar3 + iVar1) != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x00010738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


/* 00010740 FUN_00010740 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00010740(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *__stream;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint local_320 [2];
  char acStack_318 [256];
  undefined1 local_218 [256];
  undefined1 local_118 [8];
  char acStack_110 [256];
  
  _Var2 = getpid();
  sprintf(acStack_110,DAT_00010830,_Var2);
  __stream = fopen(acStack_110,DAT_00010834);
  puVar1 = DAT_00010838;
  if (__stream == (FILE *)0x0) {
    fprintf((FILE *)*DAT_0001083c,DAT_00010840,acStack_110);
    uVar3 = 0xffffffff;
  }
  else {
    *DAT_00010838 = 0;
    while( true ) {
      pcVar5 = fgets(acStack_318,0x100,__stream);
      if (pcVar5 == (char *)0x0) break;
      local_218[0] = 0;
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_00010848,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        fprintf((FILE *)*DAT_0001083c,DAT_00010844,acStack_318);
      }
      else if (*puVar1 < local_320[0]) {
        *puVar1 = local_320[0];
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 0001084c FUN_0001084c */

int FUN_0001084c(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)(param_1 - 0xc);
  if (0 < param_4) {
    do {
      if (piVar1 < param_2) {
        return iVar3;
      }
      if ((int *)*DAT_000108a8 < piVar1) {
        return iVar3;
      }
      iVar2 = *piVar1;
      *(int *)(param_3 + iVar3 * 4) = piVar1[2];
      iVar3 = iVar3 + 1;
      piVar1 = (int *)(iVar2 - 0xc);
    } while (iVar3 < param_4);
  }
  return iVar3;
}


/* 000108ac FUN_000108ac */

void FUN_000108ac(undefined4 param_1,undefined4 param_2)

{
  int unaff_r11;
  
  FUN_0001084c(*(undefined4 *)(unaff_r11 + -0xc),&stack0xfffffff8,param_1,param_2);
  return;
}


/* 000108d0 FUN_000108d0 */

int FUN_000108d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_000108ac(&stack0xffffffdc + param_2 * -4);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar2 = FUN_000106c8(*(undefined4 *)(&stack0xffffffdc + iVar3 * 4 + param_2 * -4));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + iVar3 * 4) = DAT_0001093c;
      }
      else {
        *(int *)(param_1 + iVar3 * 4) = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar1;
}


/* 00010940 FUN_00010940 */

undefined4 * FUN_00010940(void)

{
  undefined4 *__s;
  undefined4 local_10;
  
  local_10 = 0;
  __s = (undefined4 *)FUN_00016100(&local_10,0x18);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_10;
  }
  return __s;
}


/* 000109a0 FUN_000109a0 */

void FUN_000109a0(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}


/* 000109d0 FUN_000109d0 */

undefined4 FUN_000109d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s;
  bool bVar6;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_00016100(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)((int)__s + 4) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0xc);
    *(void **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00010aa4;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar1 = 0;
      iVar4 = iVar3;
      iVar5 = iVar3;
      if (0 < iVar2) {
        do {
          bVar6 = iVar1 == param_2;
          iVar1 = iVar1 + 1;
          iVar5 = iVar4;
          if (bVar6) break;
          iVar5 = *(int *)(iVar4 + 8);
          iVar3 = iVar4;
          iVar4 = iVar5;
        } while (iVar1 < iVar2);
      }
      *(int *)((int)__s + 8) = iVar5;
      *(void **)(iVar3 + 8) = __s;
      goto LAB_00010aa4;
    }
    *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
LAB_00010aa4:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 00010ab8 FUN_00010ab8 */

int FUN_00010ab8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  
  iVar1 = FUN_00015dd0(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)FUN_00016100(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    FUN_00015e48(param_3,iVar1);
    return 0;
  }
  *__s = param_3;
  __s[1] = iVar1;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00010ba8;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    if (param_2 < iVar3) {
      iVar2 = 0;
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar3) {
        do {
          bVar5 = iVar2 == param_2;
          iVar2 = iVar2 + 1;
          if (bVar5) break;
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar2 < iVar3);
      }
      __s[2] = iVar4;
      goto LAB_00010ba8;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(undefined4 **)(param_1 + 0x10) = __s;
LAB_00010ba8:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 00010bbc FUN_00010bbc */

undefined4 FUN_00010bbc(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__s;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_00016100(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s != (void *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(void **)(iVar1 + 8) = __s;
    }
    *(undefined4 *)((int)__s + 4) = param_2;
    if (iVar1 == 0) {
      *(void **)(param_1 + 0xc) = __s;
    }
    *(void **)(param_1 + 0x10) = __s;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 0;
  }
  return 0xffffffff;
}


/* 00010c34 FUN_00010c34 */

int FUN_00010c34(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  
  iVar1 = FUN_00015dd0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)FUN_00016100(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    FUN_00015e48(param_2,iVar1);
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    *(void **)(iVar2 + 8) = __s;
  }
  *(int *)((int)__s + 4) = iVar1;
  if (iVar2 == 0) {
    *(void **)(param_1 + 0xc) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 00010cdc FUN_00010cdc */

undefined4 FUN_00010cdc(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s;
  bool bVar3;
  
  __s = *(void **)(param_1 + 0xc);
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)((int)__s + 8);
  if (*(int *)((int)__s + 4) != param_2) {
    do {
      pvVar2 = __s;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      __s = *(void **)((int)pvVar2 + 8);
      iVar1 = *(int *)((int)__s + 8);
    } while (*(int *)((int)__s + 4) != param_2);
    *(int *)((int)pvVar2 + 8) = iVar1;
    if (__s == *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar2;
    }
    memset(__s,0,0xc);
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 4) = iVar1 + -1;
    *(void **)(param_1 + 0x14) = __s;
    return 0;
  }
  pvVar2 = *(void **)(param_1 + 0x10);
  bVar3 = __s == pvVar2;
  if (bVar3) {
    pvVar2 = (void *)0x0;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (bVar3) {
    *(void **)(param_1 + 0x10) = pvVar2;
  }
  memset(__s,0,0xc);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 4) = iVar1 + -1;
  *(void **)(param_1 + 0x14) = __s;
  return 0;
}


/* 00010db8 FUN_00010db8 */

undefined4 FUN_00010db8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *__s;
  void *__s_00;
  bool bVar4;
  
  uVar2 = param_2 >> 0x1f;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (__s_00 = *(void **)(param_1 + 0xc), __s_00 != (void *)0x0)) {
    pvVar3 = *(void **)((int)__s_00 + 8);
    if (param_2 == 0) {
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar3 + 8);
      *(void **)(param_1 + 0xc) = pvVar3;
      memset(__s_00,0,0xc);
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar1 + -1;
      *(void **)(param_1 + 0x14) = __s_00;
      return 0;
    }
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        __s = pvVar3;
        bVar4 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar4) {
          *(void **)((int)__s_00 + 8) = *(void **)((int)__s + 8);
          if (__s == *(void **)(param_1 + 0x10)) {
            *(void **)(param_1 + 0x10) = __s_00;
          }
          memset(__s,0,0xc);
          iVar1 = *(int *)(param_1 + 4);
          *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 4) = iVar1 + -1;
          *(void **)(param_1 + 0x14) = __s;
          return 0;
        }
        pvVar3 = *(void **)((int)__s + 8);
        __s_00 = __s;
      } while ((int)uVar2 < iVar1);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 00010f08 FUN_00010f08 */

undefined4 FUN_00010f08(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 00010f18 FUN_00010f18 */

undefined4 FUN_00010f18(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 00010f20 FUN_00010f20 */

undefined4 FUN_00010f20(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 00010f28 FUN_00010f28 */

undefined4 FUN_00010f28(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      FUN_00010bbc(param_1,piVar2[1]);
    }
    else {
      iVar1 = FUN_00010c34(param_2,*piVar2);
      if ((iVar1 == 0) || (iVar1 = FUN_00015e70(*piVar2,iVar1,piVar2[1]), iVar1 < 0)) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


/* 00010f98 FUN_00010f98 */

int FUN_00010f98(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int iVar3;
  
  puVar1 = DAT_00011024;
  iVar3 = 0;
  fprintf((FILE *)*DAT_00011024,DAT_00011028,param_4);
  if (0 < param_3) {
    do {
      sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
      if (sVar2 != 1) {
        return -1;
      }
      if (*(char *)(param_2 + iVar3) == '\n') {
        *(undefined1 *)(param_2 + iVar3) = 0;
        fprintf((FILE *)*puVar1,DAT_0001102c,param_2);
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return iVar3;
}


/* 00011030 FUN_00011030 */

undefined4 FUN_00011030(void)

{
  int *piVar1;
  undefined4 *puVar2;
  size_t *psVar3;
  void *__src;
  int iVar4;
  FILE *pFVar5;
  int iVar6;
  ssize_t sVar7;
  char *pcVar8;
  void *__src_00;
  undefined4 uVar9;
  size_t sVar10;
  int iVar11;
  char *pcVar12;
  size_t __n;
  int iVar13;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  in_addr aiStack_2c [3];
  
  iVar13 = 0;
  iVar4 = FUN_000127e4(DAT_00011528,&local_30,0x10);
  if (iVar4 < 0) {
    local_30 = 2;
    local_2f = 0;
    inet_aton(DAT_0001152c,aiStack_2c);
  }
  local_2e = 0;
  local_2d = 0x19;
  iVar4 = FUN_00012874(0xffffffff,&local_30,0x10);
  pcVar8 = DAT_00011538;
  if (iVar4 < 0) {
    pFVar5 = (FILE *)*DAT_00011530;
    pcVar8 = DAT_00011534;
  }
  else {
    iVar6 = FUN_00010f98(iVar4,DAT_00011538,DAT_0001153c,0x50);
    if (iVar6 < 0) {
      pFVar5 = (FILE *)*DAT_00011530;
      pcVar8 = DAT_00011540;
    }
    else {
      pcVar8[iVar6] = '\0';
      iVar6 = strncmp(pcVar8,DAT_00011544,3);
      if (iVar6 != 0) {
        pFVar5 = (FILE *)*DAT_00011530;
        uVar9 = 0x57;
        goto LAB_000114e4;
      }
      sVar7 = write(iVar4,DAT_0001154c,0x13);
      if (sVar7 < 0) {
        pFVar5 = (FILE *)*DAT_00011530;
        pcVar8 = DAT_00011540;
      }
      else {
        iVar6 = FUN_00010f98(iVar4,pcVar8,DAT_0001153c,0x61);
        if (iVar6 < 0) {
          pFVar5 = (FILE *)*DAT_00011530;
          pcVar8 = DAT_00011540;
        }
        else {
          pcVar8[iVar6] = '\0';
          iVar6 = strncmp(pcVar8,DAT_00011550,3);
          if (iVar6 != 0) {
            pFVar5 = (FILE *)*DAT_00011530;
            uVar9 = 0x68;
            goto LAB_000114e4;
          }
          sVar7 = write(iVar4,DAT_00011554,0x1e);
          if (sVar7 < 0) {
            pFVar5 = (FILE *)*DAT_00011530;
            pcVar8 = DAT_00011540;
          }
          else {
            iVar6 = FUN_00010f98(iVar4,pcVar8,DAT_0001153c,0x72);
            if (iVar6 < 0) {
              pFVar5 = (FILE *)*DAT_00011530;
              pcVar8 = DAT_00011540;
            }
            else {
              pcVar8[iVar6] = '\0';
              iVar6 = strncmp(pcVar8,DAT_00011550,3);
              if (iVar6 != 0) {
                pFVar5 = (FILE *)*DAT_00011530;
                uVar9 = 0x79;
                goto LAB_000114e4;
              }
              sVar7 = write(iVar4,DAT_00011558,0x1c);
              if (sVar7 < 0) {
                pFVar5 = (FILE *)*DAT_00011530;
                pcVar8 = DAT_00011540;
              }
              else {
                iVar6 = FUN_00010f98(iVar4,pcVar8,DAT_0001153c,0x83);
                if (iVar6 < 0) {
                  pFVar5 = (FILE *)*DAT_00011530;
                  pcVar8 = DAT_00011540;
                }
                else {
                  pcVar8[iVar6] = '\0';
                  iVar6 = strncmp(pcVar8,DAT_00011550,3);
                  if (iVar6 != 0) {
                    pFVar5 = (FILE *)*DAT_00011530;
                    uVar9 = 0x8a;
                    goto LAB_000114e4;
                  }
                  sVar7 = write(iVar4,DAT_0001155c,6);
                  if (sVar7 < 0) {
                    pFVar5 = (FILE *)*DAT_00011530;
                    pcVar8 = DAT_00011540;
                  }
                  else {
                    iVar6 = FUN_00010f98(iVar4,pcVar8,DAT_0001153c,0x94);
                    if (iVar6 < 0) {
                      pFVar5 = (FILE *)*DAT_00011530;
                      pcVar8 = DAT_00011540;
                    }
                    else {
                      pcVar8[iVar6] = '\0';
                      iVar6 = strncmp(pcVar8,DAT_00011560,3);
                      __src = DAT_00011568;
                      psVar3 = DAT_00011564;
                      if (iVar6 != 0) {
                        pFVar5 = (FILE *)*DAT_00011530;
                        uVar9 = 0x9b;
LAB_000114e4:
                        fprintf(pFVar5,DAT_00011548,uVar9,pcVar8);
                        return 0xffffffff;
                      }
                      sVar10 = *DAT_00011564;
                      if (sVar10 < 0x1001) {
                        memcpy(pcVar8,DAT_00011568,sVar10);
                        sVar10 = *psVar3;
                      }
                      else {
                        __n = (~(sVar10 - 0x1000) & 0xfff) + 1;
                        __src_00 = (void *)((sVar10 & 0xfff) + (int)DAT_00011568);
                        *DAT_00011564 = sVar10 - 0x1000;
                        memcpy(pcVar8,__src_00,__n);
                        memcpy(pcVar8 + __n,__src,0x1000 - __n);
                        sVar10 = 0x1000;
                      }
                      pcVar8[sVar10] = '\n';
                      pcVar8[sVar10 + 1] = '\n';
                      iVar6 = sVar10 + 2;
                      pcVar12 = DAT_00011538;
                      piVar1 = DAT_0001156c;
                      for (iVar11 = *(int *)*DAT_0001156c; DAT_00011538 = pcVar12,
                          DAT_0001156c = piVar1, iVar11 != 0; iVar11 = *(int *)(iVar11 + iVar13 * 4)
                          ) {
                        pcVar12 = *(char **)(*piVar1 + iVar13 * 4);
                        sVar10 = strlen(pcVar12);
                        memcpy(pcVar8 + iVar6,pcVar12,sVar10);
                        iVar11 = *piVar1;
                        sVar10 = strlen(*(char **)(iVar11 + iVar13 * 4));
                        pcVar8[iVar6 + sVar10] = '\n';
                        iVar13 = iVar13 + 1;
                        iVar6 = iVar6 + sVar10 + 1;
                        pcVar12 = DAT_00011538;
                        piVar1 = DAT_0001156c;
                      }
                      pcVar12[iVar6] = '\n';
                      pcVar12[iVar6 + 1] = '\n';
                      puVar2 = DAT_00011530;
                      memcpy(pcVar12 + iVar6 + 2,DAT_00011570,3);
                      fwrite(pcVar12,iVar6 + 5U,1,(FILE *)*puVar2);
                      sVar7 = write(iVar4,pcVar12,iVar6 + 5U);
                      if (sVar7 < 0) {
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_00011540;
                      }
                      else {
                        iVar13 = FUN_00010f98(iVar4,pcVar12,DAT_0001153c,0xc1);
                        if (-1 < iVar13) {
                          pcVar12[iVar13] = '\0';
                          iVar13 = strncmp(pcVar12,DAT_00011550,3);
                          if (iVar13 == 0) {
                            write(iVar4,DAT_00011574,7);
                            FUN_00010f98(iVar4,pcVar12,DAT_0001153c,0xcd);
                            close(iVar4);
                            return 0;
                          }
                          pFVar5 = (FILE *)*puVar2;
                          uVar9 = 200;
                          pcVar8 = pcVar12;
                          goto LAB_000114e4;
                        }
                        pFVar5 = (FILE *)*puVar2;
                        pcVar8 = DAT_00011540;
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
  fprintf(pFVar5,pcVar8);
  return 0xffffffff;
}


/* 00011578 FUN_00011578 */

void FUN_00011578(void)

{
  fsync(*DAT_00011584);
  return;
}


/* 00011588 FUN_00011588 */

void FUN_00011588(void)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  size_t __n;
  
  piVar3 = DAT_00011644;
  puVar2 = DAT_00011640;
  puVar1 = DAT_0001163c;
  sVar7 = *DAT_00011640 - *DAT_0001163c;
  if (0x1000 < (int)sVar7) {
    fputs(DAT_00011648,(FILE *)*DAT_0001164c);
    *puVar1 = *puVar2 - 0x1000;
    sVar7 = 0x1000;
  }
  __n = (~*puVar1 & 0xfff) + 1;
  if ((int)sVar7 <= (int)__n) {
    __n = sVar7;
  }
  sVar5 = write(*piVar3,(void *)((*puVar1 & 0xfff) + DAT_00011650),__n);
  uVar4 = DAT_00011654;
  if (sVar5 < 0) {
    return;
  }
  uVar8 = *puVar1;
  uVar6 = *puVar2;
  *puVar1 = uVar8 + sVar5;
  if (uVar8 + sVar5 != uVar6) {
    return;
  }
  FUN_0000ecb8(*piVar3,0,uVar4);
  return;
}


/* 00011658 FUN_00011658 */

void FUN_00011658(void *param_1,size_t param_2)

{
  write(*DAT_00011674,param_1,param_2);
  return;
}


/* 000116e0 FUN_000116e0 */

void FUN_000116e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  tm *ptVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  timeval tStack_894;
  time_t local_88c;
  char acStack_888 [1124];
  char acStack_424 [1023];
  undefined1 local_25;
  
  if (*DAT_000117dc <= param_1) {
    piVar1 = __errno_location();
    iVar7 = *piVar1;
    local_88c = time((time_t *)0x0);
    ptVar2 = localtime(&local_88c);
    gettimeofday(&tStack_894,(__timezone_ptr_t)0x0);
    vsnprintf(acStack_424,DAT_000117e0,param_5,&stack0x00000004);
    local_25 = 0;
    iVar4 = ptVar2->tm_min;
    iVar6 = ptVar2->tm_hour;
    iVar5 = ptVar2->tm_sec;
    uVar3 = FUN_0001633c(tStack_894.tv_usec,1000);
    iVar4 = snprintf(acStack_888,DAT_000117e4,DAT_000117e8,iVar6,iVar4,iVar5,uVar3,param_2,param_3,
                     param_4,acStack_424);
    if (0 < iVar4) {
      FUN_00011658(acStack_888,iVar4);
    }
    *piVar1 = iVar7;
  }
  return;
}


/* 000117ec FUN_000117ec */

void FUN_000117ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_00011894 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    __errnum = *piVar2;
    pcVar3 = strerror(__errnum);
    iVar4 = snprintf(acStack_120,0xff,DAT_00011898,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4,pcVar3);
    FUN_00011658(acStack_120,iVar4);
    *piVar2 = __errnum;
  }
  return;
}


/* 0001189c FUN_0001189c */

void FUN_0001189c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_11c [256];
  
  if (*DAT_00011900 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_11c,0xff,DAT_00011904,param_2,param_3,param_4);
    FUN_00011658(acStack_11c,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


/* 00011908 FUN_00011908 */

void FUN_00011908(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_000119a4 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    iVar3 = snprintf(acStack_120,0xff,DAT_000119a8,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4);
    FUN_00011658(acStack_120,iVar3);
    *piVar2 = iVar4;
  }
  return;
}


/* 000119fc FUN_000119fc */

int FUN_000119fc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00011a1c;
  iVar2 = *DAT_00011a1c;
  *(undefined4 *)(DAT_00011a20 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


/* 00011a24 FUN_00011a24 */

void FUN_00011a24(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00011a50;
  if (iVar1 < 1) {
    return;
  }
  if (param_1 == *(int *)(DAT_00011a54 + iVar1 * 4 + -4)) {
    *DAT_00011a50 = iVar1 + -1;
  }
  return;
}


/* 00011a58 FUN_00011a58 */

void FUN_00011a58(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_00011ae0;
  puVar2 = DAT_00011adc;
  fputs(DAT_00011ae4,(FILE *)*DAT_00011adc);
  iVar4 = *piVar3;
  iVar1 = 0;
  while (0 < iVar4) {
    uVar5 = *(undefined4 *)(DAT_00011ae8 + (iVar4 + -1) * 4);
    *piVar3 = iVar4 + -1;
    iVar4 = FUN_000106c8(uVar5);
    if (iVar4 == 0) {
      iVar4 = DAT_00011aec;
    }
    fprintf((FILE *)*puVar2,DAT_00011af0,iVar1,iVar4,uVar5);
    iVar1 = iVar1 + 1;
    iVar4 = *piVar3;
  }
  return;
}


/* 00011af4 FUN_00011af4 */

void FUN_00011af4(undefined4 *param_1)

{
  *param_1 = DAT_00011b24;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = DAT_00011b28;
  param_1[2] = DAT_00011b2c;
  param_1[3] = DAT_00011b30;
  return;
}


/* 00011b34 FUN_00011b34 */

void FUN_00011b34(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) goto LAB_00011bec;
    memcpy(__dest,param_2,uVar2);
    FUN_00011ca0(param_1,param_1 + 0x18);
    param_3 = param_3 - uVar2;
    param_2 = (void *)((int)param_2 + uVar2);
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy((void *)(param_1 + 0x18),param_2,0x40);
    FUN_00011ca0(param_1,(void *)(param_1 + 0x18));
    param_2 = (void *)((int)param_2 + 0x40);
  }
  __dest = (void *)(param_1 + 0x18);
LAB_00011bec:
  memcpy(__dest,param_2,param_3);
  return;
}


/* 00011bf4 FUN_00011bf4 */

void FUN_00011bf4(void *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint __n;
  undefined4 *__s;
  size_t __n_00;
  
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  __n = -uVar1 + 0x3f;
  __n_00 = -uVar1 + 0x37;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (undefined4 *)((int)param_2 + uVar1 + 0x19);
  if (__n < 8) {
    memset(__s,0,__n);
    FUN_00011ca0(param_2,param_2 + 6);
    __n_00 = 0x38;
    __s = param_2 + 6;
  }
  memset(__s,0,__n_00);
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_00011ca0(param_2,param_2 + 6);
  memcpy(param_1,param_2,0x10);
  *param_2 = 0;
  return;
}


/* 00011ca0 FUN_00011ca0 */

void FUN_00011ca0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  
  uVar17 = param_1[2];
  uVar15 = param_1[3];
  uVar16 = param_1[1];
  iVar2 = *param_2;
  uVar18 = *param_1 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar2 + DAT_0001267c;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar3 = param_2[1];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar3 + DAT_00012680;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar4 = param_2[2];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar4 + DAT_00012684;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar5 = param_2[3];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar5 + DAT_00012688;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar6 = param_2[4];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar6 + DAT_0001268c;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar13 = param_2[5];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar13 + DAT_00012690;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar7 = param_2[6];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar7 + DAT_00012694;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar20 = param_2[7];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar20 + DAT_00012698;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar14 = param_2[8];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar14 + DAT_0001269c;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar8 = param_2[9];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar8 + DAT_000126a0;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar11 = param_2[10];
  uVar17 = (uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar11) - 0xa44f;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar9 = param_2[0xb];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar9 + DAT_000126a4;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  iVar19 = param_2[0xc];
  uVar18 = uVar18 + (uVar15 ^ uVar16 & (uVar17 ^ uVar15)) + iVar19 + DAT_000126a8;
  uVar18 = (uVar18 >> 0x19 | uVar18 * 0x80) + uVar16;
  iVar12 = param_2[0xd];
  uVar15 = uVar15 + (uVar17 ^ uVar18 & (uVar16 ^ uVar17)) + iVar12 + DAT_000126ac;
  uVar15 = (uVar15 >> 0x14 | uVar15 * 0x1000) + uVar18;
  iVar10 = param_2[0xe];
  uVar17 = uVar17 + (uVar16 ^ uVar15 & (uVar18 ^ uVar16)) + iVar10 + DAT_000126b0;
  uVar17 = (uVar17 >> 0xf | uVar17 * 0x20000) + uVar15;
  iVar1 = param_2[0xf];
  uVar16 = uVar16 + (uVar18 ^ uVar17 & (uVar15 ^ uVar18)) + iVar1 + DAT_000126b4;
  uVar16 = (uVar16 >> 10 | uVar16 * 0x400000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar3 + DAT_000126b8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar7 + DAT_000126bc;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar9 + DAT_000126c0;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar2 + DAT_000126c4;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar13 + DAT_000126c8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar11 + DAT_000126cc;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar1 + DAT_000126d0;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar6 + DAT_000126d4;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar8 + DAT_000126d8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar10 + DAT_000126dc;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar5 + DAT_000126e0;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar14 + DAT_000126e4;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ uVar15 & (uVar16 ^ uVar17)) + iVar12 + DAT_000126e8;
  uVar18 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ uVar17 & (uVar18 ^ uVar16)) + iVar4 + DAT_000126ec;
  uVar15 = (uVar15 >> 0x17 | uVar15 * 0x200) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ uVar16 & (uVar15 ^ uVar18)) + iVar20 + DAT_000126f0;
  uVar17 = (uVar17 >> 0x12 | uVar17 * 0x4000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ uVar18 & (uVar17 ^ uVar15)) + iVar19 + DAT_000126f4;
  uVar16 = (uVar16 >> 0xc | uVar16 * 0x100000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar13 + DAT_000126f8;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar14 + DAT_000126fc;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar9 + DAT_00012700;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar10 + DAT_00012704;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar3 + DAT_00012708;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar6 + DAT_0001270c;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar20 + DAT_00012710;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar11 + DAT_00012714;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar12 + DAT_00012718;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar2 + DAT_0001271c;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar5 + DAT_00012720;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar7 + DAT_00012724;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar16 ^ uVar17 ^ uVar15) + iVar8 + DAT_00012728;
  uVar18 = (uVar18 >> 0x1c | uVar18 * 0x10) + uVar16;
  uVar15 = uVar15 + (uVar18 ^ uVar16 ^ uVar17) + iVar19 + DAT_0001272c;
  uVar15 = (uVar15 >> 0x15 | uVar15 * 0x800) + uVar18;
  uVar17 = uVar17 + (uVar15 ^ uVar18 ^ uVar16) + iVar1 + DAT_00012730;
  uVar17 = (uVar17 >> 0x10 | uVar17 * 0x10000) + uVar15;
  uVar16 = uVar16 + (uVar17 ^ uVar15 ^ uVar18) + iVar4 + DAT_00012734;
  uVar16 = (uVar16 >> 9 | uVar16 * 0x800000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar2 + DAT_00012738;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar20 + DAT_0001273c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar10 + DAT_00012740;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar13 + DAT_00012744;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar19 + DAT_00012748;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar5 + DAT_0001274c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar11 + DAT_00012750;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar3 + DAT_00012754;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar14 + DAT_00012758;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar1 + DAT_0001275c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar7 + DAT_00012760;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar12 + DAT_00012764;
  uVar16 = (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  uVar18 = uVar18 + (uVar17 ^ (uVar16 | ~uVar15)) + iVar6 + DAT_00012768;
  uVar18 = (uVar18 >> 0x1a | uVar18 * 0x40) + uVar16;
  uVar15 = uVar15 + (uVar16 ^ (uVar18 | ~uVar17)) + iVar9 + DAT_0001276c;
  uVar15 = (uVar15 >> 0x16 | uVar15 * 0x400) + uVar18;
  uVar17 = uVar17 + (uVar18 ^ (uVar15 | ~uVar16)) + iVar4 + DAT_00012770;
  uVar17 = (uVar17 >> 0x11 | uVar17 * 0x8000) + uVar15;
  uVar16 = uVar16 + (uVar15 ^ (uVar17 | ~uVar18)) + iVar8 + DAT_00012774;
  param_1[3] = param_1[3] + uVar15;
  *param_1 = *param_1 + uVar18;
  param_1[1] = param_1[1] + (uVar16 >> 0xb | uVar16 * 0x200000) + uVar17;
  param_1[2] = param_1[2] + uVar17;
  return;
}


/* 00012778 FUN_00012778 */

void FUN_00012778(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_6c [88];
  
  FUN_00011af4(auStack_6c);
  FUN_00011b34(auStack_6c,param_1,param_2);
  FUN_00011bf4(param_3,auStack_6c);
  return;
}


/* 000127bc FUN_000127bc */

char * FUN_000127bc(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_000127e0,0xff);
  pcVar2 = DAT_000127e0;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 000127e4 FUN_000127e4 */

undefined4 FUN_000127e4(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_000127bc();
  }
  phVar1 = gethostbyname(param_1);
  uVar2 = 0xffffffff;
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 4,*phVar1->h_addr_list,4);
    *param_2 = 2;
    uVar2 = 0;
    param_2[1] = 0;
  }
  return uVar2;
}


/* 00012838 FUN_00012838 */

undefined4 FUN_00012838(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  socklen_t local_c;
  undefined4 local_8;
  
  local_c = 4;
  iVar1 = getsockopt(param_1,1,4,&local_8,&local_c);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = local_8;
  }
  return uVar2;
}


/* 00012874 FUN_00012874 */

int FUN_00012874(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar2 = false;
  iVar1 = FUN_000151a4(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_000117ec(bVar2,DAT_000129a0,DAT_000129a4,0x48);
        return -1;
      }
    }
    local_18 = 5;
    local_1c = 1;
    iVar1 = setsockopt(param_1,1,0xd,&local_1c,8);
    if ((-1 < iVar1) && (iVar1 = connect(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_000117ec(0);
    if (bVar2) {
      FUN_000116e0(0,DAT_000129a0,DAT_000129a4,0x61,DAT_000129a8,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 000129ac FUN_000129ac */

int FUN_000129ac(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  
  bVar2 = false;
  iVar1 = FUN_000151a4(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_000117ec(bVar2,DAT_00012aac,DAT_00012ab0,0x74);
        return -1;
      }
    }
    iVar1 = setsockopt(param_1,1,2,&local_1c,4);
    if ((-1 < iVar1) && (iVar1 = bind(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_000117ec(0);
    if (bVar2) {
      close(param_1);
    }
  }
  return -1;
}


/* 00012ab4 FUN_00012ab4 */

int FUN_00012ab4(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  __fd = FUN_000129ac();
  if (((-1 < __fd) && (iVar1 = FUN_000151a4(param_2,param_3), iVar1 != 0)) &&
     ((*param_2 & 0xffff) == 2)) {
    uStack_18 = 1;
    uStack_14 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&uStack_18,8);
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
    FUN_000117ec(0,DAT_00012b6c,DAT_00012b70,uVar2);
  }
  return -1;
}


/* 00012b74 FUN_00012b74 */

int FUN_00012b74(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_000151a4(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000117ec(bVar2,DAT_00012c30,DAT_00012c34,0xbb);
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_000117ec(0,DAT_00012c30,DAT_00012c34,0xc2);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 00012c38 FUN_00012c38 */

int FUN_00012c38(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  sockaddr local_28;
  
  bVar7 = false;
  iVar1 = FUN_000151a4(param_2,param_3);
  if (iVar1 == 0) {
    FUN_0001189c(0,DAT_00012ea4,DAT_00012ea8,0xd9);
    return -1;
  }
  if (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2) {
    return -1;
  }
  local_2c = 1;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    bVar7 = -1 < param_1;
    if (!bVar7) {
      FUN_000117ec(bVar7,DAT_00012ea4,DAT_00012ea8,0xe4);
      return -1;
    }
  }
  iVar1 = setsockopt(param_1,1,2,&local_2c,4);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_28,0,0x10);
      uVar5 = param_2->sa_data[0];
      uVar6 = param_2->sa_data[1];
      local_28.sa_family._0_1_ = 2;
      local_28.sa_family._1_1_ = 0;
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
      local_28.sa_data[0] = uVar5;
      local_28.sa_data[1] = uVar6;
      iVar1 = bind(param_1,&local_28,0x10);
      if (iVar1 < 0) {
        iVar1 = 0;
        goto LAB_00012e88;
      }
      local_34 = *(undefined4 *)(param_2->sa_data + 2);
      local_30 = 0;
      iVar1 = setsockopt(param_1,0,0x23,&local_34,8);
      bVar8 = iVar1 < 0;
      if (bVar8) {
        iVar1 = 0;
      }
    }
    else {
      uVar2._0_2_ = param_2->sa_family;
      uVar2._2_1_ = param_2->sa_data[0];
      uVar2._3_1_ = param_2->sa_data[1];
      if (uVar2 >> 0x10 == 0) {
        iVar1 = 0;
        do {
          uVar2 = random();
          uVar2 = uVar2 & 0xffff;
          if (uVar2 <= DAT_00012eb0) {
            uVar2 = uVar2 + 5000 & 0xffff;
          }
          param_2->sa_data[0] = (char)uVar2;
          param_2->sa_data[1] = (char)(uVar2 >> 8);
          iVar3 = bind(param_1,param_2,param_3);
          if (-1 < iVar3) break;
          piVar4 = __errno_location();
          iVar1 = iVar1 + 1;
          if (*piVar4 != 0x16) {
            iVar1 = 0;
            goto LAB_00012e88;
          }
        } while (iVar1 < 100);
        if (iVar1 != 100) {
          return param_1;
        }
        iVar1 = 0;
        goto LAB_00012e88;
      }
      iVar1 = bind(param_1,param_2,param_3);
      bVar8 = iVar1 < 0;
      if (bVar8) {
        iVar1 = 0;
      }
    }
    if (!bVar8) {
      return param_1;
    }
  }
LAB_00012e88:
  FUN_000117ec(iVar1);
  if (bVar7) {
    close(param_1);
  }
  return -1;
}


/* 00012ebc FUN_00012ebc */

/* WARNING: Type propagation algorithm not settling */

int FUN_00012ebc(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000117ec(bVar2,DAT_00012fb8,DAT_00012fbc,0x144);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  iVar1 = bind(param_1,local_88,0x70);
  if ((iVar1 == 0) && (iVar1 = listen(param_1,1), iVar1 == 0)) {
    return param_1;
  }
  FUN_000117ec(0);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


/* 00012fc8 FUN_00012fc8 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00012fc8(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  bool bVar3;
  sockaddr local_8c [7];
  
  bVar3 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar3 = -1 < param_1;
    if (!bVar3) {
      FUN_000117ec(0,DAT_000130b0,DAT_000130b4,DAT_000130ac);
      return -1;
    }
  }
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,param_2,0x6b);
  sVar1 = strlen(local_8c[0].sa_data);
  iVar2 = connect(param_1,local_8c,sVar1 + 2);
  if (iVar2 != 0) {
    FUN_000117ec(0,DAT_000130b0,DAT_000130b4,DAT_000130b8);
    if (bVar3) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 000130bc FUN_000130bc */

/* WARNING: Type propagation algorithm not settling */

int FUN_000130bc(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000117ec(0,DAT_0001319c,DAT_000131a0,0x188);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    FUN_000117ec(0,DAT_0001319c,DAT_000131a0,DAT_000131a4);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00013404 FUN_00013404 */

ssize_t FUN_00013404(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t __addr_len;
  ssize_t sVar4;
  undefined4 local_28;
  
  local_28 = 1;
  sVar4 = -1;
  iVar2 = setsockopt(param_1,1,6,&local_28,4);
  if (iVar2 < 0) {
    FUN_000117ec(0,DAT_00013518,DAT_0001351c,0x208);
  }
  else {
    iVar3 = FUN_000135d0(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0001189c(0,DAT_00013518,DAT_0001351c,DAT_00013520);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          FUN_00014e60(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = FUN_00014e10(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            FUN_000117ec(0,DAT_00013518,DAT_0001351c,DAT_00013524);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      FUN_000138f4(iVar3);
    }
  }
  return sVar4;
}


/* 00013528 FUN_00013528 */

int FUN_00013528(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  
  local_10.revents._1_1_ = 0;
  local_10.revents._0_1_ = 0;
  local_10.events._1_1_ = (undefined1)((uint)param_2 >> 8);
  local_10.events._0_1_ = (undefined1)param_2;
  local_10.fd = param_1;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)CONCAT11(local_10.revents._1_1_,(undefined1)local_10.revents);
  }
  return iVar1;
}


/* 00013580 FUN_00013580 */

undefined4 FUN_00013580(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 000135d0 FUN_000135d0 */

uint FUN_000135d0(int param_1,uint param_2)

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
    iVar2 = ioctl(param_1,DAT_000138d4,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (sVar11 != 0)) {
        FUN_0001189c(0,DAT_000138d8,DAT_000138dc,DAT_000138e0);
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
            iVar2 = FUN_00013580(local_d4,puVar7 + 4);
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
              ioctl(param_1,DAT_000138e4,&local_54);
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
                    ioctl(param_1,DAT_000138e8,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[9] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_000138ec,&local_54);
                    puVar7 = (uint *)calloc(1,0x10);
                    puVar5[10] = (uint)puVar7;
                    *puVar7 = local_44;
                    puVar7[1] = uStack_40;
                    puVar7[2] = uStack_3c;
                    puVar7[3] = uStack_38;
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_000138f0,&local_54);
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


/* 000138f4 FUN_000138f4 */

void FUN_000138f4(void *param_1)

{
  void *pvVar1;
  
  if (param_1 != (void *)0x0) {
    do {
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
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 00013a9c FUN_00013a9c */

char * FUN_00013a9c(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_22c;
  uint local_228;
  uint local_224;
  char acStack_220 [256];
  char acStack_120 [256];
  
  puVar1 = DAT_00013c2c;
  __stream = fopen((char *)*DAT_00013c2c,DAT_00013c30);
  if (__stream == (FILE *)0x0) {
    FUN_000116e0(0,DAT_00013c3c,DAT_00013c40,DAT_00013c44,DAT_00013c38,*puVar1);
    pcVar4 = (char *)0x0;
  }
  else {
    uVar5 = 0;
    *DAT_00013c34 = '\0';
    uVar6 = uVar5;
    uVar7 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_120,0x100,__stream);
      uVar5 = uVar5 + 1;
      if (pcVar4 == (char *)0x0) break;
      if ((uVar5 != 1) || (iVar3 = strncmp(acStack_120,DAT_00013c4c,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_120,DAT_00013c48,acStack_220,&local_224,&local_228,&local_22c);
        uVar2 = local_22c;
        if (iVar3 != 4) {
          FUN_000116e0(0,DAT_00013c3c,DAT_00013c40,DAT_00013c5c,DAT_00013c58);
          return (char *)0x0;
        }
        if ((((*(uint *)(param_1 + 4) & local_22c) == local_224) &&
            (uVar6 < local_22c || uVar6 == 0)) && (local_228 < uVar7)) {
          strcpy(DAT_00013c34,acStack_220);
          uVar6 = uVar2;
          uVar7 = local_228;
        }
      }
    }
    fclose(__stream);
    pcVar4 = DAT_00013c34;
    if (*DAT_00013c34 == '\0') {
      FUN_000116e0(0,DAT_00013c3c,DAT_00013c40,DAT_00013c54,DAT_00013c50);
      pcVar4 = (char *)0x0;
    }
  }
  return pcVar4;
}


/* 00013c60 FUN_00013c60 */

char * FUN_00013c60(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s2;
  int iVar3;
  void *pvVar4;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar2 = (char *)FUN_000135d0(param_1,0x12);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((*param_2 & 0xffff) == 2) {
    __s2 = (char *)FUN_00013a9c(param_2);
    __s1 = pcVar2;
    pcVar1 = __s2;
    while (pcVar1 != (char *)0x0) {
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 == 0) {
        __dest = (char *)malloc(0x30);
        if (__dest != (char *)0x0) {
          memset(__dest,0,0x30);
          strcpy(__dest,__s1);
          pvVar4 = malloc(0x10);
          *(void **)(__dest + 0x1c) = pvVar4;
          FUN_00014ed4(pvVar4,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
      __s1 = *(char **)(__s1 + 0x2c);
      pcVar1 = __s1;
    }
  }
  FUN_000138f4(pcVar2);
  return __dest;
}


/* 00013d24 FUN_00013d24 */

void FUN_00013d24(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00013e14,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_00013e18);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_00013e1c);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_00013e20);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_00013e24);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_00013e28);
  }
  puts(DAT_00013e2c);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00013e30,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00013e34,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_00013e38,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_00014f84(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00013e3c,uVar1);
    return;
  }
  return;
}


/* 00013e40 FUN_00013e40 */

undefined1 * FUN_00013e40(undefined4 param_1,uint param_2)

{
  undefined1 *__s;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  socklen_t local_90;
  pollfd local_8c;
  undefined4 local_84;
  timeval local_80;
  char acStack_78 [12];
  undefined4 local_6c;
  undefined4 local_68;
  char acStack_64 [32];
  sockaddr local_44;
  sockaddr sStack_34;
  
  __s = DAT_0001416c;
  iVar1 = FUN_000151a4(DAT_0001416c,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_00014170 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0001189c(0,DAT_00014174,DAT_00014178,DAT_0001417c);
  }
  else {
    pcVar2 = getenv(DAT_00014180);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_00014184), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_00014188;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_0001418c);
    }
    local_84 = 0x10;
    iVar1 = FUN_00015158(acStack_64,&sStack_34,&local_84);
    if (iVar1 < 0) {
      FUN_000116e0(0,DAT_00014174,DAT_00014178,DAT_00014194,DAT_00014190);
    }
    else {
      FUN_000116e0(0,DAT_00014174,DAT_00014178,DAT_0001419c,DAT_00014198,acStack_64);
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_00012c38(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        FUN_000117ec(0,DAT_00014174,DAT_00014178,DAT_000141a0);
        return (undefined1 *)0x0;
      }
      iVar7 = 7;
      do {
        pcVar2 = (char *)*DAT_000141ac;
        sVar3 = strlen(pcVar2);
        iVar7 = iVar7 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        uVar6 = DAT_000141a4;
        if (sVar4 < 0) {
LAB_00014034:
          FUN_000117ec(0,DAT_00014174,DAT_00014178,uVar6);
          break;
        }
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        uVar6 = DAT_000141a8;
        if (iVar5 < 0) goto LAB_00014034;
        if (iVar5 < 1) {
          FUN_0001189c(0,DAT_00014174,DAT_00014178,DAT_000141b0);
        }
        else if (((byte)local_8c.revents & 1) != 0) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar4 < 0) {
            uVar6 = 0x3d4;
            goto LAB_00014034;
          }
          iVar5 = strncmp(acStack_78,DAT_000141b4,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar7 = DAT_000141b8;
            *(undefined4 *)(__s + 4) = local_6c;
            *(char *)(iVar7 + 1) = (char)((uint)local_68 >> 8);
            close(iVar1);
            return (undefined1 *)(iVar7 + -2);
          }
        }
      } while (iVar7 != -1);
      close(iVar1);
    }
  }
  return (undefined1 *)0x0;
}


/* 000141bc FUN_000141bc */

undefined1 * FUN_000141bc(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_000142e0;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_000142e0,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_000142e4);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_000142e8);
    lVar4 = DAT_000142ec;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00015dcc(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00014f84(DAT_000142e0,0x10);
      FUN_000116e0(0,DAT_000142d4,DAT_000142d8,DAT_000142fc,DAT_000142f8,uVar5);
      return DAT_000142e0;
    }
    FUN_000116e0(0,DAT_000142d4,DAT_000142d8,DAT_000142f4,DAT_000142f0,iVar3);
  }
  else {
    FUN_0001189c(0,DAT_000142d4,DAT_000142d8,DAT_000142dc);
  }
  return (undefined1 *)0x0;
}


/* 00014300 FUN_00014300 */

int FUN_00014300(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00013e40();
  if ((iVar1 == 0) && (iVar1 = FUN_000141bc(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 0001433c FUN_0001433c */

undefined4 FUN_0001433c(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_00014430;
  if (iVar1 < 0) {
LAB_00014410:
    FUN_0001189c(0,DAT_00014428,DAT_0001442c,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_00014434,acStack_3c);
    if (iVar1 < 0) {
      FUN_000116e0();
    }
    else {
      uVar2 = FUN_00014e10(auStack_2c,DAT_00014428,DAT_0001442c,DAT_00014438);
      iVar1 = FUN_00014f20(param_2,*param_3,auStack_2c,uVar2);
      uVar2 = DAT_00014440;
      if (iVar1 < 0) goto LAB_00014410;
      *param_3 = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00014444 FUN_00014444 */

undefined4 FUN_00014444(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  socklen_t local_a0;
  sockaddr local_9c [8];
  
  local_a0 = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_a0);
  if (-1 < iVar1) {
    if ((local_9c[0]._0_4_ & 0xffff) != 2) {
      return 0xffffffff;
    }
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0001464c);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_000151a4(param_2,*param_3);
        if (iVar1 == 0) {
          local_9c[0].sa_family = local_9c[0]._1_2_;
          memset(param_2,0,*param_3);
          param_2[1] = (char)(local_9c[0].sa_family >> 8);
          *param_2 = (char)local_9c[0].sa_family;
        }
        uVar5 = FUN_00013c60(param_1,param_2);
        iVar1 = (int)uVar5;
        if (iVar1 != 0) {
          uVar3 = FUN_00014e10(*(undefined4 *)(iVar1 + 0x1c),(int)((ulonglong)uVar5 >> 0x20));
          iVar4 = FUN_00014f20(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
          if (-1 < iVar4) {
            FUN_000138f4(iVar1);
            return 0;
          }
          FUN_000138f4(iVar1);
        }
      }
      else {
        uVar5 = FUN_0001433c(pcVar2,param_2,param_3);
        if (-1 < (int)uVar5) {
          iVar1 = FUN_00014e38(local_9c,(int)((ulonglong)uVar5 >> 0x20));
          if (0 < iVar1) {
            FUN_000116e0(0,DAT_0001463c,DAT_00014640,DAT_00014658,DAT_00014654,iVar1);
            FUN_00014e60(param_2,iVar1);
            return 0;
          }
          uVar3 = FUN_00014e10(local_9c);
          uVar3 = FUN_00014f84(local_9c,uVar3);
          FUN_000116e0(0,DAT_0001463c,DAT_00014640,DAT_00014660,DAT_0001465c,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_00014f20(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0001189c(0);
  return 0xffffffff;
}


/* 0001466c FUN_0001466c */

undefined4 FUN_0001466c(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  byte *local_2c;
  undefined4 local_28;
  
  puVar7 = &stack0xffffffdc;
  uVar6 = 0;
  iVar4 = 0;
  if ((*(byte *)(*DAT_000147a8 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  do {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    pbVar1 = local_2c;
    bVar8 = param_1 == local_2c;
    param_1 = local_2c + 1;
    if (bVar8) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    iVar5 = iVar4 + 1;
    if ((iVar4 < 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < uVar2) {
      return 0xffffffff;
    }
    puVar7[-4] = (char)uVar2;
    puVar7 = puVar7 + 1;
    iVar4 = iVar5;
  } while (iVar5 < 4);
  if (*local_2c == 0x3a) {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    if (((param_1 == local_2c) || (*piVar3 == 0x22)) || (0xffff < uVar2)) {
      return 0xffffffff;
    }
    uVar6 = (undefined2)uVar2;
  }
  param_2[3] = (char)uVar6;
  *param_2 = 2;
  *(undefined4 *)(param_2 + 4) = local_28;
  param_2[1] = 0;
  param_2[2] = (char)((ushort)uVar6 >> 8);
  return 0;
}


/* 000147ac FUN_000147ac */

int FUN_000147ac(undefined4 param_1)

{
  int __fd;
  int iVar1;
  undefined4 local_30;
  sockaddr local_2c;
  
  local_30 = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    FUN_000117ec(0,DAT_000148b0,DAT_000148b4,0x40);
  }
  else {
    memset(&local_2c,0,0x10);
    local_2c.sa_data[1] = (char)param_1;
    local_2c.sa_family._0_1_ = 2;
    local_2c.sa_family._1_1_ = 0;
    local_2c.sa_data[0] = (char)((uint)param_1 >> 8);
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    iVar1 = setsockopt(__fd,1,2,&local_30,4);
    if (-1 < iVar1) {
      iVar1 = bind(__fd,&local_2c,0x10);
      if (-1 < iVar1) {
        return __fd;
      }
      FUN_000117ec(0,DAT_000148b0,DAT_000148b4,0x50);
    }
    close(__fd);
  }
  return -1;
}


/* 000148b8 FUN_000148b8 */

void FUN_000148b8(uint *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  if ((int)param_1[3] < (int)param_1[1]) {
    *(undefined1 *)(param_1[2] + (*param_1 & 0xffff)) = param_2;
    uVar1 = FUN_000164ac((*param_1 & 0xffff) + 1,param_1[1]);
    param_1[3] = param_1[3] + 1;
    *(char *)((int)param_1 + 1) = (char)((ushort)uVar1 >> 8);
    *(char *)param_1 = (char)uVar1;
    return;
  }
  if ((char)param_1[4] != -1) {
    *(char *)(param_1 + 4) = (char)param_1[4] + '\x01';
  }
  return;
}


/* 0001492c FUN_0001492c */

undefined1 FUN_0001492c(uint *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  uVar2 = param_1[3];
  if (0 < (int)uVar2) {
    uVar3 = *(undefined1 *)(param_1[2] + (*param_1 >> 0x10));
    uVar1 = FUN_000164ac((*param_1 >> 0x10) + 1,param_1[1]);
    param_1[3] = uVar2 - 1;
    *(char *)((int)param_1 + 3) = (char)((ushort)uVar1 >> 8);
    *(char *)((int)param_1 + 2) = (char)uVar1;
  }
  return uVar3;
}


/* 0001497c FUN_0001497c */

undefined4 FUN_0001497c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 000149a4 FUN_000149a4 */

void FUN_000149a4(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_2;
  param_1[0x10] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


/* 000149b0 FUN_000149b0 */

void FUN_000149b0(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte local_420 [1024];
  
  puVar2 = &stack0xffffffe0;
  uVar5 = 0;
  uVar6 = 0;
  sVar1 = strlen(param_3);
  iVar7 = 0;
  puVar3 = puVar2;
  do {
    *(int *)(puVar3 + -0x400) = iVar7;
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 4;
  } while (iVar7 < 0x100);
  iVar7 = 0;
  uVar4 = 0;
  iVar8 = 0xff;
  do {
    iVar9 = *(int *)(puVar2 + -0x400);
    uVar4 = (uint)(byte)param_3[iVar7] + uVar4 + iVar9 & 0xff;
    iVar7 = iVar7 + 1;
    if ((int)sVar1 <= iVar7) {
      iVar7 = 0;
    }
    iVar8 = iVar8 + -1;
    *(undefined4 *)(puVar2 + -0x400) = *(undefined4 *)(local_420 + uVar4 * 4);
    puVar2 = puVar2 + 4;
    *(int *)(local_420 + uVar4 * 4) = iVar9;
  } while (-1 < iVar8);
  iVar7 = 0;
  if (0 < param_2) {
    do {
      uVar6 = uVar6 + 1 & 0xff;
      iVar9 = *(int *)(local_420 + uVar6 * 4);
      uVar5 = uVar5 + iVar9 & 0xff;
      iVar8 = *(int *)(local_420 + uVar5 * 4);
      *(int *)(local_420 + uVar6 * 4) = iVar8;
      *(int *)(local_420 + uVar5 * 4) = iVar9;
      *(byte *)(param_1 + iVar7) =
           *(byte *)(param_1 + iVar7) ^ local_420[(iVar9 + iVar8 & 0xffU) * 4];
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  return;
}


/* 00014ab0 FUN_00014ab0 */

void FUN_00014ab0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 00014ac0 FUN_00014ac0 */

void FUN_00014ac0(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    thunk_FUN_000159b0();
  }
  __ptr = (void *)param_1[1];
  if ((void *)param_1[1] != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 00014af8 FUN_00014af8 */

void FUN_00014af8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    pcVar3 = *(code **)(iVar1 + 8);
    param_1[1] = *(int *)(iVar1 + 0xc);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_000119fc(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_00011a24(pcVar3);
    if (param_1[1] != 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_000159b0();
  }
                    /* WARNING: Could not recover jumptable at 0x00014bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


/* 00014b54 FUN_00014b54 */

undefined4 FUN_00014b54(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00015ba4(0,param_1,DAT_00014ba0,DAT_00014ba4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = FUN_00015bfc(*param_1,0xffffffff);
  return uVar2;
}


/* 00014bc0 FUN_00014bc0 */

undefined4 FUN_00014bc0(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00014ca0();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  *__s = param_4;
  __s[1] = param_2;
  __s[2] = param_3;
  memset(__s + 4,0,0x50);
  thunk_FUN_000108ac(__s + 4,0x14);
  piVar2 = *(int **)(param_1 + 4);
  if ((piVar2 == (int *)0x0) || (param_4 < *piVar2)) {
    *(int **)(param_1 + 4) = __s;
    __s[3] = (int)piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_00014b54(param_1);
    }
  }
  else {
    iVar3 = piVar2[3];
    while (iVar3 != 0) {
      piVar1 = (int *)piVar2[3];
      if (*piVar1 < param_4) {
        __s[3] = (int)piVar1;
        piVar2[3] = (int)__s;
        return 0;
      }
      piVar2 = piVar1;
      iVar3 = piVar1[3];
    }
    piVar2[3] = (int)__s;
    __s[3] = 0;
  }
  return 0;
}


/* 00014ca0 FUN_00014ca0 */

void FUN_00014ca0(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  void *__ptr;
  code *UNRECOVERED_JUMPTABLE_00;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    iVar2 = *(int *)((int)__ptr + 0xc);
    pvVar1 = __ptr;
    while( true ) {
      if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014d2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
        return;
      }
      __ptr = *(void **)((int)pvVar1 + 0xc);
      if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) break;
      iVar2 = *(int *)((int)__ptr + 0xc);
      pvVar1 = __ptr;
    }
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
                    /* WARNING: Could not recover jumptable at 0x00014cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


/* 00014e10 FUN_00014e10 */

undefined4 FUN_00014e10(uint *param_1)

{
  if ((*param_1 & 0xffff) == 1) {
    return 0x70;
  }
  return 0x10;
}


/* 00014e38 FUN_00014e38 */

uint FUN_00014e38(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = 0xffffffff;
  if ((uVar2 & 0xffff) == 2) {
    uVar1 = (uVar2 & 0xffff0000) >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  return uVar1;
}


/* 00014e60 FUN_00014e60 */

undefined4 FUN_00014e60(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((*param_1 & 0xffff) == 2) {
    *(char *)((int)param_1 + 3) = (char)param_2;
    *(char *)((int)param_1 + 2) = (char)((uint)param_2 >> 8);
    uVar1 = param_2;
  }
  return uVar1;
}


/* 00014e98 FUN_00014e98 */

void FUN_00014e98(int *param_1,int *param_2)

{
  size_t __n;
  
  if (*param_1 * 0x10000 == *param_2 * 0x10000) {
    __n = FUN_00014e10(param_1);
    memcmp(param_1,param_2,__n);
    return;
  }
  return;
}


/* 00014ed4 FUN_00014ed4 */

size_t FUN_00014ed4(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  __n = 0xffffffff;
  iVar1 = FUN_000151a4(param_2,0);
  if (iVar1 != 0) {
    __n = FUN_00014e10(param_2);
    memcpy(param_1,param_2,__n);
  }
  return __n;
}


/* 00014f20 FUN_00014f20 */

uint FUN_00014f20(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  uint uVar2;
  
  iVar1 = FUN_000151a4(param_3,param_4);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    __n = FUN_00014e10(param_3);
    uVar2 = 0xffffffff;
    if (__n <= param_2) {
      memcpy(param_1,param_3,__n);
      uVar2 = __n;
    }
  }
  return uVar2;
}


/* 00014f84 FUN_00014f84 */

char * FUN_00014f84(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_00015010,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_00015010, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_00015014);
      strcat(DAT_00015010,acStack_10);
      pcVar1 = DAT_00015010;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


/* 00015018 FUN_00015018 */

undefined4 FUN_00015018(byte *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  byte *local_2c;
  undefined4 local_28;
  
  puVar7 = &stack0xffffffdc;
  uVar6 = 0;
  iVar4 = 0;
  if ((*(byte *)(*DAT_00015154 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  do {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    pbVar1 = local_2c;
    bVar8 = param_1 == local_2c;
    param_1 = local_2c + 1;
    if (bVar8) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    iVar5 = iVar4 + 1;
    if ((iVar4 < 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < uVar2) {
      return 0xffffffff;
    }
    puVar7[-4] = (char)uVar2;
    puVar7 = puVar7 + 1;
    iVar4 = iVar5;
  } while (iVar5 < 4);
  if (*local_2c == 0x3a) {
    uVar2 = strtol((char *)param_1,(char **)&local_2c,10);
    if (((param_1 == local_2c) || (*piVar3 == 0x22)) || (0xffff < uVar2)) {
      return 0xffffffff;
    }
    uVar6 = (undefined2)uVar2;
  }
  param_2[3] = (char)uVar6;
  *param_2 = 2;
  *(undefined4 *)(param_2 + 4) = local_28;
  param_2[1] = 0;
  param_2[2] = (char)((ushort)uVar6 >> 8);
  return 0;
}


/* 00015158 FUN_00015158 */

undefined4 FUN_00015158(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  iVar1 = FUN_00015018(param_1,&local_90);
  if ((iVar1 == 0) && (0xf < *param_3)) {
    *param_2 = local_90;
    param_2[1] = uStack_8c;
    param_2[2] = uStack_88;
    param_2[3] = uStack_84;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 000151a4 FUN_000151a4 */

undefined4 FUN_000151a4(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 & 0xffff) == 2) {
    uVar1 = 1;
    if (param_2 - 1U < 0xf) {
      FUN_0001189c(0,DAT_000151ec,DAT_000151f0,0xb4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 000151f4 FUN_000151f4 */

uint FUN_000151f4(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_000151a4();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


/* 00015238 FUN_00015238 */

int FUN_00015238(char *param_1)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  sockaddr local_84 [7];
  
  __fd = socket(1,2,0);
  if (__fd < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf((FILE *)*DAT_00015320,DAT_00015324,pcVar2);
  }
  else {
    memset(local_84,0,0x70);
    local_84[0].sa_family._0_1_ = 1;
    local_84[0].sa_family._1_1_ = 0;
    if (*param_1 == '\0') {
      __n = strlen(param_1 + 1);
      memcpy(local_84[0].sa_data + 1,param_1 + 1,__n);
    }
    else {
      unlink(param_1);
      strncpy(local_84[0].sa_data,param_1,0x6b);
    }
    iVar3 = bind(__fd,local_84,0x70);
    if (iVar3 == 0) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}


/* 00015328 FUN_00015328 */

ssize_t FUN_00015328(void *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  char cStack_34;
  char acStack_33 [31];
  
  piVar1 = DAT_000153e0;
  if (*DAT_000153e0 < 0) {
    memset(&cStack_34,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_33,DAT_000153e4,_Var2);
    iVar3 = FUN_00015238(&cStack_34);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(&cStack_34);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_000153e8,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


/* 000153ec FUN_000153ec */

ssize_t FUN_000153ec(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  piVar1 = DAT_00015474;
  sVar2 = -1;
  local_84 = 0x70;
  if (-1 < *DAT_00015474) {
    memset(param_1,0,param_2);
    sVar2 = recvfrom(*piVar1,param_1,param_2,0x100,asStack_80,&local_84);
    if (sVar2 < 0) {
      close(*piVar1);
      sVar2 = 0;
      *piVar1 = -1;
    }
  }
  return sVar2;
}


/* 00015478 FUN_00015478 */

char * FUN_00015478(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = DAT_00015504;
  memset(DAT_00015504,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_00015508,param_1);
  iVar1 = FUN_00015328(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_000153ec(pcVar2,DAT_0001550c);
  if (-1 < iVar1) {
    pcVar3 = (char *)0x0;
    if (*pcVar2 == '>') {
      pcVar3 = pcVar2 + 1;
      pcVar2[iVar1] = '\0';
    }
    return pcVar3;
  }
  return (char *)0x0;
}


/* 00015510 FUN_00015510 */

void FUN_00015510(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_118 [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_118,0xff,param_1,&uStack_c);
  FUN_00015478(acStack_118);
  return;
}


/* 0001554c FUN_0001554c */

int FUN_0001554c(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_000155d4,0x200,DAT_000155d0,param_1,param_2);
  iVar1 = FUN_00015328(DAT_000155d4,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000153ec(DAT_000155d4,0x200);
  iVar1 = strncmp(DAT_000155d4,DAT_000155d8,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


/* 000155dc FUN_000155dc */

undefined4 FUN_000155dc(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_00015328(DAT_000156b4,5);
  if (-1 < iVar2) {
    while (pcVar3 = DAT_000156b8, iVar2 = FUN_000153ec(DAT_000156b8,DAT_000156bc), -1 < iVar2) {
      pcVar3[iVar2] = '\0';
      iVar2 = strcmp(DAT_000156c0,pcVar3);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*pcVar3 == '>') && (!bVar1)) {
        pcVar3 = strchr(pcVar3 + 1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        __s = pcVar3 + 1;
        *pcVar3 = bVar1;
        if (pcVar3[1] == '\"') {
          __s = pcVar3 + 2;
          pcVar3 = strchr(__s,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = bVar1;
          }
        }
        iVar2 = (*param_1)(param_2,DAT_000156c4,__s);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 000158b8 FUN_000158b8 */

undefined4 FUN_000158b8(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((((param_1 <= param_3) && (uVar1 = 0xffffffff, param_3 <= param_1)) &&
      (uVar1 = 1, param_2 <= param_4)) && (uVar1 = 0xffffffff, param_4 <= param_2)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 000158e8 FUN_000158e8 */

void FUN_000158e8(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  param_2 = param_2 - param_4;
  if (param_2 < 0) {
    param_1 = param_1 + -1;
  }
  param_5[1] = param_2;
  if (param_2 < 0) {
    param_5[1] = param_2 + 1000000;
  }
  *param_5 = param_1 - param_3;
  return;
}


/* 00015920 FUN_00015920 */

undefined4 FUN_00015920(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_000159ac;
  iVar3 = *DAT_000159ac;
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_000158b8(uVar5,uVar6,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    if (0 < iVar2) {
      iVar2 = *(int *)(iVar3 + 0x10);
      while (iVar2 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        iVar2 = FUN_000158b8(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
        if (iVar2 < 1) break;
        iVar3 = iVar4;
        iVar2 = *(int *)(iVar4 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      *(int *)(iVar3 + 0x10) = param_1;
      return 0;
    }
  }
  *(int *)(param_1 + 0x10) = iVar3;
  *piVar1 = param_1;
  return 0;
}


/* 000159b0 FUN_000159b0 */

undefined4 FUN_000159b0(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_00015a0c;
  piVar1 = (int *)0x0;
  while( true ) {
    __ptr = piVar2;
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar2 = (int *)__ptr[4];
    piVar1 = __ptr;
  }
  if (piVar1 == (int *)0x0) {
    *DAT_00015a0c = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 00015a10 FUN_00015a10 */

void FUN_00015a10(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_00015aac;
  if (DAT_00015aac < (uint)local_1c.tv_usec) {
    local_1c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = FUN_000162a4(uVar4,1000);
  iVar3 = FUN_000163ec(uVar4,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_1c.tv_usec) {
    iVar2 = iVar2 + 1;
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
  }
  local_1c.tv_sec = local_1c.tv_sec + iVar2;
  param_1[1] = local_1c.tv_sec;
  param_1[2] = local_1c.tv_usec;
  FUN_00015920(param_1);
  return;
}


/* 00015ab0 FUN_00015ab0 */

int FUN_00015ab0(void)

{
  int *piVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int iVar4;
  int *__ptr;
  int iVar5;
  int iVar6;
  timeval local_28;
  
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  if (DAT_00015b9c < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var3 = local_28.tv_usec;
    _Var2 = local_28.tv_sec;
    piVar1 = DAT_00015ba0;
    __ptr = (int *)*DAT_00015ba0;
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar5 = __ptr[1];
    iVar6 = __ptr[2];
    iVar4 = FUN_000158b8(local_28.tv_sec,local_28.tv_usec,iVar5,iVar6);
    if (iVar4 < 0) break;
    iVar4 = __ptr[3];
    iVar5 = *__ptr;
    *piVar1 = __ptr[4];
    __ptr[3] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00015a10(__ptr);
    }
    (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
  }
  FUN_000158e8(iVar5,iVar6,_Var2,_Var3,&local_28);
  iVar4 = FUN_0001633c(local_28.tv_usec,1000);
  return local_28.tv_sec * 1000 + iVar4;
}


/* 00015ba4 FUN_00015ba4 */

undefined4 *
FUN_00015ba4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
  }
  return puVar1;
}


/* 00015be4 FUN_00015be4 */

void FUN_00015be4(void *param_1)

{
  FUN_000159b0();
  free(param_1);
  return;
}


/* 00015bfc FUN_00015bfc */

void FUN_00015bfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_000159b0();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = param_1;
    FUN_00015a10();
    return;
  }
  return;
}


/* 00015c34 FUN_00015c34 */

void FUN_00015c34(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  FUN_00015be4(param_1[2]);
  free(param_1);
  return;
}


/* 00015c5c FUN_00015c5c */

void FUN_00015c5c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = FUN_00015ba4(param_1,param_2,param_3,DAT_00015ca0);
  puVar1[2] = uVar2;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_00015bfc(uVar2,1);
  return;
}


/* 00015ca4 FUN_00015ca4 */

void FUN_00015ca4(void)

{
  if (*(code **)PTR_DAT_00015cd4 != (code *)0x0) {
    (**(code **)PTR_DAT_00015cd4)(*(undefined4 *)PTR_DAT_00015cd8);
  }
  signal(0xe,(__sighandler_t)PTR_FUN_00015cdc);
  return;
}


/* 00015d1c FUN_00015d1c */

void FUN_00015d1c(int param_1,int param_2)

{
  itimerval local_1c;
  
  local_1c.it_interval.tv_sec = FUN_0001633c(param_2,1000);
  local_1c.it_interval.tv_usec = param_2 * 1000;
  local_1c.it_value.tv_sec = FUN_0001633c(param_1,1000);
  local_1c.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_00015d94);
  setitimer(ITIMER_REAL,&local_1c,(itimerval *)0x0);
  return;
}


/* 00015d98 FUN_00015d98 */

void FUN_00015d98(void)

{
  itimerval iStack_18;
  
  memset(&iStack_18,0,0x10);
  setitimer(ITIMER_REAL,&iStack_18,(itimerval *)0x0);
  return;
}


/* 00015dcc FUN_00015dcc */

void FUN_00015dcc(void)

{
  return;
}


/* 00015dd0 FUN_00015dd0 */

void * FUN_00015dd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(*(size_t *)(param_1 + 4));
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,*(size_t *)(param_1 + 4));
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(__s,&uStack_c);
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


/* 00015e48 FUN_00015e48 */

void FUN_00015e48(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 00015e70 FUN_00015e70 */

undefined4 FUN_00015e70(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
    return uVar1;
  }
  memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 4);
}


/* 00015eb8 FUN_00015eb8 */

void * FUN_00015eb8(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if ((__ptr != (void *)0x0) && (iVar1 = FUN_00015e70(param_1,__ptr,param_2), iVar1 < 0)) {
    free(__ptr);
    __ptr = (void *)0x0;
  }
  return __ptr;
}


/* 00016100 FUN_00016100 */

int * FUN_00016100(int *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  int *__s;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = param_2 + 3U & 0xfffffffc;
    piVar4 = (int *)*param_1;
    if (DAT_00016218 < uVar5) {
      FUN_000116e0(0,DAT_00016220,DAT_00016224,0x6d,DAT_0001621c,DAT_00016218,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (piVar4 != (int *)0x0) {
      uVar2 = piVar4[2];
      while (uVar2 < uVar5) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_000161ac;
        uVar2 = piVar4[2];
      }
      if (piVar4 != (int *)0x0) {
        iVar3 = piVar4[2];
        piVar4[2] = piVar4[2] - uVar5;
        return (int *)((int)piVar4 + (piVar4[1] - iVar3) + 0xc);
      }
    }
LAB_000161ac:
    uVar1 = 0xc;
    for (uVar2 = uVar5 + 8 >> 0xc; uVar2 != 0; uVar2 = uVar2 >> 1) {
      uVar1 = uVar1 + 1;
    }
    __size = 1 << (uVar1 & 0xff);
    __s = (int *)malloc(__size);
    piVar4 = __s;
    if (__s != (int *)0x0) {
      memset(__s,0,__size);
      *__s = *param_1;
      piVar4 = __s + 3;
      *param_1 = (int)__s;
      __s[2] = (__size - 8) - uVar5;
      __s[1] = __size - 8;
    }
  }
  return piVar4;
}


/* 00016228 FUN_00016228 */

void FUN_00016228(int *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined4 *)0x0) {
    do {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined4 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 00016258 FUN_00016258 */

int FUN_00016258(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  iVar3 = 0;
  if (bVar1 == 0) {
    return 0;
  }
  param_2 = param_2 + -1;
  if (param_2 != -1) {
    do {
      uVar2 = (uint)bVar1;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      param_2 = param_2 + -1;
      iVar3 = (iVar3 + ((int)(uVar2 << 0x18) >> 0x14) + ((int)(uVar2 << 0x18) >> 0x1c)) * 0xb;
      if (bVar1 == 0) {
        return iVar3;
      }
    } while (param_2 != -1);
    return iVar3;
  }
  return 0;
}


/* 000162a4 FUN_000162a4 */

uint FUN_000162a4(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    FUN_00016580();
    return 0;
  }
  uVar2 = 1;
  uVar1 = 0;
  if (param_2 <= param_1) {
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      bVar3 = param_1 == 0;
      if (!bVar3) {
        uVar2 = uVar2 >> 4;
        bVar3 = uVar2 == 0;
      }
      if (bVar3) break;
      param_2 = param_2 >> 4;
    }
  }
  return uVar1;
}


/* 0001633c FUN_0001633c */

uint FUN_0001633c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_1 ^ param_2;
  uVar2 = 1;
  uVar1 = 0;
  bVar4 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar4) {
    FUN_00016580();
    return 0;
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_2 <= param_1) {
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      bVar4 = param_1 == 0;
      if (!bVar4) {
        uVar2 = uVar2 >> 4;
        bVar4 = uVar2 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
    }
  }
  if ((int)uVar3 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* 000163ec FUN_000163ec */

uint FUN_000163ec(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    FUN_00016580();
    return 0;
  }
  bVar4 = param_2 != 0;
  if (param_2 != 1) {
    bVar4 = param_2 <= param_1;
  }
  if (param_2 == 1 || param_1 == param_2) {
    param_1 = 0;
  }
  if (bVar4) {
    uVar2 = 1;
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      uVar1 = 0;
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar2 >> 1 | uVar2 << 0x1f;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2 | uVar2 << 0x1e;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 << 0x1d;
      }
      bVar4 = param_1 == 0;
      uVar3 = uVar2;
      if (!bVar4) {
        uVar3 = uVar2 >> 4;
        bVar4 = uVar3 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
      uVar2 = uVar3;
    }
    uVar1 = uVar1 & 0xe0000000;
    if (uVar1 != 0 && (uVar2 & 7) != 0) {
      if ((uVar2 << 0x1d & uVar1) != 0) {
        param_1 = param_1 + (param_2 >> 3);
      }
      if ((uVar1 & (uVar2 >> 2 | uVar2 << 0x1e)) != 0) {
        param_1 = param_1 + (param_2 >> 2);
      }
      if ((uVar1 & (uVar2 >> 1 | uVar2 << 0x1f)) != 0) {
        param_1 = param_1 + (param_2 >> 1);
      }
    }
    return param_1;
  }
  return param_1;
}


/* 000164ac FUN_000164ac */

uint FUN_000164ac(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar5) {
    FUN_00016580();
    return 0;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (param_2 <= uVar1) {
    uVar3 = 1;
    for (; param_2 < 0x10000000 && param_2 < uVar1; param_2 = param_2 << 4) {
      uVar3 = uVar3 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < uVar1; param_2 = param_2 << 1) {
      uVar3 = uVar3 << 1;
    }
    while( true ) {
      uVar2 = 0;
      if (param_2 <= uVar1) {
        uVar1 = uVar1 - param_2;
      }
      if (param_2 >> 1 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 1);
        uVar2 = uVar3 >> 1 | uVar3 << 0x1f;
      }
      if (param_2 >> 2 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 2);
        uVar2 = uVar2 | uVar3 >> 2 | uVar3 << 0x1e;
      }
      if (param_2 >> 3 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 3);
        uVar2 = uVar2 | uVar3 << 0x1d;
      }
      bVar5 = uVar1 == 0;
      uVar4 = uVar3;
      if (!bVar5) {
        uVar4 = uVar3 >> 4;
        bVar5 = uVar4 == 0;
      }
      if (bVar5) break;
      param_2 = param_2 >> 4;
      uVar3 = uVar4;
    }
    uVar2 = uVar2 & 0xe0000000;
    if (uVar2 != 0 && (uVar3 & 7) != 0) {
      if ((uVar3 << 0x1d & uVar2) != 0) {
        uVar1 = uVar1 + (param_2 >> 3);
      }
      if ((uVar2 & (uVar3 >> 2 | uVar3 << 0x1e)) != 0) {
        uVar1 = uVar1 + (param_2 >> 2);
      }
      if ((uVar2 & (uVar3 >> 1 | uVar3 << 0x1f)) != 0) {
        uVar1 = uVar1 + (param_2 >> 1);
      }
    }
  }
  if ((int)param_1 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* 00016580 FUN_00016580 */

void FUN_00016580(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


/* 0001659c FUN_0001659c */

void FUN_0001659c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000165c4 + 0x165b0 + DAT_000165c8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


/* 000165cc FUN_000165cc */

void FUN_000165cc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *__ptr;
  
  puVar1 = DAT_00016600;
  __ptr = DAT_00016600 + -1;
  if ((code *)DAT_00016600[-1] == (code *)0xffffffff) {
    return;
  }
  iVar2 = (*(code *)DAT_00016600[-1])();
  (*(code *)*puVar1)(iVar2 + 4);
  FUN_00015be4(puVar1[1]);
  free(__ptr);
  return;
}


/* 0001660c _DT_FINI */

void _DT_FINI(void)

{
  FUN_000095ac();
  return;
}


