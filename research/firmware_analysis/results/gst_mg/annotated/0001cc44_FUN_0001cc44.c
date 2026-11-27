/* 0001cc44 FUN_0001cc44 */

int FUN_0001cc44(int param_1,int param_2,undefined1 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 auStack_44 [16];
  timeval local_34;
  uint local_2c [2];
  
  if (param_2 == 2) {
    pcVar9 = *(char **)(param_1 + 0x40);
    if ((pcVar9 == (char *)0x0) &&
       (pcVar9 = (char *)FUN_000258d4(DAT_0001ce94 /* "relay-username" */,0), pcVar9 == (char *)0x0)) {
      return -1;
    }
    pcVar6 = *(char **)(param_1 + 0x44);
    if ((pcVar6 == (char *)0x0) &&
       (pcVar6 = (char *)FUN_000258d4(DAT_0001ce90 /* "relay-password" */,0), pcVar6 == (char *)0x0)) {
      return -1;
    }
    sVar2 = strlen(pcVar9);
    sVar3 = strlen(pcVar6);
    sVar1 = sVar2;
    if ((int)sVar2 < 0x100) {
      sVar1 = sVar3;
    }
    if (((int)sVar1 < 0x100) && (iVar7 = sVar2 + sVar3 + 3, iVar7 < 0x401)) {
      *param_3 = 1;
      param_3[1] = (char)sVar2;
      memcpy(param_3 + 2,pcVar9,sVar2 & 0xff);
      param_3[sVar2 + 2] = (char)sVar3;
      memcpy(param_3 + sVar2 + 3,pcVar6,sVar3);
      return iVar7;
    }
  }
  else {
    if (param_2 != 0xdb) {
      if (param_2 != 0) {
        return -1;
      }
      return 0;
    }
    pcVar9 = *(char **)(param_1 + 0x40);
    if ((pcVar9 == (char *)0x0) &&
       (pcVar9 = (char *)FUN_000258d4(DAT_0001ce94 /* "relay-username" */,0), pcVar9 == (char *)0x0)) {
      return -1;
    }
    pcVar6 = *(char **)(param_1 + 0x44);
    if ((pcVar6 == (char *)0x0) &&
       (pcVar6 = (char *)FUN_000258d4(DAT_0001ce90 /* "relay-password" */,0), pcVar6 == (char *)0x0)) {
      return -1;
    }
    do {
      gettimeofday(&local_34,(__timezone_ptr_t)0x0);
      local_2c[0] = local_34.tv_usec ^ local_34.tv_sec;
      uVar5 = local_2c[0] & 0xff;
    } while (uVar5 == 0);
    uVar4 = local_2c[0] << 0x18 | uVar5 << 0x10;
    uVar8 = uVar4 | uVar5 | (local_2c[0] << 0x18) >> 0x10;
    local_2c[0] = uVar8;
    sVar2 = strlen(pcVar9);
    sVar3 = strlen(pcVar6);
    sVar1 = sVar2;
    if ((int)sVar2 < 0x100) {
      sVar1 = sVar3;
    }
    if ((int)sVar1 < 0x100) {
      *(uint *)(param_1 + 0x490) = uVar8;
      *(undefined4 *)(param_1 + 0x48c) = 1;
      *param_3 = 1;
      param_3[1] = (char)sVar2;
      memcpy(param_3 + 2,pcVar9,sVar2);
      local_2c[0] = (uVar8 ^ (uVar4 >> 0x10 | uVar8 << 0x10)) >> 8 & 0xffff00ff ^
                    (uVar8 >> 8 | uVar5 << 0x18);
      memcpy(param_3 + sVar2 + 2,local_2c,4);
      memcpy(param_3 + sVar2 + 6,pcVar6,sVar3);
      FUN_00028394(param_3 + 2,sVar2 + sVar3 + 4,auStack_44);
      memcpy(param_3 + sVar2 + 6,auStack_44,0x10);
      return sVar2 + 0x16;
    }
  }
  return -1;
}


