/* 00047d14 FUN_00047d14 */

/* WARNING: Removing unreachable block (ram,0x00047b48) */

undefined4 FUN_00047d14(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  int iStack_14;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = *param_1;
    iVar2 = FUN_0004583c(*(undefined4 *)(iVar3 + 0x2ac),1,&iStack_14,1);
    if (0 < iStack_14) {
      thunk_FUN_00054f38(param_1[2]);
      *(int *)param_1[2] = iStack_14 * 1000;
      FUN_00055218(param_1[2],1);
    }
    if (iVar2 == -2) {
      thunk_FUN_00054f38(param_1[2]);
      *(undefined4 *)param_1[2] = DAT_00047c28;
      FUN_00055218(param_1[2],1);
      uVar1 = 0;
      param_1[1] = 0;
    }
    else {
      if (iVar2 < 0) {
        strcpy(acStack_54,DAT_00047c30 /* "NO LIMIT" */);
        iVar2 = -1;
      }
      else {
        sprintf(acStack_54,DAT_00047c2c,iVar2);
      }
      param_1[1] = iVar2;
      sprintf(acStack_34,DAT_00047c34 /* "LINE%d_SMS_REMAIN" */,*(int *)(iVar3 + 0x2ac) + 1);
      FUN_00054b2c(acStack_34,acStack_54);
      uVar1 = 0;
    }
  }
  return uVar1;
}


