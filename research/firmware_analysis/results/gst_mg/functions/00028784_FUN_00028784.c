/* 00028784 FUN_00028784 */

int FUN_00028784(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  sockaddr local_38;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar3 = FUN_0002a484(param_2,param_3);
  if (iVar3 == 0) {
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  uVar2 = DAT_00028910;
  if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
    local_38.sa_data[6] = '\0';
    local_38.sa_data[7] = '\0';
    local_38.sa_data[8] = '\0';
    local_38.sa_data[9] = '\0';
    local_38.sa_data[10] = '\0';
    local_38.sa_data[0xb] = '\0';
    local_38.sa_data[0xc] = '\0';
    local_38.sa_data[0xd] = '\0';
    local_38.sa_family = 2;
    local_38.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    iVar3 = bind(param_1,&local_38,0x10);
    if (iVar3 < 0) goto LAB_00028850;
    local_28 = *(undefined4 *)(param_2->sa_data + 2);
    local_24 = 0;
    iVar3 = setsockopt(param_1,0,0x23,&local_28,8);
  }
  else {
    if (*(short *)param_2->sa_data == 0) {
      iVar3 = 0;
      do {
        uVar4 = random();
        uVar4 = uVar4 & 0xffff;
        if (uVar4 <= uVar2) {
          uVar4 = uVar4 + 5000 & 0xffff;
        }
        *(short *)param_2->sa_data = (short)uVar4;
        iVar5 = bind(param_1,param_2,param_3);
        iVar3 = iVar3 + 1;
        if (-1 < iVar5) {
          return param_1;
        }
        piVar6 = __errno_location();
      } while ((*piVar6 == 0x16) && (iVar3 != 100));
      goto LAB_00028850;
    }
    iVar3 = bind(param_1,param_2,param_3);
  }
  if (-1 < iVar3) {
    return param_1;
  }
LAB_00028850:
  if (!bVar1) {
    return -1;
  }
  close(param_1);
  return -1;
}


