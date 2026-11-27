/* FUNCTION sqlite3GenericRealloc @ 00025fdc */

void * sqlite3GenericRealloc(void *p,int n)

{
  void *pvVar1;
  
  pvVar1 = realloc(p,n);
  return pvVar1;
}



