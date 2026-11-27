/* 000149d4 FUN_000149d4 */

undefined4 FUN_000149d4(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  char *__format;
  undefined4 uVar3;
  char local_18 [12];
  
  do {
    sVar1 = recv(param_1,local_18,1,0);
    if (sVar1 == 1) {
      if (local_18[0] == '0') {
        return 0;
      }
      uVar3 = 0x62;
      __stream = (FILE *)*DAT_00014a64;
      __format = DAT_00014a6c /* "%s:%s:%d: FUNCTION FAILED\n" */;
      goto LAB_00014a4c;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  uVar3 = 0x5c;
  __stream = (FILE *)*DAT_00014a64;
  __format = DAT_00014a68 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */;
LAB_00014a4c:
  fprintf(__stream,__format,DAT_00014a70 /* "mdbcli.c" */,DAT_00014a74 /* "receive_ack" */,uVar3);
  return 0xffffffff;
}


