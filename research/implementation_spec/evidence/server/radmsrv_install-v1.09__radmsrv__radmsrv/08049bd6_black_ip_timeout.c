/* FUNCTION black_ip_timeout @ 08049bd6 */

void black_ip_timeout(ip_data *ip_data)

{
  char *pcVar1;
  
  pcVar1 = get_ip_string(ip_data->ip);
  fprintf(stderr,"del black ip:%s\n",pcVar1);
  if (4 < ip_data->error_count) {
    pcVar1 = get_ip_string(ip_data->ip);
    write_login_log("Delete from Block List",pcVar1,0);
  }
  datalist_remove_data(black_ip_list,ip_data);
  destroy_timer(ip_data->timer);
  free(ip_data);
  return;
}



