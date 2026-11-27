/* FUNCTION add_ip @ 0804a1ed */

void add_ip(uint32_t ip)

{
  ip_data_conflict *ctxt;
  char *pcVar1;
  timer *ptVar2;
  
                    /* Unresolved local var: ip_data.conflict * ip_data@[???] */
  ctxt = get_ip_data(ip);
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"try add ip:%s\n",pcVar1);
  if (ctxt == (ip_data_conflict *)0x0) {
    ctxt = malloc(0xc);
    ctxt->ip = ip;
    ptVar2 = _create_timer(86400000,ctxt,ip_timeout,"ip_timeout");
    ctxt->timer = (timer_conflict *)ptVar2;
    datalist_append(ip_list,ctxt);
    pcVar1 = get_ip_string(ip);
    fprintf(stderr,"add ip:%s\n",pcVar1);
  }
  else {
    stop_itimer();
  }
  start_timer((timer *)ctxt->timer,1);
  return;
}



