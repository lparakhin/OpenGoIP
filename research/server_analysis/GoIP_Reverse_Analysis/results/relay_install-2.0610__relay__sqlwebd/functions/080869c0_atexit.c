/* FUNCTION atexit @ 080869c0 */

int atexit(__func *__func)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (PTR___dso_handle_080920dc != (undefined *)0x0) {
    uVar1 = *(undefined4 *)PTR___dso_handle_080920dc;
  }
  iVar2 = __cxa_atexit(__func,0,uVar1);
  return iVar2;
}



