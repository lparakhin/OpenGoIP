/* FUNCTION __do_global_dtors_aux @ 08049ba0 */

void __do_global_dtors_aux(void)

{
  code *pcVar1;
  
  if (completed_1 == '\0') {
    while (pcVar1 = *(code **)p_0, pcVar1 != (code *)0x0) {
      p_0 = p_0 + 4;
      (*pcVar1)();
    }
    completed_1 = '\x01';
  }
  return;
}



