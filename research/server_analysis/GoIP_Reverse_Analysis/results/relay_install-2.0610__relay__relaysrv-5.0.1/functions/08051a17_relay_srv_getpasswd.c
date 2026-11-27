/* FUNCTION relay_srv_getpasswd @ 08051a17 */

int relay_srv_getpasswd(relay_srv *srv,char *username,char *buf,int bufsiz)

{
  relay_auth_module *local_c;
  int local_8;
  
                    /* Unresolved local var: relay_auth_module * auth@[???]
                       Unresolved local var: int res@[???] */
  local_8 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&srv->auth_lock);
  for (local_c = srv->auth; local_c != (relay_auth_module *)0x0; local_c = local_c->next) {
    local_8 = (*local_c->getpasswd)(local_c->priv_data,username,buf,bufsiz);
    if (local_8 != 0) break;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&srv->auth_lock);
  return local_8;
}



