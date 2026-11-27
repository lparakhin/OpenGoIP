/* 00024b28 FUN_00024b28 */

uint FUN_00024b28(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  byte *__s;
  uint uVar5;
  byte local_328 [512];
  char acStack_128 [128];
  char local_a8 [132];
  
  memset(local_a8,0,0x80);
  memset(local_328,0,0x200);
  memset(acStack_128,0,0x80);
  memset(local_a8,0,0x80);
  memset(local_328,0,0x200);
  if (param_3 == 0) {
    FUN_00024ae4(*(undefined4 *)(param_1 + 0x2ac),local_328);
  }
  else {
    FUN_00024808(*(undefined4 *)(param_1 + 0x2ac),local_328);
  }
  uVar5 = (uint)local_328[0];
  if (local_328[0] != 0) {
    __s = local_328;
    pcVar1 = strchr((char *)__s,0x7c);
    uVar5 = 0;
    while (pcVar2 = DAT_00024eb4, pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      snprintf(acStack_128,0x80,pcVar2,__s);
      iVar3 = FUN_000239b4(__s);
      if (iVar3 == 0) {
        pcVar2 = strchr((char *)__s,0x3a);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        snprintf(local_a8,0x80,DAT_00024eb4,__s);
        if (local_a8[0] != '\0') {
          iVar3 = FUN_00023de0(local_a8,param_2);
          if (0 < iVar3) {
            snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024eb4,local_a8);
          }
          uVar4 = FUN_00023868(local_a8,param_2);
          if (0 < (int)uVar4) {
            FUN_000520dc(0,DAT_00024ebc /* "match_dial_rule" */,DAT_00024ec0 /* "dial_plan.c" */,0x144,DAT_00024eb8 /* "Matched success!" */);
            iVar3 = strcmp((char *)(param_1 + 0x2f4),local_a8);
            uVar5 = uVar4;
            if (iVar3 == 0) {
              snprintf((char *)(param_1 + 0x374),0x80,DAT_00024eb4,local_a8);
              snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024eb4,acStack_128);
            }
          }
        }
      }
      else {
        pcVar2 = strchr((char *)__s,0x3a);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        iVar3 = strcmp((char *)__s,param_2);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x4f4) = 1;
          memset((void *)(param_1 + 0x2f4),0,0x80);
          break;
        }
      }
      __s = (byte *)(pcVar1 + 1);
      pcVar1 = strchr((char *)__s,0x7c);
    }
    if (((__s != (byte *)0x0) && (iVar3 = FUN_000239b4(__s), iVar3 == 0)) &&
       (*(int *)(param_1 + 0x4f4) == 0)) {
      snprintf(acStack_128,0x80,DAT_00024eb4,__s);
      pcVar1 = strchr((char *)__s,0x3a);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      snprintf(local_a8,0x80,DAT_00024eb4,__s);
      if (local_a8[0] != '\0') {
        iVar3 = FUN_00023de0(local_a8,param_2);
        if (0 < iVar3) {
          snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024eb4,local_a8);
        }
        uVar4 = FUN_00023868(local_a8,param_2);
        if (0 < (int)uVar4) {
          FUN_000520dc(0,DAT_00024ebc /* "match_dial_rule" */,DAT_00024ec0 /* "dial_plan.c" */,0x160,DAT_00024eb8 /* "Matched success!" */);
          iVar3 = strcmp((char *)(param_1 + 0x2f4),local_a8);
          uVar5 = uVar4;
          if (iVar3 == 0) {
            snprintf((char *)(param_1 + 0x374),0x80,DAT_00024eb4,local_a8);
            snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024eb4,acStack_128);
          }
        }
      }
    }
  }
  iVar3 = strcmp((char *)(param_1 + 0x374),(char *)(param_1 + 0x2f4));
  if (iVar3 == 0) {
    memset((char *)(param_1 + 0x374),0,0x80);
    memset((char *)(param_1 + 0x2f4),0,0x80);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


