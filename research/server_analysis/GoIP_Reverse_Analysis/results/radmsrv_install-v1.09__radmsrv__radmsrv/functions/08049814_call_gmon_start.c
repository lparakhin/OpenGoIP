/* FUNCTION call_gmon_start @ 08049814 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___080580dc != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



