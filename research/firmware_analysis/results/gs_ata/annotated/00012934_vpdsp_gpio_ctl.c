/* 00012934 vpdsp_gpio_ctl */

undefined4 vpdsp_gpio_ctl(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  
  memset(&local_20,0,8);
  param_3 = param_3 << (param_2 & 0xf);
  iVar1 = 1 << (param_2 & 0xf);
  local_1e = (undefined1)iVar1;
  local_20 = (undefined1)((int)(param_2 & 0xff) >> 4);
  local_1f = 0;
  local_1d = (undefined1)((uint)iVar1 >> 8);
  local_1b = (undefined1)((uint)param_3 >> 8);
  local_1c = (undefined1)param_3;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_000129f8,&local_20);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00012a00 /* vpdsp_gpio_ctl */,DAT_00012a04 /* audio.c */,0x2dc,DAT_000129fc /* SYS ERROR: %m */);
    dsp_fail(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


