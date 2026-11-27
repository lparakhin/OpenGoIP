/* FUNCTION sqlite3MallocRaw @ 00027cd4 */

void * sqlite3MallocRaw(int n,int doMemManage)

{
  int iVar1;
  void *pvVar2;
  
                    /* Unresolved local var: void * p@[DW_OP_reg3(EBX)] */
  pvVar2 = (void *)0x0;
  if (0 < n) {
    iVar1 = sqlite3MallocFailed();
    if (iVar1 == 0) {
      pvVar2 = sqlite3GenericMalloc(n);
      if (pvVar2 == (void *)0x0) {
        sqlite3FailedMalloc();
      }
    }
  }
  return pvVar2;
}



