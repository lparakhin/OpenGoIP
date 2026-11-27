/* FUNCTION _fini @ 0805b418 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



