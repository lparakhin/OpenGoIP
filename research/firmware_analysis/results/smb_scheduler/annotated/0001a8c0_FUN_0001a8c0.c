/* 0001a8c0 FUN_0001a8c0 */

void FUN_0001a8c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  bVar8 = false;
  iVar7 = *param_1;
  iVar6 = param_1[0x17];
  iVar2 = FUN_0000b500(param_1[10] & 0xffff);
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
    }
    else {
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
    }
    if (*(int *)(iVar2 + 0x30) < 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
    iVar4 = *(int *)(iVar2 + 0x3c);
    if (*(int *)(iVar2 + 0x34) < 0) {
      *(undefined4 *)(iVar2 + 0x34) = 0;
    }
    if (iVar4 != 0) {
      if (*(char *)((int)param_1 + 0x2e) == '\x01') {
        bVar8 = *(int **)(iVar4 + 0xe4) == param_1;
        if (bVar8) {
          thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x50));
          thunk_FUN_00023bac(*(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x60));
          *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0xe4) = 0;
        }
        iVar5 = *(int *)(iVar2 + 0x3c);
        iVar4 = FUN_000246a8((param_1[0xb] & 0xffffU) - 1,*(undefined4 *)(iVar5 + 0xf0));
        *(undefined4 *)(iVar5 + iVar4 * 4) = 0;
      }
      else if (*(char *)((int)param_1 + 0x2e) == '\x02') {
        thunk_FUN_00023bac(*(undefined4 *)(iVar4 + 0x50));
        thunk_FUN_00023bac(*(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x60));
        *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0xe8) = 0;
      }
    }
  }
  uVar3 = DAT_0001a868 /* "SIM" */;
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    uVar3 = DAT_0001a864 /* "Module" */;
  }
  FUN_0001f944(0,DAT_0001a874 /* "_cli_expiry" */,DAT_0001a870 /* "svr.c" */,DAT_0001a878,DAT_0001a86c /* "%s cli %d expiry" */,uVar3,param_1[9]);
  if (*(char *)((int)param_1 + 0x2e) == '\x01') {
    iVar4 = param_1[9];
  }
  else {
    iVar4 = 0;
  }
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    iVar5 = param_1[9];
  }
  else {
    iVar5 = 0;
  }
  FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a87c /* "cli expiry" */);
  piVar1 = DAT_0001a880;
  if ((*(char *)((int)param_1 + 0x2e) == '\x01') && (*DAT_0001a880 != 0)) {
    FUN_00011bcc(param_1[9],DAT_0001a884);
    FUN_00011b18(param_1[9],DAT_0001a884);
    if (*piVar1 != 0) {
      snprintf(DAT_0001a88c,0x20,DAT_0001a888 /* "S%d_STATUS" */,param_1[0xb] & 0xffff);
      FUN_00023748(DAT_0001a88c,DAT_0001a890 /* "DISCNT" */);
      if (*piVar1 != 0) {
        snprintf(DAT_0001a88c,0x20,DAT_0001a894 /* "S%d_GSM_R" */,param_1[0xb] & 0xffff);
        FUN_00023748(DAT_0001a88c,DAT_0001a884);
        if (*piVar1 != 0) {
          snprintf(DAT_0001a88c,0x20,DAT_0001a898 /* "S%d_B" */,param_1[0xb] & 0xffff);
          FUN_00023748(DAT_0001a88c,DAT_0001a89c);
        }
      }
    }
  }
  piVar1 = DAT_0001a880;
  if (iVar6 == 0) {
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      FUN_0001a140(iVar7,param_1);
    }
  }
  else {
    if (*(char *)(iVar6 + 0x2e) == '\x02') {
      FUN_00016058(iVar6,0);
      FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar6 + 0x24),
                   *(undefined1 *)(iVar6 + 0x2e),0x1e);
      FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar6 + 0x24),
                   *(undefined1 *)(iVar6 + 0x2e),0x14);
      *(undefined1 *)(iVar6 + 0x2f) = 0x14;
      *(undefined4 *)(iVar6 + 0x70) = 0x1e;
      *(undefined4 *)(iVar6 + 0x60) = 0;
    }
    else if (((*(char *)(iVar6 + 0x2e) == '\x01') && (iVar2 != 0)) && (*(int *)(iVar2 + 0x3c) != 0))
    {
      if (*DAT_0001a880 != 0) {
        snprintf(DAT_0001a88c,0x20,DAT_0001a888 /* "S%d_STATUS" */,*(uint *)(iVar6 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0001a88c,DAT_0001a8a0 /* "SLEEP" */);
        if (*piVar1 != 0) {
          snprintf(DAT_0001a88c,0x20,DAT_0001a894 /* "S%d_GSM_R" */,*(uint *)(iVar6 + 0x2c) & 0xffff);
          FUN_00023748(DAT_0001a88c,DAT_0001a884);
          if (*piVar1 != 0) {
            snprintf(DAT_0001a88c,0x20,DAT_0001a898 /* "S%d_B" */,*(uint *)(iVar6 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0001a88c,DAT_0001a89c);
          }
        }
      }
      FUN_00011bcc(*(undefined4 *)(iVar6 + 0x24),DAT_0001a884);
      FUN_00011b58(*(undefined4 *)(iVar6 + 0x24),0);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8a4 /* "operator " */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8a8 /* "CSQ 0" */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8ac /* "channel unbind" */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24);
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = *(int *)(iVar6 + 0x24);
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(iVar7 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001a8b0 /* "call done:0" */);
    if (*(char *)(iVar6 + 0x2e) == '\x01') {
      *(undefined1 *)(iVar6 + 0x95) = 0;
      *(undefined1 *)(iVar6 + 0x94) = 0;
    }
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    *(undefined4 *)(iVar6 + 100) = 0;
  }
  if (*(char *)((int)param_1 + 0x2e) == '\x02') {
    FUN_00016058(param_1,0);
    FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),0x1e)
    ;
    FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),0x14)
    ;
  }
  FUN_000106d0(*(undefined4 *)(iVar7 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),0xc);
  if (*(char *)((int)param_1 + 0x2e) == '\x01') {
    uVar3 = *(undefined4 *)(iVar7 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(iVar7 + 8);
  }
  FUN_0001ef40(uVar3,param_1);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x3c) == 0)) {
    if (param_1[0xc] == 0) {
      if ((*DAT_0001a880 == 0) || (*DAT_0001a8b4 != 1)) {
        FUN_00012a0c(iVar7);
      }
      else {
        FUN_00014454(iVar7);
      }
    }
    else {
      FUN_0001483c(iVar7);
    }
  }
  else if (bVar8) {
    FUN_00014bd0(iVar2);
  }
  FUN_00023de0(param_1[2]);
  if (param_1[4] != 0) {
    FUN_00023de0();
  }
  if (param_1[5] != 0) {
    FUN_00023de0();
  }
  if (param_1[6] != 0) {
    FUN_00023de0();
  }
  if (param_1[7] != 0) {
    FUN_00023de0();
  }
  if (param_1[8] != 0) {
    FUN_00023de0();
  }
  if (param_1[0x23] != 0) {
    FUN_00023de0();
  }
  if (param_1[0x2b] != 0) {
    FUN_00023de0();
  }
  if ((void *)param_1[0x14] != (void *)0x0) {
    free((void *)param_1[0x14]);
  }
  if ((void *)param_1[0x15] != (void *)0x0) {
    free((void *)param_1[0x15]);
  }
  if ((void *)param_1[0x16] != (void *)0x0) {
    free((void *)param_1[0x16]);
  }
  if (param_1[0xd] == 1) {
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      uVar3 = *(undefined4 *)(iVar7 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(iVar7 + 8);
    }
    iVar2 = FUN_0001cc40(uVar3,param_1);
    if (iVar2 == 0) {
      uVar3 = DAT_0001a8bc;
      if (param_1[0x16] != 0) {
        uVar3 = DAT_0001a8b8;
      }
      FUN_0001cf1c(param_1[0xe],iVar7,uVar3);
      close(param_1[0xe]);
    }
  }
  free(param_1);
  return;
}


