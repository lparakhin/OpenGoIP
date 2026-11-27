/* FUNCTION _fini @ 0805ae98 */

void _fini(void)

{
  __do_global_dtors_aux();
  return;
}



