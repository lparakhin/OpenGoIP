/* FUNCTION call_gmon_start @ 08048614 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___0804a1a0 != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



