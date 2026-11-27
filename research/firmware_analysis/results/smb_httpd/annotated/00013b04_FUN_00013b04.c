/* 00013b04 FUN_00013b04 */

undefined4 FUN_00013b04(int param_1,undefined4 *param_2)

{
  int __fd;
  int iVar1;
  int iVar2;
  char *__s;
  ssize_t sVar3;
  size_t __n;
  FILE *__stream;
  undefined4 uVar4;
  undefined1 auStack_540 [32];
  undefined1 auStack_520 [128];
  undefined1 auStack_4a0 [128];
  undefined1 auStack_420 [1024];
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  memset(auStack_4a0,0,0x80);
  memset(auStack_520,0,0x80);
  memset(auStack_540,0,0x20);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,DAT_00013c58,0x1a4);
    if (__fd < 0) {
      fprintf((FILE *)*DAT_00013c5c,DAT_00013c60 /* "cannot open/create file %s: %m\n" */,*param_2);
    }
    else {
      iVar1 = FUN_000134d4(uVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_00013c5c;
        __s = DAT_00013c64 /* "get boundary failed!\n" */;
      }
      else {
        iVar2 = FUN_00013520(uVar4,iVar1,auStack_4a0,auStack_520,auStack_540);
        if (-1 < iVar2) {
          do {
            __n = FUN_000136c4(uVar4,iVar1,auStack_420,0x400);
            if ((int)__n < 1) {
              close(__fd);
              if ((int)__n < 0) {
                return 0xffffffff;
              }
              return 0;
            }
            sVar3 = write(__fd,auStack_420,__n);
          } while (-1 < sVar3);
          fprintf((FILE *)*DAT_00013c5c,DAT_00013c6c /* "write() error: %m\n" */);
          return 0xffffffff;
        }
        __stream = (FILE *)*DAT_00013c5c;
        __s = DAT_00013c68 /* "get part failed!\n" */;
      }
      fputs(__s,__stream);
    }
  }
  return 0xffffffff;
}


