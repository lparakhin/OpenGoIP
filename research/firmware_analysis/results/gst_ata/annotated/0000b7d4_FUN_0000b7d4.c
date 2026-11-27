/* 0000b7d4 FUN_0000b7d4 */

void FUN_0000b7d4(int param_1)

{
  char cVar1;
  __pid_t _Var2;
  char acStack_38 [32];
  char *local_18;
  undefined4 local_14;
  
  local_18 = DAT_0000b9f0 /* "reload_dsp" */;
  local_14 = 0;
  if (param_1 == 0) {
    cVar1 = *DAT_0000b9f4;
LAB_0000b80c:
    if (cVar1 != '\0') {
      return;
    }
LAB_0000b86c:
    if (param_1 == 5) {
      if (DAT_0000b9f4[5] != '\0') {
        return;
      }
      goto LAB_0000b8e4;
    }
LAB_0000b888:
    if (param_1 == 6) {
      if (DAT_0000b9f4[6] != '\0') {
        return;
      }
      goto LAB_0000b8f8;
    }
    if (param_1 != 7) {
LAB_0000b8c0:
      if (param_1 == 0) {
        *DAT_0000b9f4 = '\x01';
        goto LAB_0000b958;
      }
      goto LAB_0000b8d4;
    }
    if (DAT_0000b9f4[7] != '\0') {
      return;
    }
  }
  else {
    if (param_1 == 1) {
      cVar1 = DAT_0000b9f4[1];
      goto LAB_0000b80c;
    }
    if (param_1 == 2) {
      if (DAT_0000b9f4[2] != '\0') {
        return;
      }
      goto LAB_0000b888;
    }
    if (param_1 == 3) {
      if (DAT_0000b9f4[3] != '\0') {
        return;
      }
      goto LAB_0000b8c0;
    }
    if (param_1 != 4) goto LAB_0000b86c;
    if (DAT_0000b9f4[4] != '\0') {
      return;
    }
LAB_0000b8d4:
    if (param_1 == 1) {
      DAT_0000b9f4[1] = '\x01';
      goto LAB_0000b958;
    }
LAB_0000b8e4:
    if (param_1 == 2) {
      DAT_0000b9f4[2] = '\x01';
      goto LAB_0000b958;
    }
LAB_0000b8f8:
    if (param_1 == 3) {
      DAT_0000b9f4[3] = '\x01';
      goto LAB_0000b958;
    }
  }
  if (param_1 == 4) {
    DAT_0000b9f4[4] = '\x01';
  }
  else if (param_1 == 5) {
    DAT_0000b9f4[5] = '\x01';
  }
  else if (param_1 == 6) {
    DAT_0000b9f4[6] = '\x01';
  }
  else if (param_1 == 7) {
    DAT_0000b9f4[7] = '\x01';
  }
LAB_0000b958:
  FUN_000520dc(0,DAT_0000b9fc /* "reload_dsp" */,DAT_0000ba00 /* "audio.c" */,0xdb,DAT_0000b9f8 /* "reload DSP%d" */,param_1);
  sprintf(acStack_38,DAT_0000ba04,param_1);
  FUN_00054b2c(DAT_0000ba08 /* "DSPRL" */,acStack_38);
  _Var2 = vfork();
  if (_Var2 < 0) {
    FUN_000521e4(0,DAT_0000b9fc /* "reload_dsp" */,DAT_0000ba00 /* "audio.c" */,0xe0);
  }
  else if (_Var2 == 0) {
    execv(DAT_0000ba0c /* "/usr/bin/reload_dsp" */,&local_18);
    FUN_000521e4(0,DAT_0000b9fc /* "reload_dsp" */,DAT_0000ba00 /* "audio.c" */,0xe6);
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
  return;
}


