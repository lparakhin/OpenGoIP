/* 00011a50 reload_dsp */

void reload_dsp(int param_1)

{
  __pid_t _Var1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 in_cr4;
  int iVar5;
  char *pcStack_7c;
  undefined4 uStack_78;
  char acStack_74 [32];
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_7c = (char *)*DAT_00011c60;
  uStack_78 = DAT_00011c60[1];
  if (((((((param_1 == 0) && (*DAT_00011c64 != '\0')) || ((param_1 == 1 && (*DAT_00011c68 != '\0')))
         ) || ((param_1 == 2 && (*DAT_00011c6c != '\0')))) ||
       ((param_1 == 3 && (*DAT_00011c70 != '\0')))) ||
      ((((param_1 == 4 && (*DAT_00011c74 != '\0')) || ((param_1 == 5 && (*DAT_00011c78 != '\0'))))
       || ((param_1 == 6 && (*DAT_00011c7c != '\0')))))) ||
     ((param_1 == 7 && (*DAT_00011c80 != '\0')))) goto LAB_00011c54;
  puVar3 = DAT_00011c60;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x1;
  }
  cVar2 = (char)puVar3;
  pcVar4 = DAT_00011c64;
  if (param_1 == 0) {
LAB_00011bb0:
    *pcVar4 = cVar2;
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c6c;
      }
      else if (param_1 == 3) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c70;
      }
      else if (param_1 == 4) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c74;
      }
      else if (param_1 == 5) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c78;
      }
      else if (param_1 == 6) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c7c;
      }
      else {
        if (param_1 != 7) goto LAB_00011bb4;
        cVar2 = '\x01';
        pcVar4 = DAT_00011c80;
      }
      goto LAB_00011bb0;
    }
    *DAT_00011c68 = '\x01';
  }
LAB_00011bb4:
  iVar5 = param_1;
  __debug_log(4,DAT_00011c88 /* reload_dsp */,DAT_00011c8c /* audio.c */,0xd8,DAT_00011c84 /* reload DSP%d */,param_1);
  sprintf(acStack_74,DAT_00011c90,param_1);
  setsyscfg(DAT_00011c94 /* DSPRL */,acStack_74);
  _Var1 = vfork();
  if (_Var1 < 0) {
    __debug_log(1,DAT_00011c88 /* reload_dsp */,DAT_00011c8c /* audio.c */,0xdd,DAT_00011c98 /* SYS ERROR: %m */,iVar5);
  }
  else if (_Var1 == 0) {
    execv(DAT_00011c9c /* /usr/bin/reload_dsp */,&pcStack_7c);
    __debug_log(1,DAT_00011c88 /* reload_dsp */,DAT_00011c8c /* audio.c */,0xe3,DAT_00011c98 /* SYS ERROR: %m */);
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
LAB_00011c54:
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


