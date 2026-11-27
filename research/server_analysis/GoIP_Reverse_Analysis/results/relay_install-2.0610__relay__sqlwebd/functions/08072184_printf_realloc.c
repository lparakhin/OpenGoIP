/* FUNCTION printf_realloc @ 08072184 */

void * printf_realloc(void *old,int32_t size)

{
  void *pvVar1;
  
  pvVar1 = sqlite3Realloc(old,size);
  return pvVar1;
}



