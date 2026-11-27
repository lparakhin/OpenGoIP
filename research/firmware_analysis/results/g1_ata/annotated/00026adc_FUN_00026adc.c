/* 00026adc FUN_00026adc */

void FUN_00026adc(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte local_19;
  
  uVar3 = DAT_00026ba4 /* "gpio.c" */;
  uVar2 = DAT_00026ba0 /* "gpio_init_input_pin" */;
  piVar1 = DAT_00026b9c;
  ioctl(*DAT_00026b9c,DAT_00026ba8,&local_19);
  FUN_0003e1e4(0,uVar2,uVar3,0xa8,DAT_00026bac /* "org=%x" */,local_19);
  uVar4 = ~(1 << (param_1 & 0xff)) & 0xffU & (uint)local_19;
  FUN_0003e1e4(0,uVar2,uVar3,0xaa,DAT_00026bb0 /* "data=%x" */,uVar4);
  ioctl(*piVar1,DAT_00026bb4,uVar4);
  usleep(10);
  FUN_0003e1e4(0,uVar2,uVar3,0xae,DAT_00026bb8 /* "Set PA%d input" */,param_1);
  return;
}


