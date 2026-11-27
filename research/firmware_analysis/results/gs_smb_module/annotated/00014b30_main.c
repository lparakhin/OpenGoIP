/* 00014b30 main */

undefined4 main(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_00014bc8);
  signal(0xf,DAT_00014bc8);
  app_init(param_1,param_2,DAT_00014bcc,DAT_00014bd0 /* smb_module */);
  coordinator_init();
  iVar1 = create_channels();
  if (iVar1 < 0) {
    dlog(0,DAT_00014bd8 /* main */,DAT_00014bdc /* main.c */,0x84,DAT_00014bd4 /* create channels failed! */);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  app_run();
  return 0;
}


