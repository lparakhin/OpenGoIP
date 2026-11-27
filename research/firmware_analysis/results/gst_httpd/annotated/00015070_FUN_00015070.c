/* 00015070 FUN_00015070 */

int FUN_00015070(undefined4 param_1)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_214 [512];
  undefined4 local_14;
  
  local_14 = 0x200;
  memset(acStack_214,0,0x200);
  sprintf(acStack_214,DAT_00015170 /* "%s n \n" */,param_1);
  iVar1 = FUN_00014a78();
  uVar4 = DAT_00015174;
  if (-1 < iVar1) {
    __n = strlen(acStack_214);
    sVar2 = send(iVar1,acStack_214,__n,0);
    if (sVar2 < 0) {
      fprintf((FILE *)*DAT_00015180,DAT_0001517c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015184 /* "mdbcli.c" */,DAT_00015188 /* "mdb_getRecordNo" */,DAT_00015178);
      close(iVar1);
      return -1;
    }
    memset(acStack_214,0,0x200);
    iVar3 = FUN_00014824(iVar1,acStack_214,&local_14);
    uVar4 = DAT_0001518c;
    if (-1 < iVar3) {
      close(iVar1);
      iVar1 = atoi(acStack_214);
      return iVar1;
    }
  }
  fprintf((FILE *)*DAT_00015180,DAT_0001517c /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015184 /* "mdbcli.c" */,DAT_00015188 /* "mdb_getRecordNo" */,uVar4);
  return -1;
}


