/* FUNCTION black_ip_list_init @ 080498c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void black_ip_list_init(void)

{
  black_ip_list = create_datalist();
  datalist_init(black_ip_list);
  return;
}



