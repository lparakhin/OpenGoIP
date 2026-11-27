/* FUNCTION _fini @ 080531c8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



