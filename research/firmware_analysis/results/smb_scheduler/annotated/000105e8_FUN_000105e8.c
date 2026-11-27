/* 000105e8 FUN_000105e8 */

void FUN_000105e8(int param_1,undefined4 param_2,char *param_3)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 local_9c;
  undefined1 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [116];
  
  if (param_3 != (char *)0x0 && param_1 != 0) {
    __n = strlen(param_3);
    memset(&local_9c,0,0x80);
    if (99 < (int)__n) {
      __n = 100;
    }
    local_9c = DAT_000106bc;
    local_98 = 0x5e;
    local_94 = param_2;
    memcpy(auStack_90,param_3,__n);
    sVar1 = sendto(*(int *)(param_1 + 4),&local_9c,__n + 0xc,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_000106c0 /* "send_sim_imsi" */,DAT_000106c4 /* "manager.c" */,DAT_000106c8,DAT_000106cc /* "Send binding info: %m" */);
    }
  }
  return;
}


