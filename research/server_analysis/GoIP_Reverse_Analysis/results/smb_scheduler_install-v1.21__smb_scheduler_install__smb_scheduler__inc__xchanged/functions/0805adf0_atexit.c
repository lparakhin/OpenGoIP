/* FUNCTION atexit @ 0805adf0 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int atexit(__func *__func)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (PTR___dso_handle_080600f0 != (undefined *)0x0) {
    uVar1 = *(undefined4 *)PTR___dso_handle_080600f0;
  }
  iVar2 = __cxa_atexit(__func,0,uVar1);
  return iVar2;
}



