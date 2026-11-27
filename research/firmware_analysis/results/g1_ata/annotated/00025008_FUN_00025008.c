/* 00025008 FUN_00025008 */

void FUN_00025008(char *param_1,int param_2)

{
  DIR *__dirp;
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  int iVar3;
  dirent *pdVar4;
  char acStack_9c [128];
  
  __dirp = opendir(DAT_00025118 /* "/proc" */);
  if (__dirp == (DIR *)0x0) {
    FUN_0003e1e4(0,DAT_00025120 /* "killall" */,DAT_00025124 /* "fxo_utils.c" */,0x34,DAT_0002511c /* "cannot open /proc" */);
  }
  else {
    while( true ) {
      pdVar4 = readdir(__dirp);
      if (pdVar4 == (dirent *)0x0) break;
      if ((byte)pdVar4->d_name[0] - 0x30 < 10) {
        snprintf(acStack_9c,0x7f,DAT_00025128 /* "/proc/%s/cmdline" */,pdVar4->d_name);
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
              iVar3 = atoi(pdVar4->d_name);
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


