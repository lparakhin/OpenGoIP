/* 0003227c write_gpio */

undefined4 write_gpio(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint local_c;
  undefined1 local_8;
  
  uVar3 = param_2 & 0xf000;
  if (uVar3 == 0x9000 || uVar3 == 0x8000) {
    vpdsp_gpio_ctl(param_1,param_2 & 0xff);
    return 0;
  }
  if (uVar3 == 0x7000) {
    uVar1 = param_2 >> 8 & 0xff;
    uVar3 = 1 << (param_2 & 0xff);
    if (uVar1 == 0x70) {
LAB_00032350:
      if (param_3 == 0) {
        uVar3 = *DAT_0003240c & ~uVar3;
      }
      else {
        uVar3 = *DAT_0003240c | uVar3;
      }
      *DAT_0003240c = uVar3;
      puVar4 = DAT_0003240c;
    }
    else {
      if (uVar1 == 0x74) goto LAB_0003237c;
      if (uVar1 == 0x78) {
        if (param_3 == 0) {
          uVar3 = *DAT_00032404 & ~uVar3;
        }
        else {
          uVar3 = *DAT_00032404 | uVar3;
        }
        *DAT_00032404 = uVar3;
        puVar4 = DAT_00032404;
      }
      else {
        if (uVar1 != 0x7c) goto LAB_000323a0;
        if (param_3 == 0) {
          uVar3 = *DAT_00032408 & ~uVar3;
        }
        else {
          uVar3 = *DAT_00032408 | uVar3;
        }
        *DAT_00032408 = uVar3;
        puVar4 = DAT_00032408;
      }
    }
  }
  else {
    if (uVar3 != 0x6000) {
      local_8 = (undefined1)param_3;
      local_c = param_2;
      iVar2 = ioctl(*DAT_00032414,1,&local_c);
      if (-1 < iVar2) {
        return 0;
      }
      __debug_log(1,DAT_0003241c /* write_gpio */,DAT_00032420 /* gpio.c */,0x7e,DAT_00032418 /* SYS ERROR: %m */);
      return 0xffffffff;
    }
    uVar1 = param_2 >> 8 & 0xff;
    uVar3 = 1 << (param_2 & 0xff);
    if (uVar1 == 0x68) goto LAB_00032350;
    if (uVar1 != 0x6c) goto LAB_000323a0;
LAB_0003237c:
    if (param_3 == 0) {
      uVar3 = *DAT_00032410 & ~uVar3;
    }
    else {
      uVar3 = *DAT_00032410 | uVar3;
    }
    *DAT_00032410 = uVar3;
    puVar4 = DAT_00032410;
  }
  param_3 = *puVar4;
LAB_000323a0:
  mem_write(uVar1 | 0x20000000,param_3);
  return 0;
}


