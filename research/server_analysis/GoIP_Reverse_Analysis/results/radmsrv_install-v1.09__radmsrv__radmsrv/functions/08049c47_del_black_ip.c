/* FUNCTION del_black_ip @ 08049c47 */

void del_black_ip(uint ip)

{
  datalist_iterator *it;
  ip_data *ip_data;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  it = datalist_first(black_ip_list);
  while (it != (datalist_iterator *)0x0) {
                    /* Unresolved local var: ip_data * ip_data@[???] */
    ip_data = datalist_itdata(it);
    it = datalist_next(it);
    if (ip_data->ip == ip) {
      black_ip_timeout(ip_data);
    }
  }
  return;
}



