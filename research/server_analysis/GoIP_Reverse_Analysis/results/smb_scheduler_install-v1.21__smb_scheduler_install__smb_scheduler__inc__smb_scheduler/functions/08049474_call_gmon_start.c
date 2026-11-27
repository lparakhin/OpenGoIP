/* FUNCTION call_gmon_start @ 08049474 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___0806c0dc != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



