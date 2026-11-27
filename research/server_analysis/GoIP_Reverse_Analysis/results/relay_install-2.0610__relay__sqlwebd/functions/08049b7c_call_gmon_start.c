/* FUNCTION call_gmon_start @ 08049b7c */

undefined4 __regparm3 call_gmon_start(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___080920e0 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___080920e0)();
  }
  return param_2;
}



