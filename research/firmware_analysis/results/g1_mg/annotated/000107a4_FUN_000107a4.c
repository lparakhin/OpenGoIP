/* 000107a4 FUN_000107a4 */

int FUN_000107a4(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint local_40;
  timeval local_3c;
  undefined1 auStack_34 [16];
  
  if (param_2 == 2) {
    pcVar6 = *(char **)(param_1 + 0x40);
    if (((pcVar6 != (char *)0x0) ||
        (pcVar6 = (char *)FUN_000190b0(DAT_00010610 /* "relay-username" */,0), pcVar6 != (char *)0x0)) &&
       ((pcVar4 = *(char **)(param_1 + 0x44), pcVar4 != (char *)0x0 ||
        (pcVar4 = (char *)FUN_000190b0(DAT_0001060c /* "relay-password" */), pcVar4 != (char *)0x0)))) {
      sVar2 = strlen(pcVar6);
      sVar3 = strlen(pcVar4);
      sVar1 = sVar3;
      if ((int)sVar3 < 0x100) {
        sVar1 = sVar2;
      }
      if (((int)sVar1 < 0x100) && (iVar7 = sVar2 + sVar3 + 3, iVar7 <= param_4)) {
        param_3[1] = (char)sVar2;
        *param_3 = 1;
        memcpy(param_3 + 2,pcVar6,(uint)(byte)param_3[1]);
        param_3[sVar2 + 2] = (char)sVar3;
        memcpy(param_3 + sVar2 + 3,pcVar4,sVar3);
        return iVar7;
      }
    }
    return -1;
  }
  if (param_2 < 3) {
    if (param_2 != 0) {
      return -1;
    }
    return 0;
  }
  if (param_2 == 0xdb) {
    pcVar6 = *(char **)(param_1 + 0x40);
    if (((pcVar6 != (char *)0x0) ||
        (pcVar6 = (char *)FUN_000190b0(DAT_000107a0 /* "relay-username" */,0), pcVar6 != (char *)0x0)) &&
       ((pcVar4 = *(char **)(param_1 + 0x44), pcVar4 != (char *)0x0 ||
        (pcVar4 = (char *)FUN_000190b0(DAT_0001079c /* "relay-password" */), pcVar4 != (char *)0x0)))) {
      do {
        gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
        local_40 = local_3c.tv_sec ^ local_3c.tv_usec;
        uVar5 = local_40 & 0xff;
      } while (uVar5 == 0);
      uVar5 = uVar5 << 0x10 | uVar5 << 0x18 | uVar5 << 8 | uVar5;
      local_40 = uVar5;
      sVar2 = strlen(pcVar6);
      sVar3 = strlen(pcVar4);
      sVar1 = sVar3;
      if ((int)sVar3 < 0x100) {
        sVar1 = sVar2;
      }
      if (((int)sVar1 < 0x100) && ((int)(sVar2 + 0x16) <= param_4)) {
        *(uint *)(param_1 + 0x490) = uVar5;
        *(undefined4 *)(param_1 + 0x48c) = 1;
        *param_3 = 1;
        param_3[1] = (char)sVar2;
        memcpy(param_3 + 2,pcVar6,sVar2);
        local_40 = (local_40 & 0xff0000) >> 8 | local_40 >> 0x18 | (local_40 & 0xff00) << 8 |
                   local_40 << 0x18;
        memcpy(param_3 + sVar2 + 2,&local_40,4);
        memcpy(param_3 + sVar2 + 6,pcVar4,sVar3);
        FUN_0001b4e4(param_3 + 2,sVar2 + sVar3 + 4,auStack_34);
        memcpy(param_3 + sVar2 + 6,auStack_34,0x10);
        return sVar2 + 0x16;
      }
    }
    return -1;
  }
  return -1;
}


