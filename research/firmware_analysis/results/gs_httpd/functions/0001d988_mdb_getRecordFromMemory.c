/* 0001d988 mdb_getRecordFromMemory */

undefined4 mdb_getRecordFromMemory(int param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 + -1) * 0x204;
  iVar2 = DAT_0001d9d8 + 0x404;
  memcpy(param_2,(void *)(DAT_0001d9d8 + param_1 * 0x204),*(size_t *)(iVar2 + iVar1));
  *param_3 = *(undefined4 *)(iVar2 + iVar1);
  return 0;
}


