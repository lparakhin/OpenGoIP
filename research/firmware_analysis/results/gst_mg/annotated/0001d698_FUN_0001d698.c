/* 0001d698 FUN_0001d698 */

int FUN_0001d698(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ssize_t sVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r3;
  undefined4 uVar9;
  bool bVar10;
  socklen_t local_14;
  
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined2 *)(param_1 + 100) = 2;
    if (*(int *)(param_1 + 0x924) == 0) {
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      memcpy((void *)(param_1 + 0x68),(void *)(param_1 + 0x90),4);
    }
    memcpy((void *)(param_1 + 0x66),(void *)(param_1 + 0x94),2);
    goto LAB_0001d6b8;
  }
  if (*(int *)(param_1 + 4) != 2) goto LAB_0001d6b8;
  *(undefined2 *)(param_1 + 0x74) = 2;
  if (*(int *)(param_1 + 0x924) == 0) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    memcpy((void *)(param_1 + 0x78),(void *)(param_1 + 0x90),4);
  }
  memcpy((void *)(param_1 + 0x76),(void *)(param_1 + 0x94),2);
  local_14 = 0x10;
  getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 100),&local_14);
  if (*(int *)(param_1 + 0x924) == 0) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x78);
  }
  if ((*(int *)(param_1 + 0x500) == 1) &&
     (sVar6 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x66),2,0x100), sVar6 < 0)) {
LAB_0001d8d4:
    piVar5 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar5;
    return -1;
  }
  if (*(int *)(param_1 + 0x28) - 4U < 2) {
    sVar6 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x14),4,0x100);
    if (sVar6 < 0) goto LAB_0001d8d4;
    if (*(int *)(param_1 + 0x28) != 5) goto LAB_0001d834;
    FUN_0001d660(param_1);
    FUN_0001d660(param_1);
    FUN_0001d660(param_1);
  }
  else {
LAB_0001d834:
    if (*(int *)(param_1 + 0x500) != 1) {
      FUN_0001d45c(param_1);
    }
  }
  FUN_00025414(*(undefined4 *)(param_1 + 0x10),1,param_1,DAT_0001d930);
LAB_0001d6b8:
  if (*(int *)(param_1 + 0x28) != 1) {
    iVar3 = *(int *)(param_1 + 0x58);
    if (iVar3 == 0) {
      iVar3 = FUN_0002c988(2000,param_1,DAT_0001d938,DAT_0001d934 /* "relay_tcp_keepalive_timeout" */);
      uVar9 = extraout_r3;
      if (iVar3 == 0) {
        uVar9 = 0xc;
      }
      *(int *)(param_1 + 0x58) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x48) = uVar9;
        return -1;
      }
    }
    FUN_0002c9d4(iVar3,1);
    iVar3 = param_1;
    do {
      while ((puVar1 = (undefined4 *)(iVar3 + 0x4a8), (code *)*puVar1 != (code *)0x0 &&
             ((*(uint *)(iVar3 + 0x4a0) & 0x200) != 0))) {
        puVar2 = (undefined4 *)(iVar3 + 0x4a4);
        iVar3 = iVar3 + 0xc;
        (*(code *)*puVar1)(*puVar2,0x200,*(undefined4 *)(param_1 + 0xc));
        if (iVar3 == param_1 + 0x60) goto LAB_0001d724;
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != param_1 + 0x60);
  }
LAB_0001d724:
  iVar8 = 8;
  uVar7 = 0;
  iVar3 = param_1;
  do {
    uVar4 = *(uint *)(iVar3 + 0x4a8);
    bVar10 = uVar4 != 0;
    if (bVar10) {
      uVar4 = *(uint *)(iVar3 + 0x4a0);
    }
    iVar3 = iVar3 + 0xc;
    if (bVar10) {
      uVar7 = uVar7 | uVar4;
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if ((uVar7 & 5) != 0) {
    FUN_00025414(*(undefined4 *)(param_1 + 0xc),uVar7 & 5,param_1,DAT_0001d92c);
  }
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 != 0) {
    thunk_FUN_0002c524();
    FUN_0002c9bc(*(undefined4 *)(param_1 + 0x50));
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return iVar3;
}


