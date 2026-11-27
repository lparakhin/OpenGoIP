/* FUNCTION __do_global_dtors_aux @ 00401be0 */

void __do_global_dtors_aux(void)

{
  if (completed_6355 == '\0') {
    deregister_tm_clones();
    completed_6355 = '\x01';
  }
  return;
}



