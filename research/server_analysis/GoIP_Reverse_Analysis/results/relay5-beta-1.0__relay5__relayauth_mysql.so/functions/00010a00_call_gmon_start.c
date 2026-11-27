/* FUNCTION call_gmon_start @ 00010a00 */

undefined4 processEntry call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___000127d8 != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



