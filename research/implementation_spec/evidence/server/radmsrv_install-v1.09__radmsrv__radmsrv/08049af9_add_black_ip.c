/* FUNCTION add_black_ip @ 08049af9 */

void add_black_ip(uint ip)

{
  ip_data *ctxt;
  char *pcVar1;
  int iVar2;
  timer *ptVar3;
  
                    /* Unresolved local var: ip_data * ip_data@[???] */
  ctxt = get_black_ip_data(ip,0);
  pcVar1 = get_ip_string(ip);
  fprintf(stderr,"try add black ip:%s\n",pcVar1);
  if (ctxt == (ip_data *)0x0) {
    ctxt = malloc(0xc);
    ctxt->ip = ip;
    ctxt->error_count = 1;
    ptVar3 = _create_timer(600000,ctxt,black_ip_timeout,"black_ip_timeout");
    ctxt->timer = ptVar3;
    datalist_append(black_ip_list,ctxt);
    pcVar1 = get_ip_string(ip);
    fprintf(stderr,"add black ip:%s\n",pcVar1);
  }
  else {
    stop_itimer();
    iVar2 = ctxt->error_count + 1;
    ctxt->error_count = iVar2;
    if (4 < iVar2) {
      pcVar1 = get_ip_string(ip);
      write_login_log("Add to block List",pcVar1,0);
    }
  }
  start_timer(ctxt->timer,1);
  return;
}



