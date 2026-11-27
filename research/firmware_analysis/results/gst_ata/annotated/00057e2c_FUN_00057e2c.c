/* 00057e2c FUN_00057e2c */

void FUN_00057e2c(int *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_a4c [2596];
  void *local_28;
  socklen_t local_24;
  
  if ((param_2 & 1) != 0) {
    memset(acStack_a4c,0,DAT_00057fc4);
    local_24 = 0x80;
    memset(param_1 + 3,0,0x200);
    iVar4 = 0;
    while( true ) {
      sVar1 = recvfrom(param_3,param_1 + 3,0x200,0,(sockaddr *)(param_1 + 0x85),&local_24);
      param_1[2] = sVar1;
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) || (iVar4 == 5)) {
        uVar3 = 0xf6;
        goto LAB_00057fb4;
      }
      iVar4 = iVar4 + 1;
    }
    param_1[0x89] = local_24;
    *param_1 = param_3;
    param_1[1] = (int)(param_1 + 3);
    if (sVar1 != 0) {
      iVar4 = FUN_00057540(param_1,acStack_a4c);
      if (0 < iVar4) {
        iVar4 = strncasecmp(acStack_a4c,DAT_00057fd0 /* "KeepAlive" */,9);
        if (iVar4 == 0) {
          FUN_00057c9c(param_1,acStack_a4c);
        }
        else {
          iVar4 = strncasecmp(acStack_a4c,DAT_00057fd4 /* "PartnerForward" */,0xe);
          if (iVar4 == 0) {
            FUN_00057a48(param_1,acStack_a4c);
          }
          else {
            iVar4 = strncasecmp(acStack_a4c,DAT_00057fd8 /* "OwnerForward" */,0xc);
            if (iVar4 == 0) {
              FUN_00057b30(param_1,acStack_a4c);
            }
          }
        }
        if (local_28 != (void *)0x0) {
          free(local_28);
        }
      }
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    uVar3 = DAT_00057fdc;
LAB_00057fb4:
    FUN_000521e4(0,DAT_00057fc8 /* "partner_callback" */,DAT_00057fcc /* "partner.c" */,uVar3);
  }
  return;
}


