/* 00023f40 FUN_00023f40 */

uint FUN_00023f40(int param_1,char *param_2,byte *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char acStack_128 [128];
  char local_a8 [132];
  
  memset(local_a8,0,0x80);
  memset(acStack_128,0,0x80);
  memset(local_a8,0,0x80);
  if (param_3 == (byte *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*param_3;
    if (*param_3 != 0) {
      pcVar1 = strchr((char *)param_3,0x7c);
      uVar5 = 0;
      while (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
        snprintf(acStack_128,0x80,DAT_0002428c,param_3);
        iVar3 = FUN_000239b4(param_3);
        if (iVar3 == 0) {
          pcVar2 = strchr((char *)param_3,0x3a);
          if (pcVar2 != (char *)0x0) {
            *pcVar2 = '\0';
          }
          snprintf(local_a8,0x80,DAT_0002428c,param_3);
          if (local_a8[0] != '\0') {
            iVar3 = FUN_00023de0(local_a8,param_2);
            if (0 < iVar3) {
              snprintf((char *)(param_1 + 0x2f4),0x80,DAT_0002428c,local_a8);
            }
            uVar4 = FUN_00023868(local_a8,param_2);
            if (0 < (int)uVar4) {
              FUN_000520dc(0,DAT_00024294 /* "match_dial_rule2" */,DAT_00024298 /* "dial_plan.c" */,DAT_0002429c,DAT_00024290 /* "Matched success!" */);
              iVar3 = strcmp((char *)(param_1 + 0x2f4),local_a8);
              uVar5 = uVar4;
              if (iVar3 == 0) {
                snprintf((char *)(param_1 + 0x374),0x80,DAT_0002428c,local_a8);
                snprintf((char *)(param_1 + 0x3f4),0x80,DAT_0002428c,acStack_128);
              }
            }
          }
        }
        else {
          pcVar2 = strchr((char *)param_3,0x3a);
          if (pcVar2 != (char *)0x0) {
            *pcVar2 = '\0';
          }
          iVar3 = strcmp((char *)param_3,param_2);
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0x4f4) = 1;
            memset((void *)(param_1 + 0x2f4),0,0x80);
            break;
          }
        }
        param_3 = (byte *)(pcVar1 + 1);
        pcVar1 = strchr((char *)param_3,0x7c);
      }
      if (((param_3 != (byte *)0x0) && (iVar3 = FUN_000239b4(param_3), iVar3 == 0)) &&
         (*(int *)(param_1 + 0x4f4) == 0)) {
        snprintf(acStack_128,0x80,DAT_0002428c,param_3);
        pcVar1 = strchr((char *)param_3,0x3a);
        if (pcVar1 != (char *)0x0) {
          *pcVar1 = '\0';
        }
        snprintf(local_a8,0x80,DAT_0002428c,param_3);
        if (local_a8[0] != '\0') {
          iVar3 = FUN_00023de0(local_a8,param_2);
          if (0 < iVar3) {
            snprintf((char *)(param_1 + 0x2f4),0x80,DAT_0002428c,local_a8);
          }
          uVar4 = FUN_00023868(local_a8,param_2);
          if (0 < (int)uVar4) {
            FUN_000520dc(0,DAT_00024294 /* "match_dial_rule2" */,DAT_00024298 /* "dial_plan.c" */,DAT_000242a0,DAT_00024290 /* "Matched success!" */);
            iVar3 = strcmp((char *)(param_1 + 0x2f4),local_a8);
            uVar5 = uVar4;
            if (iVar3 == 0) {
              snprintf((char *)(param_1 + 0x374),0x80,DAT_0002428c,local_a8);
              snprintf((char *)(param_1 + 0x3f4),0x80,DAT_0002428c,acStack_128);
            }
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


