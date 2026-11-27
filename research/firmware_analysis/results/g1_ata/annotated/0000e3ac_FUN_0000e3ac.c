/* 0000e3ac FUN_0000e3ac */

void FUN_0000e3ac(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  ulong uVar5;
  undefined4 uVar6;
  ulong uVar7;
  
  bVar1 = false;
  *(undefined1 *)(param_1 + 0x268) = 0;
  pcVar2 = (char *)FUN_0002540c(DAT_0000e670 /* "LINE%d_GSM_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if (((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0000e674 /* "AUTO" */), iVar3 == 0)) ||
     (iVar3 = strcmp(pcVar2,DAT_0000e678 /* "STRONG" */), iVar3 == 0)) {
    uVar6 = DAT_0000e684 /* "AT+GTBCCH=0" */;
    if (*DAT_0000e67c != 0) {
      uVar6 = DAT_0000e680 /* "AT+QLOCKF=0" */;
    }
    FUN_00009d30(param_1,uVar6,2000);
    iVar3 = strcmp(pcVar2,DAT_0000e678 /* "STRONG" */);
    if (iVar3 == 0) {
      FUN_00009d30(param_1,DAT_0000e688 /* "AT+GTBCCH=1" */,1000);
      *(undefined1 *)(param_1 + 0x268) = 1;
    }
    if (*(int *)(param_1 + 0x178) != 0) {
      thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 4));
      thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 8));
      thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0xc));
      thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0x10));
      thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0x14));
      *(undefined1 *)(*(int *)(param_1 + 0x178) + 0x98) = 0;
    }
  }
  else {
    iVar3 = strcmp(pcVar2,DAT_0000e68c /* "POLL" */);
    if (iVar3 == 0) {
      cVar4 = '\x01';
    }
    else {
      cVar4 = '\x02';
    }
    if (*(int *)(param_1 + 0x178) == 0) {
      FUN_0000e22c(param_1,0,0);
      bVar1 = true;
    }
    else {
      *(char *)(*(int *)(param_1 + 0x178) + 0x98) = cVar4;
      *(undefined4 *)(*(int *)(param_1 + 0x178) + 0xc0) = 1;
      if (cVar4 == '\x02') {
        pcVar2 = (char *)FUN_0002540c(DAT_0000e690 /* "LINE%d_GSM_BST_CODE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
        uVar5 = 0;
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          uVar5 = strtoul(pcVar2,(char **)0x0,0);
        }
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x178) + 0x9c);
        uVar7 = uVar5;
        FUN_0003e1e4(0,DAT_0000e698 /* "basest_params_active" */,DAT_0000e6a0 /* "basest.c" */,DAT_0000e69c,DAT_0000e694 /* "channel%d bst_code=%d old bst_code=%d" */,
                     *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,uVar5,uVar6);
        if (uVar5 != *(ulong *)(*(int *)(param_1 + 0x178) + 0x9c)) {
          bVar1 = true;
          FUN_0003e1e4(0,DAT_0000e698 /* "basest_params_active" */,DAT_0000e6a0 /* "basest.c" */,DAT_0000e6a8,DAT_0000e6a4 /* "channel%d bst code changed!" */,
                       *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,uVar7,uVar6);
          iVar3 = *(int *)(param_1 + 0x178);
          *(ulong *)(iVar3 + 0x9c) = uVar5;
          thunk_FUN_0004137c(*(undefined4 *)(iVar3 + 4));
          thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 8));
          thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0xc));
          thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0x10));
          thunk_FUN_0004137c(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0x14));
        }
      }
      else if (cVar4 == '\x01') {
        FUN_0000ded4();
      }
    }
    if (*(int *)(param_1 + 0x1a4) == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_0003e1e4(0,DAT_0000e698 /* "basest_params_active" */,DAT_0000e6a0 /* "basest.c" */,DAT_0000e6b0,DAT_0000e6ac /* "channel%d bst code changing!" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      FUN_0000cb8c(param_1,1);
      FUN_0000c3fc(param_1);
      FUN_0000c6d4(param_1);
      return;
    }
  }
  return;
}


