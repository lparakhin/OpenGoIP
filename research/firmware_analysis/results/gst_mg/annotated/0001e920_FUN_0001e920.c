/* 0001e920 FUN_0001e920 */

undefined4 FUN_0001e920(int param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  sockaddr local_40;
  socklen_t local_30;
  int local_2c [5];
  
  uVar7 = *param_2 - 2;
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  if (param_3 < 0x10) {
    uVar7 = uVar7 | 1;
  }
  if ((uVar7 != 0) ||
     ((*(int *)(param_2 + 2) != 0 && (*(int *)(param_2 + 2) != *(int *)(param_1 + 0x34))))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 0x28) = 2;
    iVar6 = FUN_000258d4(DAT_0001ea34 /* "relay-bind-ext1" */,0);
    if (iVar6 != 0) {
      FUN_0002a1dc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 2) {
      return 0xffffffff;
    }
    iVar6 = FUN_000258d4(DAT_0001ea30 /* "relay-udp-over-tcp" */,0);
    if (iVar6 == 0) {
      iVar6 = FUN_000258d4(DAT_0001ea38 /* "relay-udp-ext1" */);
      if (iVar6 == 0) {
        *(undefined4 *)(param_1 + 0x28) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x28) = 4;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 5;
    }
    iVar6 = FUN_000258d4(DAT_0001ea34 /* "relay-bind-ext1" */,0);
    if (iVar6 != 0) {
      FUN_0002a1dc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  if (*param_2 != 2) {
LAB_0001e640:
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) == 1) {
    iVar6 = *(int *)(param_1 + 0xc);
  }
  else {
    if (*(int *)(param_1 + 4) != 2) goto LAB_0001e640;
    local_40.sa_data._0_2_ = param_2[1];
    local_40.sa_data[6] = '\0';
    local_40.sa_data[7] = '\0';
    local_40.sa_data[8] = '\0';
    local_40.sa_data[9] = '\0';
    local_40.sa_data[2] = '\0';
    local_40.sa_data[3] = '\0';
    local_40.sa_data[4] = '\0';
    local_40.sa_data[5] = '\0';
    local_40.sa_data[10] = '\0';
    local_40.sa_data[0xb] = '\0';
    local_40.sa_data[0xc] = '\0';
    local_40.sa_data[0xd] = '\0';
    local_40.sa_family = 2;
    if (((local_40.sa_data._0_2_ & 0xff) == 0 && (ushort)local_40.sa_data._0_2_ >> 8 == 0) &&
       (*(int *)(param_1 + 0x500) == 0)) {
      uVar7 = rand();
      uVar1 = DAT_0001e8cc;
      uVar8 = *(uint *)(param_1 + 0x24);
      uVar7 = uVar7 & 0xffff;
      iVar6 = 9;
      if (uVar8 == 0) goto LAB_0001e480;
      do {
        FUN_0002e3a4(uVar7,uVar8 >> 0x10);
        uVar7 = extraout_r1 + uVar8 & 0xffff;
        while( true ) {
          local_40.sa_data._0_2_ = (ushort)(uVar7 << 8) | (ushort)(uVar7 >> 8);
          iVar2 = bind(*(int *)(param_1 + 0xc),&local_40,0x10);
          if (iVar2 == 0) {
            if (iVar6 != 0) goto LAB_0001e4ac;
            goto LAB_0001e728;
          }
          bVar9 = iVar6 == 0;
          iVar6 = iVar6 + -1;
          if (bVar9) goto LAB_0001e4ac;
          uVar7 = rand();
          uVar8 = *(uint *)(param_1 + 0x24);
          uVar7 = uVar7 & 0xffff;
          if (uVar8 != 0) break;
LAB_0001e480:
          if (uVar7 <= uVar1) {
            uVar7 = uVar7 + 2000 & 0xffff;
          }
        }
      } while( true );
    }
    iVar6 = bind(*(int *)(param_1 + 0xc),&local_40,0x10);
    if (iVar6 < 0) goto LAB_0001e728;
LAB_0001e4ac:
    iVar6 = socket(2,1,6);
    if (iVar6 < 0) goto LAB_0001e728;
    *(int *)(param_1 + 0x10) = iVar6;
  }
  FUN_0001df78(iVar6);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar7 = fcntl(iVar6,3,0);
    if (((int)uVar7 < 0) || (iVar2 = fcntl(iVar6,4,uVar7 | 0x800), iVar2 < 0)) {
LAB_0001e728:
      piVar5 = __errno_location();
      *(int *)(param_1 + 0x48) = *piVar5;
      return 0xffffffff;
    }
    memcpy((void *)(param_1 + 100),param_2,0x10);
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x30),0x10);
    if (-1 < iVar2) {
      uVar4 = FUN_0001cb5c(param_1,param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      *(undefined4 *)(param_1 + 0x4c) = 1;
      FUN_00025414(iVar6,4,param_1,DAT_0001e8d0);
LAB_0001e838:
      *(undefined4 *)(param_1 + 0x48) = 0x73;
      if (*(int *)(param_1 + 0x50) == 0) {
        uVar4 = FUN_0002c988(*(int *)(param_1 + 0x18) * 1000,param_1,DAT_0001e8d4,DAT_0001e8d8 /* "relay_cmd_timeout" */);
        *(undefined4 *)(param_1 + 0x50) = uVar4;
        FUN_0002c9d4(uVar4,1);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    if (iVar2 == 0x73) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      FUN_00025414(iVar6,5,param_1,DAT_0001e8d0);
      goto LAB_0001e838;
    }
    goto LAB_0001e6b8;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 < 1) {
    iVar2 = connect(iVar6,(sockaddr *)(param_1 + 0x30),0x10);
    if (iVar2 < 0) {
      FUN_0001cab8(param_1);
      goto LAB_0001e728;
    }
  }
  else {
    uVar7 = fcntl(iVar6,3);
    if (((int)uVar7 < 0) ||
       (((uVar7 & 0x800) == 0 && (iVar3 = fcntl(iVar6,4,uVar7 | 0x800), iVar3 < 0)))) {
      piVar5 = __errno_location();
      iVar3 = *piVar5;
    }
    else {
      iVar3 = connect(iVar6,(sockaddr *)(param_1 + 0x30),0x10);
      if (-1 < iVar3) {
LAB_0001e51c:
        if ((uVar7 & 0x800) == 0) {
          fcntl(iVar6,4,uVar7);
        }
        goto LAB_0001e524;
      }
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      if (*piVar5 == 0x73) {
        local_40.sa_data._2_2_ = 5;
        local_40._0_4_ = iVar6;
        do {
          iVar3 = poll((pollfd *)&local_40,1,iVar2 * 1000);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              iVar3 = 0x6e;
              goto LAB_0001e6ec;
            }
            if ((local_40.sa_data._2_4_ & 0x90000) == 0) goto LAB_0001e51c;
            local_30 = 4;
            iVar2 = getsockopt(iVar6,1,4,local_2c,&local_30);
            iVar3 = local_2c[0];
            if (iVar2 < 0) {
              iVar3 = *piVar5;
            }
            break;
          }
          iVar3 = *piVar5;
        } while (*piVar5 == 4);
      }
    }
    if (iVar3 != 0) {
LAB_0001e6ec:
      FUN_0001cab8(param_1);
      *(int *)(param_1 + 0x48) = iVar3;
      return 0xffffffff;
    }
  }
