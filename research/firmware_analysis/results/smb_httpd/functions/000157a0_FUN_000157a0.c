/* 000157a0 FUN_000157a0 */

undefined4 FUN_000157a0(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *__stream;
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  char *__format;
  undefined4 uVar3;
  char local_210 [512];
  
  memset(local_210,0,0x200);
  sprintf(local_210,DAT_000158a8,param_1,param_2);
  __fd = FUN_00015454(DAT_000158ac);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_000158b0;
    uVar3 = 0xfa;
    __format = DAT_000158b4;
  }
  else {
    __n = strlen(local_210);
    sVar1 = send(__fd,local_210,__n,0);
    if (-1 < sVar1) {
      iVar2 = FUN_00015520(__fd,DAT_000158c0,DAT_000158b8,DAT_000158bc);
      if (iVar2 < 0) {
        fprintf((FILE *)*DAT_000158b0,DAT_000158b4,DAT_000158b8,DAT_000158bc,0x104);
        close(__fd);
        return 0xffffffff;
      }
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_000158b0;
    uVar3 = 0xff;
    __format = DAT_000158c0;
  }
  fprintf(__stream,__format,DAT_000158b8,DAT_000158bc,uVar3);
  return 0xffffffff;
}


