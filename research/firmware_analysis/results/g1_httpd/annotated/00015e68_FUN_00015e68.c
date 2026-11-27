/* 00015e68 FUN_00015e68 */

int FUN_00015e68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  FILE *__stream;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_21c;
  char local_218 [512];
  
  local_21c = 0x200;
  memset(local_218,0,0x200);
  sprintf(local_218,DAT_00015f9c /* "%s s %s %s\n" */,param_1,param_2,param_3);
  iVar1 = FUN_00015640(DAT_00015fa0 /* "/tmp/mdb.str" */);
  if (iVar1 < 0) {
    fprintf((FILE *)*DAT_00015fb0,DAT_00015fa4 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015fa8 /* "mdbcli.c" */,DAT_00015fac /* "mdb_search" */,DAT_00015fb4);
  }
  else {
    __n = strlen(local_218);
    sVar2 = send(iVar1,local_218,__n,0);
    if (sVar2 < 0) {
      __stream = (FILE *)*DAT_00015fb0;
      uVar4 = DAT_00015fb8;
    }
    else {
      memset(local_218,0,0x200);
      iVar3 = FUN_000158e8(iVar1,local_218,&local_21c);
      if (-1 < iVar3) {
        close(iVar1);
        iVar1 = atoi(local_218);
        return iVar1;
      }
      __stream = (FILE *)*DAT_00015fb0;
      uVar4 = DAT_00015fbc;
    }
    fprintf(__stream,DAT_00015fa4 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015fa8 /* "mdbcli.c" */,DAT_00015fac /* "mdb_search" */,uVar4);
    close(iVar1);
  }
  return -1;
}


