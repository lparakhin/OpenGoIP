/* FUNCTION getifaddr @ 080620a9 */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  char local_2c [16];
  undefined1 auStack_1c [24];
  
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    logfail(0,"getifaddr","net.c",0x441);
    local_38 = 0xffffffff;
  }
  else {
    strncpy(local_2c,param_1,0x10);
    iVar1 = ioctl(iVar1,0x8915,local_2c);
    if (iVar1 < 0) {
      dlog(0,"getifaddr","net.c",0x449,"Bad device name: %s (%m)",param_1);
      local_38 = 0;
    }
    else {
      uVar2 = socklen(auStack_1c);
      iVar1 = sockncpy(param_2,*param_3,auStack_1c,uVar2);
      if (iVar1 < 0) {
        logfail(0,"getifaddr","net.c",0x44e);
        local_38 = 0xffffffff;
      }
      else {
        *param_3 = iVar1;
        local_38 = 0;
      }
    }
  }
  return local_38;
}



