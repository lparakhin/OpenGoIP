/* 00014b28 handle_bcch1_m35 */

void handle_bcch1_m35(int *param_1,char *param_2)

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
  
  sscanf(param_2,DAT_00014ce4 /* %d,%d,%x,%x,%d, */,auStack_60,auStack_64,&local_68,&local_6c,&local_70);
  snprintf(acStack_3c,0x20,DAT_00014ce8 /* LINE%d_GSM_CUR_BST */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  sprintf(acStack_5c,DAT_00014cec,local_70);
  uVar1 = DAT_00014cf0 /* setsyscfg %s=%s */;
  setsyscfg(acStack_3c,acStack_5c);
  __debug_log(4,DAT_00014cf4 /* handle_bcch1_m35 */,DAT_00014cf8 /* basest.c */,DAT_00014cfc,uVar1,acStack_3c,acStack_5c);
  iVar3 = param_1[0x27];
  if ((iVar3 != 0) && (iVar3 != local_70)) {
    iVar2 = *param_1;
    __debug_log(4,DAT_00014cf4 /* handle_bcch1_m35 */,DAT_00014cf8 /* basest.c */,DAT_00014d04,DAT_00014d00 /* channel%d cur_bst=%d fixed_bst=%d */,
                *(int *)(*(int *)(iVar2 + 0x10c) + 0x2ac) + 1,local_70,iVar3);
    if (local_70 == DAT_00014d08) {
      basest_unlock(*param_1,1);
    }
    param_1[0x29] = 1;
    if (*(int *)(*(int *)(iVar2 + 0x10c) + 0x65c) == 0) {
      basest_lock2(iVar2);
    }
  }
  snprintf(acStack_3c,0x20,DAT_00014d0c /* LINE%d_LAC */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  sprintf(acStack_5c,DAT_00014cec,local_68);
  setsyscfg(acStack_3c,acStack_5c);
  __debug_log(4,DAT_00014cf4 /* handle_bcch1_m35 */,DAT_00014cf8 /* basest.c */,DAT_00014d10,uVar1,acStack_3c,acStack_5c);
  if (local_6c == 0) {
    param_1[0x29] = 1;
    basest_lock2(*param_1);
  }
  else if (local_6c == DAT_00014d14) {
    basest_unlock(*param_1,1);
  }
  return;
}


