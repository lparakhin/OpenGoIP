/* 0000adf4 FUN_0000adf4 */

void * FUN_0000adf4(int param_1)

{
  void *__s;
  char *pcVar1;
  int iVar2;
  char *__file;
  undefined4 uVar3;
  __pid_t __pid;
  char acStack_11c [256];
  sched_param local_1c [2];
  
  __s = malloc(0x5c);
  if (__s == (void *)0x0) {
    return (void *)0x0;
  }
  memset(__s,0,0x5c);
  pcVar1 = (char *)FUN_000258d4(DAT_0000afd0 /* "record-device" */,0);
  __file = DAT_0000afd4 /* "/dev/audio" */;
  if (pcVar1 != (char *)0x0) {
    __file = pcVar1;
  }
  sprintf(acStack_11c,DAT_0000afd8 /* "%s%d" */,__file,param_1);
  iVar2 = open(acStack_11c,0);
  if (iVar2 < 0) {
    if (param_1 < 1) {
      iVar2 = open(__file,0);
      if (iVar2 < 0) {
        return (void *)0x0;
      }
      goto LAB_0000ae64;
    }
LAB_0000af78:
    __s = (void *)0x0;
  }
  else {
LAB_0000ae64:
    *(int *)((int)__s + 0x54) = iVar2;
    iVar2 = FUN_000258d4(DAT_0000afdc /* "playback-device" */,0);
    if (iVar2 != 0) {
      __file = (char *)FUN_000258d4(DAT_0000afdc /* "playback-device" */,0);
    }
    sprintf(acStack_11c,DAT_0000afd8 /* "%s%d" */,__file,param_1);
    iVar2 = open(acStack_11c,1);
    if (iVar2 < 0) {
      if (0 < param_1) goto LAB_0000af78;
      iVar2 = open(__file,1);
      if (iVar2 < 0) {
        return (void *)0x0;
      }
    }
    *(int *)((int)__s + 0x58) = iVar2;
    FUN_00025f7c((int)__s + 0xc);
    iVar2 = DAT_0000afe0 + 0xc;
    *(int *)((int)__s + 0x2c) = DAT_0000afe0;
    uVar3 = DAT_0000afe4;
    *(int *)((int)__s + 0x30) = iVar2;
    *(undefined4 *)((int)__s + 0x34) = uVar3;
    uVar3 = DAT_0000afe8;
    *(undefined4 *)((int)__s + 0x24) = 0x20;
    *(undefined4 *)((int)__s + 0x38) = uVar3;
    *(undefined4 *)((int)__s + 0x3c) = DAT_0000afec;
    *(undefined4 *)((int)__s + 0x40) = DAT_0000aff0;
    *(undefined4 *)((int)__s + 0x48) = DAT_0000aff4;
    *(undefined4 *)((int)__s + 0x44) = DAT_0000aff8;
    uVar3 = FUN_0000d560();
    FUN_00009e28(__s,uVar3);
    uVar3 = FUN_0000d5a4();
    FUN_00009e28(__s,uVar3);
    uVar3 = FUN_0000dcd4();
    FUN_00009e28(__s,uVar3);
    iVar2 = FUN_00009e38(__s,DAT_0000affc /* "audio_ep7211" */);
    if (iVar2 < 0) {
      free(__s);
      __s = (void *)0x0;
    }
    else {
      local_1c[0].__sched_priority = 0x50;
      __pid = getpid();
      sched_setscheduler(__pid,2,local_1c);
    }
  }
  return __s;
}


