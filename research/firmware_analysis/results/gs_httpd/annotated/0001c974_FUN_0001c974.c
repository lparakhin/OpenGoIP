/* 0001c974 FUN_0001c974 */

undefined4 FUN_0001c974(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  char *__format;
  undefined4 uVar3;
  char local_1c [8];
  
  do {
    sVar1 = recv(param_1,local_1c,1,0);
    if (sVar1 == 1) {
      if (local_1c[0] == '0') {
        return 0;
      }
      __stream = (FILE *)_reent_stderr();
      uVar3 = 0x62;
      __format = DAT_0001ca04 /* %s:%s:%d: FUNCTION FAILED\n */;
      goto LAB_0001c9f0;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  __stream = (FILE *)_reent_stderr();
  uVar3 = 0x5c;
  __format = DAT_0001c9dc /* %s:%s:%d: SYSTEM ERROR: %m\n */;
LAB_0001c9f0:
  fprintf(__stream,__format,DAT_0001ca08 /* mdbcli.c */,DAT_0001ca0c /* receive_ack */,uVar3);
  return 0xffffffff;
}


