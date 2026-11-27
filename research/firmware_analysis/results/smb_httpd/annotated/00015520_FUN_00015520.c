/* 00015520 FUN_00015520 */

undefined4 FUN_00015520(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  char *__format;
  undefined4 uVar3;
  char local_10 [8];
  
  do {
    sVar1 = recv(param_1,local_10,1,0);
    if (sVar1 == 1) {
      if (local_10[0] == '0') {
        return 0;
      }
      __stream = (FILE *)*DAT_000155b0;
      uVar3 = 0x62;
      __format = DAT_000155c0 /* "%s:%s:%d: FUNCTION FAILED\n" */;
      goto LAB_0001559c;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  __stream = (FILE *)*DAT_000155b0;
  uVar3 = 0x5c;
  __format = DAT_000155b4 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */;
LAB_0001559c:
  fprintf(__stream,__format,DAT_000155b8 /* "mdbcli.c" */,DAT_000155bc /* "receive_ack" */,uVar3);
  return 0xffffffff;
}


