/* FUNCTION _fini @ 080699b8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



