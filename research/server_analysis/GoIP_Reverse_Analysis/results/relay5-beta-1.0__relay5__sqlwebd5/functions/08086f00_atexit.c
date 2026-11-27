/* FUNCTION atexit @ 08086f00 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

int atexit(__func *__func)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (PTR___dso_handle_08093660 != (undefined *)0x0) {
    uVar1 = *(undefined4 *)PTR___dso_handle_08093660;
  }
  iVar2 = __cxa_atexit(__func,0,uVar1);
  return iVar2;
}



