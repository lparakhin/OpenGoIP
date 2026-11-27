/* 00011be4 FUN_00011be4 */

undefined4 FUN_00011be4(int param_1,uint *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  sockaddr local_28;
  
  if (((*param_2 & 0xffff) != 2 || param_3 < 0x10) ||
     ((param_2[1] != 0 && (param_2[1] != *(uint *)(param_1 + 0x34))))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 0x28) = 2;
    iVar5 = FUN_000190b0(DAT_00011d04 /* "relay-bind-ext1" */,0);
    if (iVar5 != 0) {
      FUN_0001d3bc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 2) {
      return 0xffffffff;
    }
    iVar5 = FUN_000190b0(DAT_00011d00 /* "relay-udp-over-tcp" */,0);
    if (iVar5 == 0) {
      iVar5 = FUN_000190b0(DAT_00011d08 /* "relay-udp-ext1" */,0);
      if (iVar5 == 0) {
        uVar9 = 3;
      }
      else {
        uVar9 = 4;
      }
    }
    else {
      uVar9 = 5;
    }
    *(undefined4 *)(param_1 + 0x28) = uVar9;
    iVar5 = FUN_000190b0(DAT_00011d04 /* "relay-bind-ext1" */,0);
    if (iVar5 != 0) {
      FUN_0001d3bc(param_2,0);
      *(undefined4 *)(param_1 + 0x500) = 1;
    }
  }
  uVar6 = *param_2;
  if ((uVar6 & 0xffff) == 2) {
    if (*(int *)(param_1 + 4) == 1) {
      iVar5 = *(int *)(param_1 + 0xc);
LAB_00011864:
      FUN_000116e8(iVar5);
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x18) < 1) {
          iVar2 = connect(iVar5,(sockaddr *)(param_1 + 0x30),0x10);
          if (iVar2 < 0) {
            FUN_0000f970(param_1);
            goto LAB_00011a2c;
          }
LAB_000118a0:
          iVar2 = param_1 + 0x8c;
          uVar9 = FUN_0001045c(param_1,iVar2,0x400);
          uVar6 = FUN_0001025c(iVar5,iVar2,uVar9,*(undefined4 *)(param_1 + 0x18));
          if ((uVar6 == 0) &&
             (uVar6 = FUN_0001005c(iVar5,iVar2,2,*(undefined4 *)(param_1 + 0x18)), uVar6 == 0)) {
            iVar3 = FUN_000107a4(param_1,*(undefined1 *)(param_1 + 0x8d),iVar2,0x400);
            if (-1 < iVar3) {
              if (0 < iVar3) {
                uVar6 = FUN_0001025c(iVar5,iVar2,iVar3,*(undefined4 *)(param_1 + 0x18));
                if ((uVar6 != 0) ||
                   (uVar6 = FUN_0001005c(iVar5,iVar2,2,*(undefined4 *)(param_1 + 0x18)), uVar6 != 0)
                   ) goto LAB_000119e4;
                if (*(char *)(param_1 + 0x8d) != '\0') goto LAB_000119f0;
              }
              uVar9 = FUN_000107e4(param_1,param_2,iVar2,0x400);
              uVar6 = FUN_0001025c(iVar5,iVar2,uVar9,*(undefined4 *)(param_1 + 0x18));
              if (((uVar6 == 0) &&
                  (uVar6 = FUN_0001005c(iVar5,iVar2,10,*(undefined4 *)(param_1 + 0x18)), uVar6 == 0)
                  ) && (uVar6 = (uint)*(byte *)(param_1 + 0x8d), uVar6 == 0)) {
                *(undefined4 *)(param_1 + 0x4c) = 4;
                FUN_00011178(param_1);
                return 0;
              }
              goto LAB_000119e4;
            }
LAB_000119f0:
            iVar5 = 0xd;
            goto LAB_000119f8;
          }
        }
        else {
          uVar6 = FUN_0000ff20(iVar5,param_1 + 0x30,0x10);
          if (uVar6 == 0) goto LAB_000118a0;
        }
        FUN_0000f970(param_1);
