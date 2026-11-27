/* FUNCTION _fini @ 08059d08 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



