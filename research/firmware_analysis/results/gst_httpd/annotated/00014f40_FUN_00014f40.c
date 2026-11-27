/* 00014f40 FUN_00014f40 */

int FUN_00014f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_21c [512];
  undefined4 local_1c;
  
  local_1c = 0x200;
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_00015050 /* "%s s %s %s\n" */,param_1,param_2,param_3);
  iVar1 = FUN_00014a78();
  if (iVar1 < 0) {
    fprintf((FILE *)*DAT_0001505c,DAT_00015058 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015060 /* "mdbcli.c" */,DAT_00015064 /* "mdb_search" */,DAT_00015054);
  }
  else {
    __n = strlen(acStack_21c);
    sVar2 = send(iVar1,acStack_21c,__n,0);
    uVar4 = DAT_00015068;
    if (-1 < sVar2) {
      memset(acStack_21c,0,0x200);
      iVar3 = FUN_00014824(iVar1,acStack_21c,&local_1c);
      uVar4 = DAT_0001506c;
      if (-1 < iVar3) {
        close(iVar1);
        iVar1 = atoi(acStack_21c);
        return iVar1;
      }
    }
    fprintf((FILE *)*DAT_0001505c,DAT_00015058 /* "%s:%s:%d: FUNCTION FAILED\n" */,DAT_00015060 /* "mdbcli.c" */,DAT_00015064 /* "mdb_search" */,uVar4);
    close(iVar1);
  }
  return -1;
}


