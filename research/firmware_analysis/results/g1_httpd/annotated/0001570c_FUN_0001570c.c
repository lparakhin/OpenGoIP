/* 0001570c FUN_0001570c */

undefined4 FUN_0001570c(int param_1)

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
      __stream = (FILE *)*DAT_0001579c;
      uVar3 = 0x62;
      __format = DAT_000157ac /* "%s:%s:%d: FUNCTION FAILED\n" */;
      goto LAB_00015788;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  __stream = (FILE *)*DAT_0001579c;
  uVar3 = 0x5c;
  __format = DAT_000157a0 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */;
LAB_00015788:
  fprintf(__stream,__format,DAT_000157a4 /* "mdbcli.c" */,DAT_000157a8 /* "receive_ack" */,uVar3);
  return 0xffffffff;
}


