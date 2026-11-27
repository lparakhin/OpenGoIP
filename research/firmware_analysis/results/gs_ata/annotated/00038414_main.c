/* 00038414 main */

undefined4 main(undefined4 param_1,undefined4 param_2)

{
  char *__nptr;
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  app_init(param_1,param_2,0,DAT_00038538 /* ata */);
  __nptr = (char *)getsyscfg(DAT_0003853c /* TELPORT */);
  if (__nptr != (char *)0x0) {
    uVar1 = strtoul(__nptr,(char **)0x0,0);
    *DAT_00038540 = uVar1;
  }
  ceer_code_loading();
  testing_mode_check();
  coordinator_init();
  audio_dev_init();
  ata_auto_reboot_init();
  auto_asr_reset_init();
  dtmf_gap_setting();
  sms_auto_receive_flag_init();
  iVar2 = gpio_init();
  uVar3 = DAT_0003854c;
  uVar4 = DAT_00038550 /* gpio init failed! */;
  if (-1 < iVar2) {
    iVar2 = create_channels();
    if (-1 < iVar2) {
      iVar2 = ipin_callback_init();
      if (iVar2 < 0) {
        __debug_log(4,DAT_00038544 /* main */,DAT_00038548 /* main.c */,DAT_00038558,DAT_0003855c /* create ipin callback fail! */);
      }
      smpp_init();
      machine_limit_init();
      create_lic();
      ata_keepAlive();
      asr_reset_init();
      RTP_moning();
      app_run();
      return 0;
    }
    uVar3 = 0x130;
    uVar4 = DAT_00038554 /* create channels failed! */;
  }
  __debug_log(4,DAT_00038544 /* main */,DAT_00038548 /* main.c */,uVar3,uVar4);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


