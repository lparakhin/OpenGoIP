/* 0000c4ac FUN_0000c4ac */

undefined4 FUN_0000c4ac(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined1 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = ioctl(*DAT_0000c50c,1,&local_c);
  uVar2 = 0;
  if (iVar1 < 0) {
    FUN_000118fc(0,DAT_0000c510 /* "write_gpio" */,DAT_0000c514 /* "gpio.c" */,0x52);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


