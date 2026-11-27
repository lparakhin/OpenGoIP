/* 00036120 create_led */

void * create_led(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *__s;
  
  __s = malloc(0x11c);
  if (__s != (void *)0x0) {
    memset(__s,0,0x11c);
    *(undefined4 *)((int)__s + 0x110) = param_1;
    ata_state_machine_init(__s);
    uVar3 = DAT_000361a4;
    uVar2 = DAT_000361a0 /* LED BLINKING STATE */;
    uVar1 = DAT_0003619c;
    *(undefined4 *)((int)__s + 0x118) = 500;
    *(undefined4 *)((int)__s + 0x10c) = param_2;
    _ata_load_state(__s,uVar2,uVar3,uVar1,0,0);
  }
  return __s;
}


