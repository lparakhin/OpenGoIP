/* 00012354 sigio_handler */

void sigio_handler(undefined4 param_1)

{
  signal(0xd,DAT_00012394);
  dlog(0,DAT_0001239c /* sigio_handler */,DAT_000123a0 /* app.c */,200,DAT_00012398 /* SIGPIPE! */,param_1);
  return;
}


