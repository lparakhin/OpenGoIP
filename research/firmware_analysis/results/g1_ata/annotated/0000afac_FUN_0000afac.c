/* 0000afac FUN_0000afac */

undefined4 FUN_0000afac(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  sockaddr local_84 [7];
  
  uVar2 = 0x1f;
  if (-1 < *(int *)(param_1 + 0x90)) {
    local_84[0].sa_family._0_1_ = 1;
    local_84[0].sa_family._1_1_ = 0;
    strncpy(local_84[0].sa_data,DAT_0000b058 /* "/tmp/.fvdsp_cmd_in" */,0x6c);
    sVar1 = sendto(*(int *)(param_1 + 0x90),param_2,param_3,0x40,local_84,0x70);
    uVar2 = 0x28;
    if (-1 < sVar1) {
      return 0;
    }
  }
  FUN_0003e3a0(0,DAT_0000b050 /* "audio_request" */,DAT_0000b054 /* "audio.c" */,uVar2);
  return 0xffffffff;
}


