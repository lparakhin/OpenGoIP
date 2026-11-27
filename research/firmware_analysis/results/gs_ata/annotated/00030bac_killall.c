/* 00030bac killall */

void killall(char *param_1,int param_2)

{
  DIR *__dirp;
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  int iVar3;
  dirent *pdVar4;
  char acStack_9c [128];
  
  __dirp = opendir(DAT_00030cc0 /* /proc */);
  if (__dirp == (DIR *)0x0) {
    __debug_log(4,DAT_00030cc8 /* killall */,DAT_00030ccc /* fxo_utils.c */,0x36,DAT_00030cc4 /* cannot open /proc */);
  }
  else {
    while( true ) {
      pdVar4 = readdir(__dirp);
      if (pdVar4 == (dirent *)0x0) break;
      if (pdVar4->d_type - 0x30 < 10) {
        snprintf(acStack_9c,0x7f,DAT_00030cd0 /* /proc/%s/cmdline */,&pdVar4->d_type);
        __fd = open(acStack_9c,0);
        if (-1 < __fd) {
          sVar1 = read(__fd,acStack_9c,0x80);
          if (0 < sVar1) {
            pcVar2 = strrchr(acStack_9c,0x2f);
            if (pcVar2 == (char *)0x0) {
              pcVar2 = acStack_9c;
            }
            if ((pcVar2 != (char *)0xffffffff) && (iVar3 = strcmp(param_1,pcVar2 + 1), iVar3 == 0))
            {
              iVar3 = atoi((char *)&pdVar4->d_type);
              kill(iVar3,param_2);
            }
          }
          close(__fd);
        }
      }
    }
    closedir(__dirp);
  }
  return;
}


