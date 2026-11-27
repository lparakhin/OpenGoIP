/* 0001efe8 FUN_0001efe8 */

undefined4 FUN_0001efe8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *__nptr;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  uVar2 = FUN_0002553c(*(undefined4 *)(param_1 + 0x2a4));
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  if (*(int *)(param_1 + 0x68c) != 0) {
    sprintf(acStack_38,DAT_0001f300 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    snprintf(acStack_b8,0x80,DAT_0001f308 /* "%s:%s" */,DAT_0001f304 /* "INCOMING" */,*(undefined4 *)(param_1 + 0x68c));
    FUN_00040f18(acStack_38,acStack_b8);
    FUN_00032ab4(param_1,DAT_0001f304 /* "INCOMING" */,*(undefined4 *)(param_1 + 0x68c));
    FUN_00025d08(param_1,DAT_0001f30c /* "call %s:%s" */,DAT_0001f304 /* "INCOMING" */,*(undefined4 *)(param_1 + 0x68c));
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    sprintf((char *)(param_1 + 0x2ac),*(char **)(param_1 + 0x68c));
    FUN_00032bc8(param_1,1,*(undefined4 *)(param_1 + 0x68c));
  }
  *(undefined4 *)(param_1 + 0x80c) = 1;
  memset((void *)(param_1 + 0x36c),0,0x80);
  memset((void *)(param_1 + 0x2ec),0,0x80);
  memset((void *)(param_1 + 0x3ec),0,0x80);
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  iVar3 = FUN_00025788(param_1,param_1 + 0x70c);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x674) = 0;
    *(undefined4 *)(param_1 + 0x80c) = 0;
    uVar2 = 4;
    memset((char *)(param_1 + 0x846),0,0x20);
    if (*(int *)(param_1 + 0x68c) != 0) {
      sprintf((char *)(param_1 + 0x846),DAT_0001f310);
    }
    FUN_00029f0c(param_1,DAT_0001f314 /* "GSMReject" */,0);
    __nptr = (char *)FUN_00040e80(DAT_0001f318 /* "GSM_CB_TIME" */);
    if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
      uVar2 = atoi(__nptr);
      uVar2 = uVar2 & 0xff;
    }
    FUN_0003b034(param_1,DAT_0001f31c /* "PSTN CALLBACK STATE" */,DAT_0001f320,uVar2,1,0);
    return 0;
  }
  if (*(int *)(param_1 + 0x2a8) == 0) {
    FUN_0001cf7c(param_1,DAT_0001f324);
    FUN_0000b0ec(param_1 + 0x118,0x80000000);
    FUN_00029f0c(param_1,DAT_0001f328 /* "GSMAnswer" */,0);
    FUN_0003b034(param_1,DAT_0001f330 /* "FXO DIAL STATE" */,DAT_0001f334,DAT_0001f338,1,DAT_0001f32c /* "NOTLoginIVR" */);
    return 0xffffffff;
  }
  iVar3 = FUN_0001ed70(param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_000259c0(param_1);
    uVar5 = uVar2;
    if (uVar2 != 0) {
      uVar5 = 1;
    }
    if (iVar3 == 1) {
      uVar5 = uVar5 & 1;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
LAB_0001f264:
      uVar4 = FUN_0001eca8(param_1);
      return uVar4;
    }
    if (iVar3 == 2) {
      iVar3 = FUN_00025704(param_1);
      if (iVar3 != 0) {
LAB_0001f2a4:
        iVar3 = FUN_0001d8c8(param_1);
        if (iVar3 == 0) {
          FUN_0001f34c(param_1);
        }
        else {
          if (iVar3 < 1) {
            uVar6 = 0x1e;
            uVar4 = DAT_0001f344 /* "FXO IDLE STATE" */;
            uVar1 = DAT_0001f348;
          }
          else {
            uVar6 = 0xc;
            uVar4 = DAT_0001f33c /* "FXO WAITING ANSWER STATE" */;
            uVar1 = DAT_0001f340;
          }
          FUN_0003b034(param_1,uVar4,uVar1,uVar6,1,0);
        }
        return 0;
      }
    }
    else if (iVar3 == 3) {
      iVar3 = FUN_00025704(param_1);
      uVar5 = uVar2;
      if (uVar2 != 0) {
        uVar5 = 1;
      }
      if (iVar3 == 0) {
        uVar5 = uVar5 & 1;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 != 0) goto LAB_0001f264;
      if (iVar3 != 0 || uVar2 != 0) goto LAB_0001f2a4;
    }
    else if ((iVar3 != 4) || (iVar3 = FUN_00025704(param_1), iVar3 == 0)) goto LAB_0001f2a4;
  }
  uVar4 = FUN_0001ed0c(param_1);
  return uVar4;
}


