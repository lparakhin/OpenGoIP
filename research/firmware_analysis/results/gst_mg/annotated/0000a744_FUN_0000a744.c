/* 0000a744 FUN_0000a744 */

void * FUN_0000a744(void)

{
  char *pcVar1;
  char *__file;
  int __fd;
  int iVar2;
  int iVar3;
  void *__s;
  undefined4 uVar4;
  
  pcVar1 = getenv(DAT_0000a910 /* "RECORD_DEV" */);
  __file = getenv(DAT_0000a914 /* "PLAY_DEV" */);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = DAT_0000a918 /* "/dev/dsp" */;
  }
  if (__file == (char *)0x0) {
    __fd = open(pcVar1,DAT_0000a91c);
    if ((__fd < 0) ||
       (iVar3 = FUN_0000a694(__fd,8000,0x10,1), __file = pcVar1, iVar2 = __fd, iVar3 < 0)) {
      return (void *)0x0;
    }
LAB_0000a7ec:
    __s = malloc(0x74);
    if (__s == (void *)0x0) {
      return (void *)0x0;
    }
    memset(__s,0,0x74);
    FUN_00025f7c((int)__s + 0xc);
    iVar3 = DAT_0000a924 + 8;
    *(int *)((int)__s + 0x2c) = DAT_0000a924;
    uVar4 = DAT_0000a928;
    *(int *)((int)__s + 0x30) = iVar3;
    *(undefined4 *)((int)__s + 0x34) = uVar4;
    uVar4 = DAT_0000a92c;
    *(undefined4 *)((int)__s + 0x24) = 2;
    *(undefined4 *)((int)__s + 0x38) = uVar4;
    *(undefined4 *)((int)__s + 0x3c) = DAT_0000a930;
    *(undefined4 *)((int)__s + 0x40) = DAT_0000a934;
    *(undefined4 *)((int)__s + 0x48) = DAT_0000a938;
    *(undefined4 *)((int)__s + 0x44) = DAT_0000a93c;
    uVar4 = FUN_0000dcd4();
    FUN_00009e28(__s,uVar4);
    uVar4 = FUN_0000d560();
    FUN_00009e28(__s,uVar4);
    uVar4 = FUN_0000d5a4();
    FUN_00009e28(__s,uVar4);
    iVar3 = FUN_00009e38(__s,DAT_0000a940 /* "audio_dsp" */);
    if (-1 < iVar3) {
      pcVar1 = strdup(pcVar1);
      *(char **)((int)__s + 0x4c) = pcVar1;
      pcVar1 = strdup(__file);
      *(int *)((int)__s + 0x50) = __fd;
      *(char **)((int)__s + 0x60) = pcVar1;
      *(int *)((int)__s + 100) = iVar2;
      return __s;
    }
    free(__s);
    return (void *)0x0;
  }
  __fd = open(pcVar1,0x800);
  if ((-1 < __fd) && (iVar2 = FUN_0000a694(__fd,8000,0x10,1), -1 < iVar2)) {
    iVar2 = open(__file,DAT_0000a920);
    if (iVar2 < 0) {
      close(__fd);
      return (void *)0x0;
    }
    iVar3 = FUN_0000a694(iVar2,8000,0x10,1);
    if (-1 < iVar3) goto LAB_0000a7ec;
  }
  return (void *)0x0;
}


