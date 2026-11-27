/* FUNCTION app_init @ 08050d54 */

int app_init(int argc,char **argv,app_option *options,char *appname)

{
  int iVar1;
  char *pcVar2;
  sockaddr *sa;
  socklen_t *salen;
  undefined4 local_94;
  socklen_t local_90;
  sockaddr local_8c [8];
  
  __app_name = appname;
  if (options != (app_option *)0x0) {
    iVar1 = parse_args(argc,argv,options);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    load_config_file(options,appname);
    load_syscfg(options);
  }
  init_random_seed();
  btrace_init();
  pcVar2 = getenv("DEBUG_SERVER");
  if (pcVar2 != (char *)0x0) {
                    /* Unresolved local var: sockaddr_storage addr@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
    local_90 = 0x80;
    salen = &local_90;
    sa = local_8c;
    pcVar2 = getenv("DEBUG_SERVER");
    iVar1 = sock_aton(pcVar2,sa,salen);
    if (iVar1 == 0) {
                    /* Unresolved local var: int on@[???] */
      local_94 = 1;
      debug_server_addr = malloc(local_90);
      memcpy(debug_server_addr,local_8c,local_90);
      debug_server_addrlen = local_90;
      debug_sock = socket((uint)debug_server_addr->sa_family,2,0);
      setsockopt(debug_sock,1,6,&local_94,4);
    }
  }
  scheduler_init(&__app_thread_scheduler);
  setup_sighandler();
  atexit(app_atexit);
  return 0;
}



