/* FUNCTION get_ip_data @ 0804a135 */

ip_data_conflict * get_ip_data(uint32_t ip)

{
  char *pcVar1;
  int param3;
  datalist_iterator *it;
  ip_data_conflict *piVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pcVar1 = get_ip_string(ip);
  param3 = datalist_size(ip_list);
  fprintf(stderr,"%p, %d, try get ip:%s\n",ip_list,param3,pcVar1);
  it = datalist_first(ip_list);
  while( true ) {
    if (it == (datalist_iterator *)0x0) {
      return (ip_data_conflict *)0x0;
    }
                    /* Unresolved local var: ip_data.conflict * ip_data@[???] */
    piVar2 = datalist_itdata(it);
    pcVar1 = get_ip_string(piVar2->ip);
    fprintf(stderr,"check get ip:%s\n",pcVar1);
    if (piVar2->ip == ip) break;
    it = datalist_next(it);
  }
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"get ip:%s\n",pcVar1);
  return piVar2;
}



