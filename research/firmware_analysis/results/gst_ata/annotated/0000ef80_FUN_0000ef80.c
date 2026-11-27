/* 0000ef80 FUN_0000ef80 */

void FUN_0000ef80(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char acStack_64 [32];
  char acStack_44 [32];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  sscanf(param_2,DAT_0000f12c /* "%d,%d,%x,%x,%d," */,auStack_14,auStack_18,&local_1c,&local_20,&local_24);
  snprintf(acStack_44,0x20,DAT_0000f130 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  sprintf(acStack_64,DAT_0000f134,local_24);
  FUN_00054b2c(acStack_44,acStack_64);
  FUN_000520dc(0,DAT_0000f13c /* "handle_bcch1_m35" */,DAT_0000f144 /* "basest.c" */,DAT_0000f140,DAT_0000f138 /* "setsyscfg %s=%s" */,acStack_44,acStack_64);
  iVar1 = param_1[0x27];
  if ((iVar1 != 0) && (iVar1 != local_24)) {
    iVar2 = *param_1;
    FUN_000520dc(0,DAT_0000f13c /* "handle_bcch1_m35" */,DAT_0000f144 /* "basest.c" */,DAT_0000f14c,DAT_0000f148 /* "channel%d cur_bst=%d fixed_bst=%d" */,
                 *(int *)(*(int *)(iVar2 + 0x10c) + 0x2ac) + 1,local_24,iVar1);
    if (local_24 == DAT_0000f150) {
      FUN_0000e520(*param_1,1);
    }
    FUN_0000e2a0(iVar2);
  }
  snprintf(acStack_44,0x20,DAT_0000f154 /* "LINE%d_LAC" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  sprintf(acStack_64,DAT_0000f134,local_1c);
  FUN_00054b2c(acStack_44,acStack_64);
  FUN_000520dc(0,DAT_0000f13c /* "handle_bcch1_m35" */,DAT_0000f144 /* "basest.c" */,DAT_0000f158,DAT_0000f138 /* "setsyscfg %s=%s" */,acStack_44,acStack_64);
  if (local_20 == 0) {
    FUN_0000e2a0(*param_1);
  }
  else if (local_20 == DAT_0000f15c) {
    FUN_0000e520(*param_1,1);
  }
  return;
}


