/* 000103d4 FUN_000103d4 */

void FUN_000103d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  size_t __n;
  ssize_t sVar1;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [112];
  undefined4 local_28;
  
  local_28._0_3_ = CONCAT12((char)param_2,(undefined2)local_28);
  local_28 = CONCAT13((char)((uint)param_2 >> 8),(undefined3)local_28);
  if (param_5 != (char *)0x0 && param_1 != 0) {
    __n = strlen(param_5);
    memset(&local_a8,0,0x80);
    if (99 < (int)__n) {
      __n = 100;
    }
    local_a8 = DAT_000104ec;
    local_a4 = 0x5b;
    local_a2 = (undefined1)((uint)local_28 >> 0x10);
    local_a1 = (undefined1)((uint)local_28 >> 0x18);
    local_a0 = param_3;
    local_9c = param_4;
    memcpy(auStack_98,param_5,__n);
    sVar1 = sendto(*(int *)(param_1 + 4),&local_a8,__n + 0x10,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_000104f0 /* "send_sys_state" */,DAT_000104f4 /* "manager.c" */,DAT_000104f8,DAT_000104fc /* "Send sysinfo info: %m" */);
    }
  }
  return;
}


