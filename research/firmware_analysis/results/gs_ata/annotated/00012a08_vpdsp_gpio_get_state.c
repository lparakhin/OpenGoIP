/* 00012a08 vpdsp_gpio_get_state */

uint vpdsp_gpio_get_state(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_c;
  undefined1 local_b;
  ushort local_a;
  
  local_b = (undefined1)((uint)param_2 >> 8);
  local_c = (undefined1)param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00012a90,&local_c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar2;
    __debug_log(1,DAT_00012a98 /* vpdsp_gpio_get_state */,DAT_00012a9c /* audio.c */,DAT_00012aa0,DAT_00012a94 /* SYS ERROR: %m */);
    dsp_fail(param_1);
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar3 = (uint)local_a;
  }
  return uVar3;
}


