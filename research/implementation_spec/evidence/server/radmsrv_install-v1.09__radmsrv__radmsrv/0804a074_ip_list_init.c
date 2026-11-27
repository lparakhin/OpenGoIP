/* FUNCTION ip_list_init @ 0804a074 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ip_list_init(void)

{
  ip_list = create_datalist();
  datalist_init(ip_list);
  return;
}



