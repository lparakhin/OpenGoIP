/* 0001289c vpdsp_gpio_config */

undefined4 vpdsp_gpio_config(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_00012920);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    uVar1 = DAT_00012928 /* vpdsp_gpio_config */;
    uVar3 = DAT_00012924 /* SYS ERROR: %m */;
    *(int *)(param_1 + 0x17c) = *piVar4;
    __debug_log(1,uVar1,DAT_00012930 /* audio.c */,DAT_0001292c,uVar3);
    dsp_fail(param_1);
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar3 = 0;
  }
  return uVar3;
}


