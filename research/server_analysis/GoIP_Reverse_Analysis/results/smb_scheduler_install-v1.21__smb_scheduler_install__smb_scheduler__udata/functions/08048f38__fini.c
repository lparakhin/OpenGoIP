/* FUNCTION _fini @ 08048f38 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



