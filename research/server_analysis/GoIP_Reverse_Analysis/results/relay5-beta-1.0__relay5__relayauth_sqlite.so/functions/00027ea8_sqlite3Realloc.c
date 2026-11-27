/* FUNCTION sqlite3Realloc @ 00027ea8 */

void * sqlite3Realloc(void *p,int n)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = sqlite3MallocFailed();
  pvVar2 = (void *)0x0;
  if (iVar1 == 0) {
    if (p == (void *)0x0) {
      pvVar2 = sqlite3Malloc(n,1);
      return pvVar2;
    }
                    /* Unresolved local var: void * np@[DW_OP_reg3(EBX)] */
    pvVar2 = sqlite3GenericRealloc(p,n);
    if (pvVar2 == (void *)0x0) {
      sqlite3FailedMalloc();
    }
  }
  return pvVar2;
}



