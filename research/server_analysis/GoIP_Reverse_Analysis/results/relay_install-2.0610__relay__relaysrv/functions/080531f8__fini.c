/* FUNCTION _fini @ 080531f8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



