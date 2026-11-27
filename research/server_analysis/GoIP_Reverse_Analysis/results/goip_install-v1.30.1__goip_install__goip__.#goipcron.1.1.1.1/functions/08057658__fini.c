/* FUNCTION _fini @ 08057658 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



