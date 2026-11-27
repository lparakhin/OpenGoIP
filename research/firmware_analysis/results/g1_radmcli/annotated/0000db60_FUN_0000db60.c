/* 0000db60 FUN_0000db60 */

int FUN_0000db60(int param_1,sockaddr *param_2,socklen_t param_3)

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
  iVar1 = FUN_00010564(param_2,param_3);
  if (iVar1 == 0) {
    FUN_0000d4c4(0,DAT_0000ddcc /* "udp_bind" */,DAT_0000ddd0 /* "net.c" */,0xd9);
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
      FUN_0000d44c(bVar7,DAT_0000ddcc /* "udp_bind" */,DAT_0000ddd0 /* "net.c" */,0xe4);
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
        goto LAB_0000ddb0;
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
          if (uVar2 <= DAT_0000ddd8) {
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
            goto LAB_0000ddb0;
          }
        } while (iVar1 < 100);
        if (iVar1 != 100) {
          return param_1;
        }
        iVar1 = 0;
        goto LAB_0000ddb0;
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
LAB_0000ddb0:
  FUN_0000d44c(iVar1);
  if (bVar7) {
    close(param_1);
  }
  return -1;
}


