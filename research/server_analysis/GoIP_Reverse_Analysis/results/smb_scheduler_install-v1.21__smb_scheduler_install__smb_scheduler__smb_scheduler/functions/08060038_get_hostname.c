/* FUNCTION get_hostname @ 08060038 */

undefined1 * get_hostname(void)

{
  int iVar1;
  undefined1 *local_8;
  
  iVar1 = gethostname(hn_0,0xff);
  if (iVar1 < 0) {
    local_8 = (undefined1 *)0x0;
  }
  else {
    local_8 = hn_0;
  }
  return local_8;
}



