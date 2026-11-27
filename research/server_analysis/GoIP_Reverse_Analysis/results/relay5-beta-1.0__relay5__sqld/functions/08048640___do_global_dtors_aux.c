/* FUNCTION __do_global_dtors_aux @ 08048640 */

void __do_global_dtors_aux(void)

{
  code *pcVar1;
  
  if (completed_5758 == '\0') {
    while (pcVar1 = *(code **)p_5756, pcVar1 != (code *)0x0) {
      p_5756 = p_5756 + 4;
      (*pcVar1)();
    }
    completed_5758 = '\x01';
  }
  return;
}



