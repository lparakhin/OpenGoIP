/* 0001b8cc FUN_0001b8cc */

int FUN_0001b8cc(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  undefined4 local_34;
  undefined4 local_30;
  sockaddr local_2c;
  
  bVar1 = false;
  iVar2 = FUN_0001d708(param_2,param_3);
  if (iVar2 == 0) {
    return -1;
  }
  uVar3._0_2_ = param_2->sa_family;
  uVar3._2_1_ = param_2->sa_data[0];
  uVar3._3_1_ = param_2->sa_data[1];
  if ((uVar3 & 0xffff) != 2) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      return -1;
    }
    uVar3._0_2_ = param_2->sa_family;
    uVar3._2_1_ = param_2->sa_data[0];
    uVar3._3_1_ = param_2->sa_data[1];
    bVar1 = true;
  }
  if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
    local_2c.sa_data[6] = '\0';
    local_2c.sa_data[7] = '\0';
    local_2c.sa_data[8] = '\0';
    local_2c.sa_data[9] = '\0';
    local_2c.sa_data[10] = '\0';
    local_2c.sa_data[0xb] = '\0';
    local_2c.sa_data[0xc] = '\0';
    local_2c.sa_data[0xd] = '\0';
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    local_2c.sa_data[0] = (char)(uVar3 >> 0x10);
    local_2c.sa_family = 2;
    local_2c.sa_data[1] = (char)(uVar3 >> 0x18);
    iVar2 = bind(param_1,&local_2c,0x10);
    if (iVar2 < 0) goto LAB_0001b9ac;
    local_34 = *(undefined4 *)(param_2->sa_data + 2);
    local_30 = 0;
    iVar2 = setsockopt(param_1,0,0x23,&local_34,8);
  }
  else {
    if (uVar3 >> 0x10 == 0) {
      iVar2 = 0;
      do {
        uVar3 = random();
        sVar6 = (short)uVar3;
        if ((uVar3 & 0xffff) < 5000) {
          sVar6 = (short)uVar3 + 5000;
        }
        param_2->sa_data[0] = (char)sVar6;
        param_2->sa_data[1] = (char)((ushort)sVar6 >> 8);
        iVar4 = bind(param_1,param_2,param_3);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        iVar2 = iVar2 + 1;
        if (*piVar5 != 0x16) goto LAB_0001b9ac;
      } while (iVar2 < 100);
      if (iVar2 != 100) {
        return param_1;
      }
      goto LAB_0001b9ac;
    }
    iVar2 = bind(param_1,param_2,param_3);
  }
  if (-1 < iVar2) {
    return param_1;
  }
LAB_0001b9ac:
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


