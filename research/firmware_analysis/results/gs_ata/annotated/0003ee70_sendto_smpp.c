/* 0003ee70 sendto_smpp */

undefined4 sendto_smpp(size_t param_1,void *param_2)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (0 < *DAT_0003eee0) {
    sVar1 = sendto(*DAT_0003eee0,param_2,param_1,0x40,(sockaddr *)(DAT_0003eee0 + 1),DAT_0003eee0[5]
                  );
    if (sVar1 < 0) {
      uVar2 = 0xffffffff;
      __debug_log(4,DAT_0003eee4 /* sendto_smpp */,DAT_0003eee8 /* smsc.c */,0x1a,DAT_0003eeec /* sendto error:%m */);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


