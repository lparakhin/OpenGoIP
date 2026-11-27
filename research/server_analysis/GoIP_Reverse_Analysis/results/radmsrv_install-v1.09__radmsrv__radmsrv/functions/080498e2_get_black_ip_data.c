/* FUNCTION get_black_ip_data @ 080498e2 */

ip_data * get_black_ip_data(uint ip,int black_flag)

{
  char *pcVar1;
  int param3;
  datalist_iterator *it;
  ip_data *piVar2;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  pcVar1 = get_ip_string(ip);
  param3 = datalist_size(black_ip_list);
  fprintf(stderr,"%p, %d, try get black ip:%s\n",black_ip_list,param3,pcVar1);
  it = datalist_first(black_ip_list);
  while( true ) {
    if (it == (datalist_iterator *)0x0) {
      return (ip_data *)0x0;
    }
                    /* Unresolved local var: ip_data * ip_data@[???] */
    piVar2 = datalist_itdata(it);
    pcVar1 = get_ip_string(piVar2->ip);
    fprintf(stderr,"check get ip:%s\n",pcVar1);
    if ((piVar2->ip == ip) && ((black_flag == 0 || (4 < piVar2->error_count)))) break;
    it = datalist_next(it);
  }
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"get ip:%s\n",pcVar1);
  return piVar2;
}



