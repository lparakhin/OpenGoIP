/* FUNCTION del_ip @ 0804a0e6 */

void del_ip(uint32_t ip)

{
  datalist_iterator *it;
  ip_data_conflict *ip_data;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  it = datalist_first(ip_list);
  while (it != (datalist_iterator *)0x0) {
                    /* Unresolved local var: ip_data.conflict * ip_data@[???] */
    ip_data = datalist_itdata(it);
    it = datalist_next(it);
    if (ip_data->ip == ip) {
      ip_timeout(ip_data);
    }
  }
  return;
}



