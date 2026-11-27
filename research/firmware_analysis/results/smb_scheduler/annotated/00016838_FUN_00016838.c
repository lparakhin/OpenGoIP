/* 00016838 FUN_00016838 */

void FUN_00016838(int param_1,sockaddr *param_2,socklen_t param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  size_t __n;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_98;
  undefined2 local_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  
  __n = 0xc;
  _local_28 = CONCAT13((char)((uint)param_5 >> 8),CONCAT12((char)param_5,local_28));
  memset(&local_a8,0,0x80);
  local_a8 = DAT_00016988;
  local_9f = 0;
  local_9d = (undefined1)((uint)_local_28 >> 0x18);
  local_a0 = 0x5c;
  local_9e = (undefined1)((uint)_local_28 >> 0x10);
  local_a4 = param_4;
  if (param_7 != 0) {
    if (param_6 == 1) {
      __n = 0x10;
      memmove(&local_a0,&local_a4,8);
      local_98 = 0;
      local_a4 = 0x10;
    }
    FUN_00022bac(&local_a8,__n,param_7);
  }
  if (param_6 == 1) {
    iVar1 = send(param_1,&local_a8,__n,0x40);
    uVar2 = DAT_00016994;
  }
  else {
    iVar1 = sendto(param_1,&local_a8,__n,0x40,param_2,param_3);
    uVar2 = DAT_00016998;
  }
  if (iVar1 < 0) {
    FUN_0001fa50(0,DAT_0001698c /* "send_dev_disable2" */,DAT_00016990 /* "svr.c" */,uVar2);
  }
  return;
}


