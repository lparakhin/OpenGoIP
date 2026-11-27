/* 00030fcc FUN_00030fcc */

void FUN_00030fcc(char *param_1,int param_2)

{
  DIR *__dirp;
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  int iVar3;
  dirent *pdVar4;
  char acStack_a0 [132];
  
  __dirp = opendir(DAT_000310c0 /* "/proc" */);
  if (__dirp == (DIR *)0x0) {
    FUN_000520dc(0,DAT_000310c8 /* "killall" */,DAT_000310cc /* "fxo_utils.c" */,0x37,DAT_000310c4 /* "cannot open /proc" */);
  }
  else {
    while (pdVar4 = readdir(__dirp), pdVar4 != (dirent *)0x0) {
      if ((byte)pdVar4->d_name[0] - 0x30 < 10) {
        snprintf(acStack_a0,0x7f,DAT_000310d0 /* "/proc/%s/cmdline" */,pdVar4->d_name);
        __fd = open(acStack_a0,0);
        if (-1 < __fd) {
          sVar1 = read(__fd,acStack_a0,0x80);
          if (0 < sVar1) {
            pcVar2 = strrchr(acStack_a0,0x2f);
            if (pcVar2 == (char *)0x0) {
              pcVar2 = acStack_a0;
            }
            if ((pcVar2 + 1 != (char *)0x0) && (iVar3 = strcmp(param_1,pcVar2 + 1), iVar3 == 0)) {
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


