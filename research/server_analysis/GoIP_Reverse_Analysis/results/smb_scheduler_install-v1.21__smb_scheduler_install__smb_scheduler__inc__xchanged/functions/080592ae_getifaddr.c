/* FUNCTION getifaddr @ 080592ae */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 local_38;
  char local_2c [16];
  undefined1 auStack_1c [16];
  int local_c;
  int local_8;
  
  local_c = socket(0x11,2,0);
  if (local_c < 0) {
    logfail(0,"getifaddr","net.c",0x441);
    local_38 = 0xffffffff;
  }
  else {
    strncpy(local_2c,param_1,0x10);
    local_8 = ioctl(local_c,0x8915,local_2c);
    if (local_8 < 0) {
      dlog(0,"getifaddr","net.c",0x449,"Bad device name: %s (%m)",param_1);
      local_38 = 0;
    }
    else {
      uVar1 = socklen(auStack_1c);
      local_8 = sockncpy(param_2,*param_3,auStack_1c,uVar1);
      if (local_8 < 0) {
        logfail(0,"getifaddr","net.c",0x44e);
        local_38 = 0xffffffff;
      }
      else {
        *param_3 = local_8;
        local_38 = 0;
      }
    }
  }
  return local_38;
}



