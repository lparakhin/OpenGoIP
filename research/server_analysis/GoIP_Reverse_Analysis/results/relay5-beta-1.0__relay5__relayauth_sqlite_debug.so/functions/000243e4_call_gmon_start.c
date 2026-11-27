/* FUNCTION call_gmon_start @ 000243e4 */

undefined4 processEntry call_gmon_start(undefined4 param_1)

{
  if (PTR___gmon_start___000659a4 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___000659a4)();
  }
  return param_1;
}



