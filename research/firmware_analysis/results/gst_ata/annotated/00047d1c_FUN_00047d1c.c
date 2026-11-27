/* 00047d1c FUN_00047d1c */

/* WARNING: Removing unreachable block (ram,0x00047b4c) */

undefined4 FUN_00047d1c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_54 [32];
  char acStack_34 [32];
  int iStack_14;
  
  piVar1 = (int *)malloc(0xc);
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x2a4) = piVar1;
    *piVar1 = param_1;
    iVar3 = FUN_000551cc(DAT_00047d88,piVar1,DAT_00047d80,DAT_00047d84 /* "sms_limit_check_again" */);
    piVar1[2] = iVar3;
    if (piVar1 == (int *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar4 = *piVar1;
      iVar3 = FUN_0004583c(*(undefined4 *)(iVar4 + 0x2ac),0,&iStack_14,1);
      if (0 < iStack_14) {
        thunk_FUN_00054f38(piVar1[2]);
        *(int *)piVar1[2] = iStack_14 * 1000;
        FUN_00055218(piVar1[2],1);
      }
      if (iVar3 == -2) {
        thunk_FUN_00054f38(piVar1[2]);
        *(undefined4 *)piVar1[2] = DAT_00047c28;
        FUN_00055218(piVar1[2],1);
        uVar2 = 0;
        piVar1[1] = 0;
      }
      else {
        if (iVar3 < 0) {
          strcpy(acStack_54,DAT_00047c30 /* "NO LIMIT" */);
          iVar3 = -1;
        }
        else {
          sprintf(acStack_54,DAT_00047c2c,iVar3);
        }
        piVar1[1] = iVar3;
        sprintf(acStack_34,DAT_00047c34 /* "LINE%d_SMS_REMAIN" */,*(int *)(iVar4 + 0x2ac) + 1);
        FUN_00054b2c(acStack_34,acStack_54);
        uVar2 = 0;
      }
    }
    return uVar2;
  }
  uVar2 = FUN_000521e4(0,DAT_00047d78 /* "sms_limit_init" */,DAT_00047d7c /* "sms_limit.c" */,0x5c);
  return uVar2;
}


