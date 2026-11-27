/* 0000d690 FUN_0000d690 */

void FUN_0000d690(int *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  char acStack_5c [32];
  char acStack_3c [32];
  
  sscanf(param_2,DAT_0000d84c /* "%d,%d,%x,%x,%d," */,auStack_60,auStack_64,&local_68,&local_6c,&local_70);
  snprintf(acStack_3c,0x20,DAT_0000d850 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  sprintf(acStack_5c,DAT_0000d854,local_70);
  uVar1 = DAT_0000d858 /* "setsyscfg %s=%s" */;
  FUN_00040f18(acStack_3c,acStack_5c);
  FUN_0003e1e4(0,DAT_0000d85c /* "handle_bcch1_m35" */,DAT_0000d860 /* "basest.c" */,0x1d0,uVar1,acStack_3c,acStack_5c);
  iVar3 = param_1[0x27];
  if ((iVar3 != 0) && (iVar3 != local_70)) {
    iVar2 = *param_1;
    FUN_0003e1e4(0,DAT_0000d85c /* "handle_bcch1_m35" */,DAT_0000d860 /* "basest.c" */,0x1d4,DAT_0000d864 /* "channel%d cur_bst=%d fixed_bst=%d" */,
                 *(int *)(*(int *)(iVar2 + 0x10c) + 0x2a4) + 1,local_70,iVar3);
    if (local_70 == DAT_0000d868) {
      FUN_0000cb8c(*param_1,1);
    }
    param_1[0x29] = 1;
    if (*(int *)(*(int *)(iVar2 + 0x10c) + 0x674) == 0) {
      FUN_0000c9f8(iVar2);
    }
  }
  snprintf(acStack_3c,0x20,DAT_0000d86c /* "LINE%d_LAC" */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2a4) + 1);
  sprintf(acStack_5c,DAT_0000d854,local_68);
  FUN_00040f18(acStack_3c,acStack_5c);
  FUN_0003e1e4(0,DAT_0000d85c /* "handle_bcch1_m35" */,DAT_0000d860 /* "basest.c" */,DAT_0000d870,uVar1,acStack_3c,acStack_5c);
  if (local_6c == 0) {
    param_1[0x29] = 1;
    FUN_0000c9f8(*param_1);
  }
  else if (local_6c == DAT_0000d874) {
    FUN_0000cb8c(*param_1,1);
  }
  return;
}


