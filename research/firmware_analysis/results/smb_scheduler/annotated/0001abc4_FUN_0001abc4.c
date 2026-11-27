/* 0001abc4 FUN_0001abc4 */

void FUN_0001abc4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  thunk_FUN_00023bac(param_1[5]);
  FUN_00019d68(param_1,0x29,0,0,1);
  if (*(char *)((int)param_1 + 0x2f) == '\x15') {
    FUN_00023df8(param_1[5],0xffffffff);
    return;
  }
  piVar4 = (int *)param_1[0x17];
  if (piVar4 != (int *)0x0) {
    piVar1 = param_1;
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      piVar1 = piVar4;
    }
    FUN_00016058(piVar1,0);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x1e);
    FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],*(undefined1 *)((int)param_1 + 0x2e),
                 0x14);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = param_1[9];
    }
    else {
      iVar2 = piVar4[9];
    }
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar3 = piVar4[9];
    }
    else {
      iVar3 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,iVar2,iVar3,DAT_0001adb4 /* "channel unbind" */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = piVar4[9];
    }
    else {
      iVar2 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar2,DAT_0001adb8 /* "operator " */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = piVar4[9];
    }
    else {
      iVar2 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar2,DAT_0001adbc /* "CSQ 0" */);
    if (*(char *)((int)param_1 + 0x2e) == '\x01') {
      iVar2 = piVar4[9];
    }
    else {
      iVar2 = param_1[9];
    }
    FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar2,DAT_0001adc0 /* "call done:0" */);
    if (*DAT_0001adc4 != 0) {
      if (*(char *)((int)param_1 + 0x2e) == '\x01') {
        iVar2 = param_1[9];
      }
      else {
        iVar2 = piVar4[9];
      }
      FUN_00011b58(iVar2,0);
    }
    piVar4[0x17] = 0;
  }
  *(undefined1 *)((int)param_1 + 0x2f) = 0x14;
  param_1[0x1c] = 0x1e;
  param_1[0x17] = 0;
  FUN_0001f944(0,DAT_0001adcc /* "mission_expiry2" */,DAT_0001add0 /* "svr.c" */,DAT_0001add4,DAT_0001adc8 /* "cli %d mission exp!" */,param_1[9]);
  return;
}


