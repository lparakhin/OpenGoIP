/* 0001add8 FUN_0001add8 */

void FUN_0001add8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  thunk_FUN_00023bac(param_1[6]);
  iVar1 = FUN_0000b500(param_1[10] & 0xffff);
  if (*(int *)(iVar1 + 0x38) < *(int *)(iVar1 + 0x34) / 2) {
    FUN_00019d68(param_1,0x29,0,0,1);
    if (*(char *)((int)param_1 + 0x2f) != '\x15') {
      piVar7 = (int *)param_1[0x17];
      if (piVar7 != (int *)0x0) {
        piVar3 = param_1;
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          piVar3 = piVar7;
        }
        FUN_00016058(piVar3,0);
        FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],
                     *(undefined1 *)((int)param_1 + 0x2e),0x1e);
        FUN_000106d0(*(undefined4 *)(*param_1 + 0x14),param_1[9],
                     *(undefined1 *)((int)param_1 + 0x2e),0x14);
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = param_1[9];
        }
        else {
          iVar4 = piVar7[9];
        }
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar5 = piVar7[9];
        }
        else {
          iVar5 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,iVar4,iVar5,DAT_0001b094 /* "channel unbind" */)
        ;
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = piVar7[9];
        }
        else {
          iVar4 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001b098 /* "operator " */);
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = piVar7[9];
        }
        else {
          iVar4 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001b09c /* "CSQ 0" */);
        if (*(char *)((int)param_1 + 0x2e) == '\x01') {
          iVar4 = piVar7[9];
        }
        else {
          iVar4 = param_1[9];
        }
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,0,iVar4,DAT_0001b0a0 /* "call done:0" */);
        if (*DAT_0001b0a4 != 0) {
          if (*(char *)((int)param_1 + 0x2e) == '\x01') {
            iVar4 = param_1[9];
          }
          else {
            iVar4 = piVar7[9];
          }
          FUN_00011b58(iVar4,0);
        }
        piVar7[0x19] = 1;
        FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,piVar7[9],0,DAT_0001b0a8 /* "SIM sleep 1" */)
        ;
        iVar4 = DAT_0001b0ac;
        if ((*(int *)(iVar1 + 0x34) < *(int *)(iVar1 + 0x30)) &&
           (iVar4 = DAT_0001b0b0, DAT_0001b0b0 < param_1[0x1b])) {
          iVar4 = param_1[0x1b] + -60000;
        }
        *(int *)piVar7[7] = iVar4;
        FUN_00023df8(piVar7[7],0xffffffff);
        piVar7[0x17] = 0;
      }
      param_1[0x19] = 1;
      *(undefined1 *)((int)param_1 + 0x2f) = 0x14;
      param_1[0x1c] = 0x1e;
      param_1[0x17] = 0;
      FUN_00023df8(param_1[7],0xffffffff);
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
      FUN_0001f944(0,DAT_0001b0b8 /* "mission_expiry3" */,DAT_0001b0bc /* "svr.c" */,DAT_0001b0c0,DAT_0001b0b4 /* "cli %d mission exp!" */,param_1[9]);
      return;
    }
    puVar2 = (undefined4 *)param_1[6];
    uVar6 = DAT_0001b090;
  }
  else {
    puVar2 = (undefined4 *)param_1[4];
    uVar6 = DAT_0001b08c;
  }
  *puVar2 = uVar6;
  FUN_00023df8(puVar2,0xffffffff);
  return;
}


