/* 0001598c FUN_0001598c */

undefined4 FUN_0001598c(undefined4 param_1,undefined4 param_2)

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
  sprintf(local_210,DAT_00015a94,param_1,param_2);
  __fd = FUN_00015640(DAT_00015a98);
  if (__fd < 0) {
    __stream = (FILE *)*DAT_00015a9c;
    uVar3 = 0xfa;
    __format = DAT_00015aa0;
  }
  else {
    __n = strlen(local_210);
    sVar1 = send(__fd,local_210,__n,0);
    if (-1 < sVar1) {
      iVar2 = FUN_0001570c(__fd,DAT_00015aac,DAT_00015aa4,DAT_00015aa8);
      if (iVar2 < 0) {
        fprintf((FILE *)*DAT_00015a9c,DAT_00015aa0,DAT_00015aa4,DAT_00015aa8,0x104);
        close(__fd);
        return 0xffffffff;
      }
      close(__fd);
      return 0;
    }
    __stream = (FILE *)*DAT_00015a9c;
    uVar3 = 0xff;
    __format = DAT_00015aac;
  }
  fprintf(__stream,__format,DAT_00015aa4,DAT_00015aa8,uVar3);
  return 0xffffffff;
}


