/* 00014358 FUN_00014358 */

void FUN_00014358(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  char *__nptr;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int local_2d0;
  char acStack_2c4 [32];
  char acStack_2a4 [32];
  char acStack_284 [32];
  byte local_264 [256];
  char acStack_164 [5];
  undefined1 auStack_15f [251];
  char acStack_64 [32];
  char acStack_44 [32];
  
  piVar6 = *(int **)(param_1 + 0x5d4);
  sprintf(acStack_44,DAT_000146f8 /* "LINE%d_SMS_STORE_POS" */,*(int *)(param_1 + 0x2a4) + 1);
  __nptr = (char *)FUN_00040e80(acStack_44);
  if (__nptr != (char *)0x0) {
    memset(acStack_164,0,0x100);
    memset(local_264,0,0x100);
    iVar3 = atoi(__nptr);
    iVar10 = 0;
    uVar4 = FUN_00040e80(DAT_000146fc /* "@time" */);
    iVar9 = 0;
    pbVar8 = (byte *)(param_2 + 0x6e);
    iVar5 = snprintf(acStack_164,0x100,DAT_00014700 /* "%s,%s," */,uVar4,param_2 + 0x10);
    local_2d0 = 1;
    bVar2 = false;
    if (*(char *)(param_2 + 0x6e) != '\0') {
      do {
        if (0x8f - iVar5 <= iVar9) {
          iVar3 = iVar3 + 1;
          if (4 < iVar3) {
            iVar3 = 0;
          }
          sprintf(acStack_64,DAT_00014704 /* "SMS_STORE%d" */,iVar3);
          sprintf(acStack_164 + iVar5,DAT_00014708 /* "(%d)%s" */,local_2d0,local_264);
          local_2d0 = local_2d0 + 1;
          iVar9 = 0;
          bVar2 = true;
          iVar10 = 0;
          FUN_0003e1e4(0,DAT_00014710 /* "save_sms_in_syscfg" */,DAT_00014714 /* "console.c" */,0x1e0,DAT_0001470c /* "%s %s" */,acStack_64,auStack_15f);
          sprintf(acStack_284,DAT_00014718 /* "LINE%d_%s" */,*(int *)(*piVar6 + 0x2a4) + 1,acStack_64);
          FUN_00040f18(acStack_284,auStack_15f);
          FUN_00025dc0(*(undefined4 *)(param_1 + 0x2a4),iVar3);
          memset(local_264,0,0x100);
        }
        if ((*pbVar8 & 0xe0) == 0xc0) {
          iVar7 = 2;
        }
        else if ((*pbVar8 & 0xf0) == 0xe0) {
          iVar7 = 3;
        }
        else {
          iVar7 = 1;
        }
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          bVar1 = *pbVar8;
          if (((bVar1 == 0x22 || bVar1 == 0x5c) || (bVar1 == 10)) || (bVar1 == 0xd)) {
            local_264[iVar10] = 0x5c;
            iVar10 = iVar10 + 1;
            iVar9 = iVar9 + 1;
          }
          pbVar8 = pbVar8 + 1;
          if (bVar1 == 0xd || bVar1 == 10) {
            local_264[iVar10] = 0x6e;
          }
          else {
            local_264[iVar10] = bVar1;
          }
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 1;
        }
      } while (*pbVar8 != 0);
      if (0 < iVar9) {
        iVar3 = iVar3 + 1;
        if (4 < iVar3) {
          iVar3 = 0;
        }
        sprintf(acStack_64,DAT_00014704 /* "SMS_STORE%d" */,iVar3);
        if (bVar2) {
          sprintf(acStack_164 + iVar5,DAT_00014708 /* "(%d)%s" */,local_2d0);
        }
        else {
          sprintf(acStack_164 + iVar5,DAT_0001471c,local_264);
        }
        FUN_0003e1e4(0,DAT_00014710 /* "save_sms_in_syscfg" */,DAT_00014714 /* "console.c" */,0x1fc,DAT_0001470c /* "%s %s" */,acStack_64,auStack_15f);
        sprintf(acStack_2a4,DAT_00014718 /* "LINE%d_%s" */,*(int *)(*piVar6 + 0x2a4) + 1,acStack_64);
        FUN_00040f18(acStack_2a4,auStack_15f);
        FUN_00025dc0(*(undefined4 *)(param_1 + 0x2a4),iVar3);
      }
    }
    sprintf(acStack_164,DAT_00014720,iVar3);
    sprintf(acStack_2c4,DAT_00014718 /* "LINE%d_%s" */,*(int *)(*piVar6 + 0x2a4) + 1,DAT_00014724 /* "SMS_STORE_POS" */);
    FUN_00040f18(acStack_2c4,acStack_164);
    piVar6 = DAT_00014728;
    iVar3 = *DAT_0001472c;
    iVar10 = *DAT_00014728 + 1;
    iVar9 = iVar3 * 5;
    *DAT_00014728 = iVar10;
    if (iVar10 != iVar9 && iVar10 + iVar3 * -5 < 0 == SBORROW4(iVar10,iVar9)) {
      FUN_00041110();
      *piVar6 = 0;
    }
  }
  return;
}


