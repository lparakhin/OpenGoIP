/* 0003211c gpio_init */

int gpio_init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = open(DAT_00032170 /* /dev/gpio */,2);
  uVar2 = DAT_0003217c /* gpio.c */;
  uVar1 = DAT_00032178 /* gpio_init */;
  *DAT_00032174 = iVar3;
  if (iVar3 < 0) {
    __debug_log(1,uVar1,uVar2,0x15,DAT_00032180 /* SYS ERROR: %m */);
    iVar3 = -1;
  }
  return iVar3;
}


