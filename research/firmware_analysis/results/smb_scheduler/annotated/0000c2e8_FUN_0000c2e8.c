/* 0000c2e8 FUN_0000c2e8 */

void FUN_0000c2e8(int param_1,int param_2,int param_3,char *param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char acStack_5c [32];
  char acStack_3c [32];
  
  if (param_3 != 0) {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    if ((((param_5 != '\0') && (param_2 != 0)) && (*DAT_0000c710 != 0)) &&
       (*(int *)(param_2 + 0x228) != 0)) {
      snprintf(acStack_3c,0x20,DAT_0000c714 /* "S%d_B" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c718,*(undefined4 *)(param_3 + 0x24));
      FUN_00023748(acStack_3c,acStack_5c);
      uVar1 = FUN_0001cd40();
      snprintf(acStack_3c,0x20,DAT_0000c71c /* "S%d_BIND_T" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,uVar1);
      snprintf(acStack_3c,0x20,DAT_0000c720 /* "S%d_STATUS" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,DAT_0000c724 /* "RUNNING" */);
      snprintf(acStack_3c,0x20,DAT_0000c728 /* "S%d_GSM_R" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,DAT_0000c72c);
      snprintf(acStack_3c,0x20,DAT_0000c730 /* "S%d_NORING_CON" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x70));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c738 /* "S%d_NOANSWER_CON" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 100));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c73c /* "S%d_NOCONNECT_CON" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x6c));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c740 /* "S%d_SHORTCALL_CON" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x68));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c740 /* "S%d_SHORTCALL_CON" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x68));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c744 /* "S%d_ACD" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x78));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c748 /* "S%d_ASR" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x7c));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c74c /* "S%d_CTIME" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      iVar2 = *(int *)(*(int *)(param_2 + 0x228) + 0x58);
      if (iVar2 != 0) {
        iVar2 = FUN_00024538(iVar2,0x3c);
        iVar2 = iVar2 + 1;
      }
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,iVar2);
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c750 /* "S%d_CCOUNT" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      snprintf(acStack_5c,0x20,DAT_0000c734 /* "0/%d" */,*(undefined4 *)(*(int *)(param_2 + 0x228) + 0x60));
      FUN_00023748(acStack_3c,acStack_5c);
      snprintf(acStack_3c,0x20,DAT_0000c754 /* "S%d_BIND_RT" */,*(uint *)(param_2 + 0x2c) & 0xffff);
      FUN_00023748(acStack_3c,DAT_0000c72c);
    }
    if (param_4 == (char *)0x0) {
      uVar1 = 0x2a;
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(param_4);
      uVar1 = 0x2b;
    }
    FUN_00019d68(param_3,uVar1,param_4,sVar3,1);
    FUN_00019d68(param_3,0x28,0,0,1);
  }
  return;
}


