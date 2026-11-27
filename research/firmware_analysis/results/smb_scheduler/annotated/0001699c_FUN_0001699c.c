/* 0001699c FUN_0001699c */

void FUN_0001699c(int *param_1,char *param_2)

{
  size_t sVar1;
  ssize_t sVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  undefined4 local_94;
  size_t local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [112];
  
  memset(&local_94,0,0x80);
  if (param_1 != (int *)0x0 && param_2 != (char *)0x0) {
    local_90 = param_1[9];
    local_94 = DAT_00016b44;
    local_8b = 0;
    local_8c = 0x82;
    sVar1 = strlen(param_2);
    memcpy(auStack_88,param_2,sVar1);
    sVar1 = strlen(param_2);
    __n = sVar1 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = sVar1 + 0x10;
        memmove(&local_8c,&local_90,sVar1 + 8);
        local_90 = __n;
        auStack_84[sVar1] = 0;
      }
      FUN_00022bac(&local_94,__n,param_1[0x16]);
    }
    iVar4 = *param_1;
    if (param_1[0xd] == 1) {
      sVar2 = send(param_1[0xe],&local_94,__n,0x40);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016b48 /* "cli_send_sms" */,DAT_00016b4c /* "svr.c" */,DAT_00016b50);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar2 = sendto(param_1[0xe],&local_94,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016b48 /* "cli_send_sms" */,DAT_00016b4c /* "svr.c" */,DAT_00016b54);
        iVar3 = *(int *)(iVar4 + 0x20) + -1;
        *(int *)(iVar4 + 0x20) = iVar3;
        if (iVar3 < 1) {
          FUN_0001c2ec(iVar4,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x20) = 0x32;
      }
    }
  }
  return;
}


