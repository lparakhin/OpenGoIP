/* 0001a8f8 FUN_0001a8f8 */

void FUN_0001a8f8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  thunk_FUN_00023bac(param_1[4]);
  FUN_00019d68(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x2f) == '\x15') {
    puVar1 = (undefined4 *)param_1[4];
    *puVar1 = DAT_0001ab90;
    FUN_00023df8(puVar1,0xffffffff);
    return;
  }
  piVar6 = (int *)param_1[0x17];
  iVar2 = FUN_0000b500(param_1[10] & 0xffff);
  if (piVar6 != (int *)0x0) {
    piVar3 = param_1;
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      piVar3 = piVar6;
    }
    FUN_00016058(piVar3,0);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x1e);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x14);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = piVar6[9];
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar5 = piVar6[9];
    }
    else {
      iVar5 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001ab94 /* "channel unbind" */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = piVar6[9];
    }
    else {
      iVar4 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001ab98 /* "operator " */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = piVar6[9];
    }
    else {
      iVar4 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001ab9c /* "CSQ 0" */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar4 = piVar6[9];
    }
    else {
      iVar4 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001aba0 /* "call done:0" */);
    if (*DAT_0001aba4 != 0) {
      if (*(char *)((int)param_1 + 0x2e) == '\x01') {
        iVar4 = param_1[9];
      }
      else {
        iVar4 = piVar6[9];
      }
      FUN_00011b58(iVar4,0);
    }
    piVar6[0x19] = 1;
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,piVar6[9],0,DAT_0001aba8 /* "SIM sleep 1" */);
    iVar4 = DAT_0001abac;
    if ((*(int *)(iVar2 + 0x34) < *(int *)(iVar2 + 0x30)) &&
       (iVar4 = DAT_0001abb0, DAT_0001abb0 < param_1[0x1b])) {
      iVar4 = param_1[0x1b] + -60000;
    }
    *(int *)piVar6[7] = iVar4;
    FUN_00023df8(piVar6[7],0xffffffff);
    piVar6[0x17] = 0;
  }
  param_1[0x19] = 1;
  *(undefined1 *)((int)param_1 + 0x2f) = 0x14;
  param_1[0x1c] = 0x1e;
  param_1[0x17] = 0;
  FUN_00023df8(param_1[7],0xffffffff);
  *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
  FUN_0001f944(0,DAT_0001abb8 /* "mission_expiry" */,DAT_0001abbc /* "svr.c" */,DAT_0001abc0,DAT_0001abb4 /* "cli %d mission exp!" */,param_1[9]);
  return;
}


