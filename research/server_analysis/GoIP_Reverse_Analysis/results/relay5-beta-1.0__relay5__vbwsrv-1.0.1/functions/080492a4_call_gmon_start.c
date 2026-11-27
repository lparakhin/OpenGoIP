/* FUNCTION call_gmon_start @ 080492a4 */

undefined4 call_gmon_start(void)

{
  undefined4 uStack_c;
  
  if (PTR___gmon_start___08057720 != (undefined *)0x0) {
    __gmon_start__();
  }
  return uStack_c;
}