LAB_0001e524:
  iVar3 = param_1 + 0x8c;
  uVar4 = FUN_0001cb5c(param_1,iVar3);
  iVar2 = FUN_0001c8ac(iVar6,iVar3,uVar4,*(undefined4 *)(param_1 + 0x18));
  if ((iVar2 != 0) ||
     (iVar2 = FUN_0001c6a0(iVar6,iVar3,2,*(undefined4 *)(param_1 + 0x18)), iVar2 != 0)) {
    FUN_0001cab8(param_1);
    *(int *)(param_1 + 0x48) = iVar2;
    return 0xffffffff;
  }
  iVar2 = FUN_0001cc44(param_1,*(undefined1 *)(param_1 + 0x8d),iVar3);
  if (-1 < iVar2) {
    if (iVar2 != 0) {
      iVar2 = FUN_0001c8ac(iVar6,iVar3,iVar2,*(undefined4 *)(param_1 + 0x18));
      if ((iVar2 != 0) ||
         (iVar2 = FUN_0001c6a0(iVar6,iVar3,2,*(undefined4 *)(param_1 + 0x18)), iVar2 != 0))
      goto LAB_0001e75c;
      if (*(char *)(param_1 + 0x8d) != '\0') goto LAB_0001e8bc;
    }
    uVar4 = FUN_0001c16c(param_1 + 0x28,param_2,iVar3);
    iVar2 = FUN_0001c8ac(iVar6,iVar3,uVar4,*(undefined4 *)(param_1 + 0x18));
    if ((iVar2 == 0) &&
       (iVar2 = FUN_0001c6a0(iVar6,iVar3,10,*(undefined4 *)(param_1 + 0x18)), iVar2 == 0)) {
      if (*(byte *)(param_1 + 0x8d) == 0) {
        *(undefined4 *)(param_1 + 0x4c) = 4;
        FUN_0001d698(param_1);
        return 0;
      }
      *(uint *)(param_1 + 0x48) = (uint)*(byte *)(param_1 + 0x8d);
      return 0xffffffff;
    }
LAB_0001e75c:
    *(int *)(param_1 + 0x48) = iVar2;
    return 0xffffffff;
  }
LAB_0001e8bc:
  iVar2 = 0xd;
LAB_0001e6b8:
  *(int *)(param_1 + 0x48) = iVar2;
  return 0xffffffff;
}


