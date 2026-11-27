/* FUNCTION ip_timeout @ 0804a09b */

void ip_timeout(ip_data_conflict *ip_data)

{
  char *param2;
  
  param2 = get_ip_string(ip_data->ip);
  fprintf(stderr,"del ip:%s\n",param2);
  datalist_remove_data(ip_list,ip_data);
  destroy_timer((timer *)ip_data->timer);
  free(ip_data);
  return;
}



