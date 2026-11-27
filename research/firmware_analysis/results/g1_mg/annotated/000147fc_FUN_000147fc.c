/* 000147fc FUN_000147fc */

int FUN_000147fc(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int __fd;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int __fd_00;
  int iVar8;
  int iVar9;
  int local_40;
  undefined4 local_38;
  sockaddr local_34;
  
  iVar7 = 0;
  iVar9 = -1;
  __fd_00 = -1;
  local_40 = 10;
  local_38 = 0;
  local_34.sa_family._0_1_ = 2;
  local_34.sa_family._1_1_ = 0;
  local_34.sa_data[2] = '\0';
  local_34.sa_data[3] = '\0';
  local_34.sa_data[4] = '\0';
  local_34.sa_data[5] = '\0';
  while( true ) {
    iVar7 = FUN_00014644(iVar7,&local_38);
    cVar2 = (char)iVar7;
    iVar8 = iVar7 + 1;
    __fd = iVar9;
    if (iVar7 < 1) break;
    cVar1 = (char)((uint)iVar7 >> 8);
    local_34.sa_data[0] = cVar1;
    local_34.sa_data[1] = cVar2;
    __fd_00 = socket(2,2,0x11);
    if (__fd_00 < 0) goto LAB_00014af4;
    iVar3 = FUN_0001b8cc(__fd_00,&local_34,0x10);
    __fd = __fd_00;
    if (-1 < iVar3) {
      uVar4 = fcntl(__fd_00,3);
      fcntl(__fd_00,4,uVar4 | 0x800);
      local_34.sa_data[1] = (char)((uint)(iVar8 * 0x10000) >> 0x10);
      local_34.sa_data[0] = (char)((uint)(iVar8 * 0x10000) >> 0x18);
      __fd = socket(2,2,0x11);
      if (__fd < 0) goto LAB_00014aec;
      iVar9 = FUN_0001b8cc(__fd,&local_34,0x10);
      if (-1 < iVar9) {
        uVar4 = fcntl(__fd,3,0);
        fcntl(__fd,4,uVar4 | 0x800);
        *(char *)(param_1 + 0x13) = cVar1;
        *(undefined1 *)(param_1 + 0x20) = 2;
        *(undefined1 *)(param_1 + 0x21) = 0;
        *(char *)(param_1 + 0x23) = (char)((uint)iVar8 >> 8);
        *(undefined1 *)(param_1 + 0x10) = 2;
        *(undefined1 *)(param_1 + 0x11) = 0;
        *(char *)(param_1 + 0x12) = cVar2;
        *(char *)(param_1 + 0x22) = (char)iVar8;
        break;
      }
      close(__fd_00);
      iVar9 = __fd;
    }
    close(__fd);
  }
  if (-1 < iVar7) {
    if (iVar7 != 0) {
LAB_00014a8c:
      FUN_0001459c(__fd_00);
      FUN_0001459c(__fd);
      uVar5 = FUN_000190b0(DAT_00014b14 /* "rc4-key" */,0);
      *(undefined4 *)(param_1 + 0x70) = uVar5;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = __fd_00;
      *(int *)(param_1 + 0xc) = __fd;
      return 0;
    }
    do {
      uVar4 = rand();
      uVar4 = uVar4 & 0xfffe;
      if (uVar4 < 5000) {
        uVar4 = uVar4 + 5000;
      }
      cVar1 = (char)(uVar4 >> 8);
      iVar9 = uVar4 + 1;
      local_34.sa_data[0] = cVar1;
      local_34.sa_data[1] = (char)uVar4;
      __fd_00 = socket(2,2,0x11);
      if (__fd_00 < 0) goto LAB_00014af4;
      iVar7 = bind(__fd_00,&local_34,0x10);
      if (-1 < iVar7) {
        local_34.sa_data[0] = (char)((uint)(iVar9 * 0x10000) >> 0x18);
        local_34.sa_data[1] = (char)((uint)(iVar9 * 0x10000) >> 0x10);
        __fd = socket(2,2,0x11);
        if (__fd < 0) {
LAB_00014aec:
          close(__fd_00);
LAB_00014af4:
          piVar6 = __errno_location();
          return -*piVar6;
        }
        iVar7 = FUN_0001b8cc(__fd,&local_34,0x10);
        if (-1 < iVar7) {
          *(char *)(param_1 + 0x13) = cVar1;
          *(undefined1 *)(param_1 + 0x20) = 2;
          *(char *)(param_1 + 0x21) = cVar2;
          *(char *)(param_1 + 0x23) = (char)((uint)iVar9 >> 8);
          *(undefined1 *)(param_1 + 0x10) = 2;
          *(char *)(param_1 + 0x11) = cVar2;
          *(char *)(param_1 + 0x12) = (char)uVar4;
          *(char *)(param_1 + 0x22) = (char)iVar9;
          if (local_40 == 0) {
            return -0x10;
          }
          goto LAB_00014a8c;
        }
        close(__fd_00);
        __fd_00 = __fd;
      }
      close(__fd_00);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return -0x10;
}


