/* 0003c108 FUN_0003c108 */

void FUN_0003c108(void)

{
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  uint uVar3;
  uint __seed;
  uint local_18;
  timeval tStack_14;
  
  gettimeofday(&tStack_14,(__timezone_ptr_t)0x0);
  __seed = tStack_14.tv_usec ^ tStack_14.tv_sec;
  __fd = open(DAT_0003c1b0 /* "/dev/audio" */,0x800);
  if (-1 < __fd) {
    sVar1 = read(__fd,&local_18,4);
    if (0 < sVar1) {
      __seed = __seed ^ local_18;
    }
    close(__fd);
  }
  pcVar2 = getenv(DAT_0003c1b4 /* "USERNAME" */);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv(DAT_0003c1b8 /* "USER" */), pcVar2 != (char *)0x0)) {
    uVar3 = FUN_0003ba28(pcVar2,0xffffffff);
    __seed = __seed ^ uVar3;
  }
  srand(__seed);
  return;
}


