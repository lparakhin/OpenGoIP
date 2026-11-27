/* FUNCTION sqlite3GenericRealloc @ 00025f5c */

void * sqlite3GenericRealloc(void *p,int n)

{
  void *pvVar1;
  
  pvVar1 = realloc(p,n);
  return pvVar1;
}



