/* 00010020 main */

undefined4 main(void)

{
  uint __seed;
  
  __seed = time((time_t *)0x0);
  srandom(__seed);
  app_init(0,0,0,DAT_0001005c /* smsc */);
  smsc_init();
  smsc_conn_ata_init();
  smpp_api_init();
  app_run();
  return 0;
}


