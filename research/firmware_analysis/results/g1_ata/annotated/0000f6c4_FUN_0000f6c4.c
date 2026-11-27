/* 0000f6c4 FUN_0000f6c4 */

void FUN_0000f6c4(int param_1,int param_2,int param_3)

{
  char *__format;
  uint uVar1;
  int iVar2;
  char acStack_f8 [32];
  char acStack_d8 [32];
  char acStack_b8 [32];
  char acStack_98 [16];
  char acStack_88 [32];
  char acStack_68 [16];
  char acStack_58 [64];
  
  iVar2 = 0;
  memset(acStack_58,0,0x40);
  if (param_2 == 1) {
    FUN_0002512c(param_1,DAT_0000f8d8 /* "HWF" */,3);
    *(undefined4 *)(param_1 + 0x838) = 0x200;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    snprintf(acStack_68,0x10,DAT_0000f8dc /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
    FUN_00040f18(acStack_68,DAT_0000f8e0 /* "LOGOUT" */);
    __format = DAT_0000f8e4 /* "VoIP been disabled by " */;
  }
  else if (param_2 == 2) {
    FUN_0002512c(param_1,DAT_0000f8e8 /* "HWINDISABLE" */,0xb);
    __format = DAT_0000f8ec /* "VoIP out been disabled by " */;
    *(undefined4 *)(param_1 + 0x838) = 0x300;
  }
  else {
    if (param_2 != 3) goto LAB_0000f7e8;
    sprintf(acStack_88,DAT_0000f8f0 /* "M%d_DOWN" */,*(int *)(param_1 + 0x2a4) + 1);
    FUN_00040f18(acStack_88,DAT_0000f8f4);
    FUN_0003b0d4(*(undefined4 *)(param_1 + 0x5c4),DAT_0000f8f8 /* "GSMDown" */,0);
    *(undefined4 *)(param_1 + 0x838) = 0x100;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    snprintf(acStack_98,0x10,DAT_0000f8dc /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
    FUN_00040f18(acStack_98,DAT_0000f8e0 /* "LOGOUT" */);
    __format = DAT_0000f8fc /* "Module been downed by " */;
  }
  iVar2 = sprintf(acStack_58,__format);
LAB_0000f7e8:
  if (param_3 == 7) {
    sprintf(acStack_58 + iVar2,DAT_0000f904 /* "rssi hight(>%d)" */,*DAT_0000f900);
    sprintf(acStack_b8,DAT_0000f90c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f908 /* "WARN" */);
    FUN_00040f18(acStack_b8,acStack_58);
    uVar1 = *(uint *)(param_1 + 0x838) | 7;
  }
  else if (param_3 == 6) {
    sprintf(acStack_58 + iVar2,DAT_0000f914 /* "rssi low(<%d)" */,*DAT_0000f910);
    sprintf(acStack_d8,DAT_0000f90c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f908 /* "WARN" */);
    FUN_00040f18(acStack_d8,acStack_58);
    uVar1 = *(uint *)(param_1 + 0x838) | 6;
  }
  else {
    if (param_3 != 8) {
      return;
    }
    sprintf(acStack_58 + iVar2,DAT_0000f918 /* "Fast-connected calls" */);
    sprintf(acStack_f8,DAT_0000f90c /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000f908 /* "WARN" */);
    FUN_00040f18(acStack_f8,acStack_58);
    uVar1 = *(uint *)(param_1 + 0x838) | 8;
  }
  *(uint *)(param_1 + 0x838) = uVar1;
  return;
}


