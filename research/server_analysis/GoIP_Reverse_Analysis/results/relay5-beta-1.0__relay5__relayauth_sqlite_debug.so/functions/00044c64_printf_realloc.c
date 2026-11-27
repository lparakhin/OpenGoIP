/* FUNCTION printf_realloc @ 00044c64 */

void * printf_realloc(void *old,int size)

{
  void *pvVar1;
  
  pvVar1 = sqlite3Realloc(old,size);
  return pvVar1;
}



