/* 00019088 getifaddr */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  int *local_1c;
  undefined4 local_18;
  char *local_14;
  
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    logfail(0,DAT_000191e8 /* getifaddr */,DAT_000191ec /* net.c */,0x441);
    local_48 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,local_14,0x10);
    iVar1 = ioctl(iVar1,0x8915,acStack_3c);
    if (iVar1 < 0) {
      dlog(0,DAT_000191e8 /* getifaddr */,DAT_000191ec /* net.c */,0x449,DAT_000191f0 /* Bad device name: %s (%m) */,local_14);
      local_48 = 0;
    }
    else {
      uVar2 = socklen(auStack_2c);
      iVar1 = sockncpy(local_18,*local_1c,auStack_2c,uVar2);
      if (iVar1 < 0) {
        logfail(0,DAT_000191e8 /* getifaddr */,DAT_000191ec /* net.c */,0x44e);
        local_48 = 0xffffffff;
      }
      else {
        *local_1c = iVar1;
        local_48 = 0;
      }
    }
  }
  return local_48;
}


