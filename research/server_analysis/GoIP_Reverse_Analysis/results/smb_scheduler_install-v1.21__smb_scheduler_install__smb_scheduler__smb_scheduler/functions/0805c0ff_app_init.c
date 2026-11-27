/* FUNCTION app_init @ 0805c0ff */

undefined4 app_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = parse_args(param_1,param_2,param_3);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    load_config_file(param_3,param_4);
    load_env(param_3);
  }
  scheduler_init(&__app_thread_scheduler);
  signal(0xd,sigio_handler);
  atexit(app_atexit);
  return 0;
}



