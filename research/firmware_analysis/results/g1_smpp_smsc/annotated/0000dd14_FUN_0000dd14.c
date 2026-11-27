/* 0000dd14 FUN_0000dd14 */

int FUN_0000dd14(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  sockaddr local_28;
  
  bVar1 = false;
  iVar2 = FUN_0000f850(param_2,param_3);
  if (iVar2 == 0) {
    return -1;
  }
  if (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2) {
    return -1;
  }
  local_2c = 1;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = setsockopt(param_1,1,2,&local_2c,4);
  if (-1 < iVar2) {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_28,0,0x10);
      uVar6 = param_2->sa_data[0];
      uVar7 = param_2->sa_data[1];
      local_28.sa_family._0_1_ = 2;
      local_28.sa_family._1_1_ = 0;
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
      local_28.sa_data[0] = uVar6;
      local_28.sa_data[1] = uVar7;
      iVar2 = bind(param_1,&local_28,0x10);
      if (iVar2 < 0) goto LAB_0000ded8;
      local_34 = *(undefined4 *)(param_2->sa_data + 2);
      local_30 = 0;
      iVar2 = setsockopt(param_1,0,0x23,&local_34,8);
    }
    else {
      uVar3._0_2_ = param_2->sa_family;
      uVar3._2_1_ = param_2->sa_data[0];
      uVar3._3_1_ = param_2->sa_data[1];
      if (uVar3 >> 0x10 == 0) {
        iVar2 = 0;
        do {
          uVar3 = random();
          uVar3 = uVar3 & 0xffff;
          if (uVar3 <= DAT_0000def0) {
            uVar3 = uVar3 + 5000 & 0xffff;
          }
          param_2->sa_data[0] = (char)uVar3;
          param_2->sa_data[1] = (char)(uVar3 >> 8);
          iVar4 = bind(param_1,param_2,param_3);
          if (-1 < iVar4) break;
          piVar5 = __errno_location();
          iVar2 = iVar2 + 1;
          if (*piVar5 != 0x16) goto LAB_0000ded8;
        } while (iVar2 < 100);
        if (iVar2 != 100) {
          return param_1;
        }
        goto LAB_0000ded8;
      }
      iVar2 = bind(param_1,param_2,param_3);
    }
    if (-1 < iVar2) {
      return param_1;
    }
  }
LAB_0000ded8:
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


