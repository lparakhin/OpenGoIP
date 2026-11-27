/* 000267e4 FUN_000267e4 */

undefined4 FUN_000267e4(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char acStack_5c [67];
  byte local_19;
  
  iVar3 = open(DAT_00026958 /* "/dev/gpio0" */,2);
  piVar1 = DAT_0002695c;
  *DAT_0002695c = iVar3;
  if (iVar3 < 0) {
    FUN_0003e2f0(0,DAT_00026960 /* "gpio_init" */,DAT_00026964 /* "gpio.c" */,0x23);
  }
  else {
    pcVar4 = (char *)FUN_00040e80(DAT_00026968 /* "GSM_COM" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      uVar5 = atoi(pcVar4);
      puVar2 = DAT_0002696c;
      *DAT_0002696c = uVar5;
      uVar5 = 1 << (uVar5 & 0xff) & 0xff;
      iVar3 = 1;
      do {
        memset(acStack_5c,0,0x40);
        sprintf(acStack_5c,DAT_00026970 /* "GSM%d_ST_LED" */,iVar3);
        pcVar4 = (char *)FUN_00040e80(acStack_5c);
        iVar3 = iVar3 + 1;
        if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
          FUN_0003e1e4(0,DAT_00026960 /* "gpio_init" */,DAT_00026964 /* "gpio.c" */,0x38,DAT_00026974 /* "Set gsm state gpio %s output" */,pcVar4);
          uVar6 = atoi(pcVar4);
          uVar5 = uVar5 | 1 << (uVar6 & 0xff) & 0xffU;
        }
      } while (iVar3 < 9);
      ioctl(*piVar1,DAT_00026978,&local_19);
      ioctl(*piVar1,DAT_0002697c,uVar5 | local_19);
      usleep(10);
      FUN_0003e1e4(0,DAT_00026960 /* "gpio_init" */,DAT_00026964 /* "gpio.c" */,0x41,DAT_00026980 /* "Set GSM COM PA%d" */,*puVar2);
      return 0;
    }
    FUN_0003e3a0(0,DAT_00026960 /* "gpio_init" */,DAT_00026964 /* "gpio.c" */,0x29);
  }
  return 0xffffffff;
}


