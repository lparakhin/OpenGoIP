/* 00025ec4 dtmf_detect_init */

undefined4 dtmf_detect_init(int param_1)

{
  char *__nptr;
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x63c) = 0xffffffff;
  iVar2 = 0x3c;
  __nptr = (char *)getsyscfg(DAT_00025f34 /* DTMF_MIN_T_GAP */);
  if (__nptr != (char *)0x0) {
    iVar2 = atoi(__nptr);
    if (iVar2 < 0x14) {
      iVar2 = 0x14;
    }
    else if (99 < iVar2) {
      iVar2 = 100;
    }
  }
  uVar1 = create_timer(iVar2,param_1,DAT_00025f38);
  *(undefined4 *)(param_1 + 0x5c0) = uVar1;
  uVar1 = create_timer(600,param_1,DAT_00025f3c);
  *(undefined4 *)(param_1 + 0x5c4) = uVar1;
  return 0;
}


