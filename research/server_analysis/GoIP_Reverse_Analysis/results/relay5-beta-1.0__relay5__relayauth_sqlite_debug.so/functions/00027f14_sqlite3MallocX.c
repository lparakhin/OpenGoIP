/* FUNCTION sqlite3MallocX @ 00027f14 */

/* WARNING: Unknown calling convention */

void * sqlite3MallocX(int n)

{
  void *pvVar1;
  
  pvVar1 = sqlite3Malloc(n,1);
  return pvVar1;
}