LAB_000119e4:
        *(uint *)(param_1 + 0x48) = uVar6;
        return 0xffffffff;
      }
      uVar6 = fcntl(iVar5,3,0);
      if ((-1 < (int)uVar6) && (iVar2 = fcntl(iVar5,4,uVar6 | 0x800), -1 < iVar2)) {
        uVar6 = param_2[1];
        uVar10 = param_2[2];
        uVar8 = param_2[3];
        *(uint *)(param_1 + 100) = *param_2;
        *(uint *)(param_1 + 0x68) = uVar6;
        *(uint *)(param_1 + 0x6c) = uVar10;
        *(uint *)(param_1 + 0x70) = uVar8;
        iVar2 = connect(iVar5,(sockaddr *)(param_1 + 0x30),0x10);
        if (iVar2 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 != 0x73) {
            *(int *)(param_1 + 0x48) = *piVar4;
            return 0xffffffff;
          }
          uVar7 = 5;
          *(undefined4 *)(param_1 + 0x88) = 0;
          *(undefined4 *)(param_1 + 0x4c) = 0;
          *(undefined4 *)(param_1 + 0x84) = 0;
        }
        else {
          uVar9 = FUN_0001045c(param_1,param_1 + 0x8c,0x400);
          *(undefined4 *)(param_1 + 0x88) = 0;
          *(undefined4 *)(param_1 + 0x4c) = 1;
          uVar7 = 4;
          *(undefined4 *)(param_1 + 0x84) = uVar9;
        }
        FUN_00017cf0(iVar5,uVar7,param_1,DAT_00011b84);
        *(undefined4 *)(param_1 + 0x48) = 0x73;
        if (*(int *)(param_1 + 0x50) == 0) {
          uVar9 = FUN_0001fc38(*(int *)(param_1 + 0x18) * 1000,param_1,DAT_00011b88,DAT_00011b8c /* "relay_cmd_timeout" */);
          *(undefined4 *)(param_1 + 0x50) = uVar9;
          FUN_0001fc90(uVar9,1);
        }
        return 0xffffffff;
      }
    }
    else {
      if (*(int *)(param_1 + 4) != 2) goto LAB_00011b78;
      local_28.sa_data[1] = (char)(uVar6 >> 0x18);
      local_28.sa_data[0] = (char)(uVar6 >> 0x10);
      local_28.sa_family = 2;
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
      local_28.sa_data[6] = '\0';
      local_28.sa_data[7] = '\0';
      local_28.sa_data[8] = '\0';
      local_28.sa_data[9] = '\0';
      local_28.sa_data[10] = '\0';
      local_28.sa_data[0xb] = '\0';
      local_28.sa_data[0xc] = '\0';
      local_28.sa_data[0xd] = '\0';
      if ((local_28._0_3_ == 0 && local_28.sa_data[1] == '\0') && (*(int *)(param_1 + 0x500) == 0))
      {
        iVar5 = 9;
        do {
          uVar6 = rand();
          uVar10 = *(uint *)(param_1 + 0x24);
          if (uVar10 == 0) {
            sVar1 = (short)uVar6;
            if ((uVar6 & 0xffff) < 2000) {
              sVar1 = (short)uVar6 + 2000;
            }
          }
          else {
            sVar1 = FUN_0002160c(uVar6 & 0xffff,uVar10 >> 0x10);
            sVar1 = (short)uVar10 + sVar1;
          }
          local_28.sa_data[0] = (char)((ushort)sVar1 >> 8);
          local_28.sa_data[1] = (char)sVar1;
          iVar2 = bind(*(int *)(param_1 + 0xc),&local_28,0x10);
        } while ((iVar2 != 0) && (iVar5 = iVar5 + -1, iVar5 != -1));
        if (iVar5 != 0) {
LAB_00011844:
          iVar5 = socket(2,1,6);
          if (-1 < iVar5) {
            *(int *)(param_1 + 0x10) = iVar5;
            goto LAB_00011864;
          }
        }
      }
      else {
        iVar5 = bind(*(int *)(param_1 + 0xc),&local_28,0x10);
        if (-1 < iVar5) goto LAB_00011844;
      }
    }
LAB_00011a2c:
    piVar4 = __errno_location();
    iVar5 = *piVar4;
  }
  else {
LAB_00011b78:
    iVar5 = 0x16;
  }
LAB_000119f8:
  *(int *)(param_1 + 0x48) = iVar5;
  return 0xffffffff;
}


