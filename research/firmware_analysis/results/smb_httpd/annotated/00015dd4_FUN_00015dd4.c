/* 00015dd4 FUN_00015dd4 */

int FUN_00015dd4(undefined4 param_1)

{
  int iVar1;
  FILE *__stream;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_214;
  char local_210 [512];
  
  local_214 = 0x200;
  memset(local_210,0,0x200);
  sprintf(local_210,DAT_00015ef8 /* "%s n \n" */,param_1);
  iVar1 = FUN_00015454(DAT_00015efc /* "/tmp/mdb.str" */);
  if (iVar1 < 0) {
    __stream = (FILE *)*DAT_00015f00;
    uVar4 = DAT_00015f10;
  }
  else {
    __n = strlen(local_210);
    sVar2 = send(iVar1,local_210,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00015f00,DAT_00015f04 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015f08 /* "mdbcli.c" */,DAT_00015f0c /* "mdb_getRecordNo" */,DAT_00015f14);
      close(iVar1);
      return -1;
    }
    memset(local_210,0,0x200);
    iVar3 = FUN_000156fc(iVar1,local_210,&local_214);
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(local_210);
      return iVar1;
    }
    __stream = (FILE *)*DAT_00015f00;
    uVar4 = DAT_00015f18;
  }
  fprintf(__stream,DAT_00015f04 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015f08 /* "mdbcli.c" */,DAT_00015f0c /* "mdb_getRecordNo" */,uVar4);
  return -1;
}


