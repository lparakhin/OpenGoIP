/* FUNCTION _fini @ 08086fa8 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



