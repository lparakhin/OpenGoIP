/* 0001d6e0 mdb_getAllRecordByIndex2 */

undefined4
mdb_getAllRecordByIndex2(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uStack_229;
  char acStack_228 [512];
  
  memset(acStack_228,0,0x200);
  sprintf(acStack_228,DAT_0001d7b8 /* %s A %s\n */,param_1,param_3);
  __fd = FUN_0001c8b8(DAT_0001d7bc /* /tmp/mdb.str */);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    uVar3 = DAT_0001d7c0;
LAB_0001d79c:
    fprintf(pFVar1,DAT_0001d7c8 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d7cc /* mdbcli.c */,DAT_0001d7d0 /* mdb_getAllRecordByIndex2 */,uVar3);
    uVar3 = 0xffffffff;
  }
  else {
    __n = strlen(acStack_228);
    sVar2 = send(__fd,acStack_228,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001d7c8 /* %s:%s:%d: FUNCTION FAILED\n */,DAT_0001d7cc /* mdbcli.c */,DAT_0001d7d0 /* mdb_getAllRecordByIndex2 */,DAT_0001d7c4);
      close(__fd);
      uVar3 = 0xffffffff;
    }
    else {
      uVar7 = 1;
      if (param_2 != 0) {
        iVar6 = 0;
        do {
          iVar4 = DAT_0001d848;
          iVar5 = DAT_0001d848 + 0x200;
          *(undefined4 *)(iVar5 + iVar6) = 0x200;
          iVar4 = FUN_0001ca14(__fd,param_4,iVar6 + iVar4,iVar6 + iVar5);
          if (iVar4 < 0) {
            pFVar1 = (FILE *)_reent_stderr();
            uVar3 = 0x240;
            goto LAB_0001d79c;
          }
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x204;
        } while (uVar7 <= param_2);
      }
      recv(__fd,&uStack_229,1,0);
      close(__fd);
      uVar3 = 0;
    }
  }
  return uVar3;
}


