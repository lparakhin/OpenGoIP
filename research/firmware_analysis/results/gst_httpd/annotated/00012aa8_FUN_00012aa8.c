/* 00012aa8 FUN_00012aa8 */

undefined4 FUN_00012aa8(int param_1,undefined4 *param_2)

{
  int __fd;
  int iVar1;
  int iVar2;
  char *__s;
  ssize_t sVar3;
  size_t __n;
  undefined4 uVar4;
  undefined1 auStack_540 [1024];
  undefined1 auStack_140 [128];
  undefined1 auStack_c0 [128];
  undefined1 auStack_40 [36];
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  memset(auStack_c0,0,0x80);
  memset(auStack_140,0,0x80);
  memset(auStack_40,0,0x20);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,DAT_00012bf8,0x1a4);
    if (__fd < 0) {
      fprintf((FILE *)*DAT_00012bfc,DAT_00012c00 /* "cannot open/create file %s: %m\n" */,*param_2);
    }
    else {
      iVar1 = FUN_000125ac(uVar4);
      __s = DAT_00012c04 /* "get boundary failed!\n" */;
      if ((iVar1 == 0) ||
         (iVar2 = FUN_00012704(uVar4,iVar1,auStack_c0,auStack_140,auStack_40), __s = DAT_00012c08 /* "get part failed!\n" */,
         iVar2 < 0)) {
        fputs(__s,(FILE *)*DAT_00012bfc);
      }
      else {
        do {
          __n = FUN_000128f4(uVar4,iVar1,auStack_540,0x400);
          if ((int)__n < 1) {
            close(__fd);
            if (__n != 0) {
              return 0xffffffff;
            }
            return 0;
          }
          sVar3 = write(__fd,auStack_540,__n);
        } while (-1 < sVar3);
        fprintf((FILE *)*DAT_00012bfc,DAT_00012c0c /* "write() error: %m\n" */);
      }
    }
  }
  return 0xffffffff;
}


