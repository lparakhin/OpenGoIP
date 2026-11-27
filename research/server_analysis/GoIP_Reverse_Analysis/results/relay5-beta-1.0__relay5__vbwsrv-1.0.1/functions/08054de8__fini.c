/* FUNCTION _fini @ 08054de8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



