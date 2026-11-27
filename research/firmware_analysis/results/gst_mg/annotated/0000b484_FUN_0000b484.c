/* 0000b484 FUN_0000b484 */

void * FUN_0000b484(int param_1)

{
  void *__s;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  __off_t _Var4;
  void *__buf;
  undefined4 uVar5;
  __pid_t __pid;
  size_t __size;
  char acStack_30 [20];
  sched_param local_1c [2];
  
  if (param_1 < 4) {
    __s = malloc(0x5c);
    if (__s != (void *)0x0) {
      memset(__s,0,0x5c);
      pcVar1 = getenv(DAT_0000b650 /* "AUFILE" */);
      pcVar2 = DAT_0000b654 /* "aufile.pcm" */;
      if (pcVar1 != (char *)0x0) {
        pcVar2 = getenv(DAT_0000b650 /* "AUFILE" */);
      }
      iVar3 = open(pcVar2,0);
      if (-1 < iVar3) {
        _Var4 = lseek(iVar3,0,2);
        *(__off_t *)((int)__s + 0x50) = _Var4;
        lseek(iVar3,0,0);
        __size = *(size_t *)((int)__s + 0x50);
        __buf = malloc(__size);
        *(void **)((int)__s + 0x4c) = __buf;
        read(iVar3,__buf,__size);
        close(iVar3);
      }
      sprintf(acStack_30,DAT_0000b658 /* "AUFILEPAT%d" */,param_1);
      pcVar2 = getenv(acStack_30);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = getenv(DAT_0000b67c /* "AUFILEPAT" */);
        if (pcVar2 != (char *)0x0) {
          pcVar2 = getenv(DAT_0000b67c /* "AUFILEPAT" */);
        }
      }
      else {
        pcVar2 = getenv(acStack_30);
      }
      *(char **)((int)__s + 0x54) = pcVar2;
      FUN_00025f7c((int)__s + 0xc);
      iVar3 = DAT_0000b65c + 8;
      *(int *)((int)__s + 0x2c) = DAT_0000b65c;
      uVar5 = DAT_0000b660;
      *(int *)((int)__s + 0x30) = iVar3;
      *(undefined4 *)((int)__s + 0x34) = uVar5;
      uVar5 = DAT_0000b664;
      *(undefined4 *)((int)__s + 0x24) = 0x10;
      *(undefined4 *)((int)__s + 0x38) = uVar5;
      *(undefined4 *)((int)__s + 0x3c) = DAT_0000b668;
      *(undefined4 *)((int)__s + 0x40) = DAT_0000b66c;
      *(undefined4 *)((int)__s + 0x48) = DAT_0000b670;
      *(undefined4 *)((int)__s + 0x44) = DAT_0000b674;
      uVar5 = FUN_0000d560();
      FUN_00009e28(__s,uVar5);
      uVar5 = FUN_0000d5a4();
      FUN_00009e28(__s,uVar5);
      uVar5 = FUN_0000dcd4();
      FUN_00009e28(__s,uVar5);
      iVar3 = FUN_00009e38(__s,DAT_0000b678 /* "audio_file" */);
      if (iVar3 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
      else {
        local_1c[0].__sched_priority = 0x50;
        __pid = getpid();
        sched_setscheduler(__pid,2,local_1c);
      }
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}


