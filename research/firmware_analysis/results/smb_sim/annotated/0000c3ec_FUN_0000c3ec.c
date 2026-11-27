/* 0000c3ec FUN_0000c3ec */

int FUN_0000c3ec(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = open(DAT_0000c430 /* "/dev/gpio" */,2);
  uVar2 = DAT_0000c43c /* "gpio.c" */;
  uVar1 = DAT_0000c438 /* "gpio_init" */;
  *DAT_0000c434 = iVar3;
  if (iVar3 < 0) {
    FUN_000118fc(0,uVar1,uVar2,0x30);
    return -1;
  }
  return iVar3;
}


