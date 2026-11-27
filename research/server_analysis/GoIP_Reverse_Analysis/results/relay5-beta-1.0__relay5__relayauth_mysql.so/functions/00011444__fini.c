/* FUNCTION _fini @ 00011444 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



