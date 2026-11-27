/* 00034ef0 FUN_00034ef0 */

undefined4 FUN_00034ef0(size_t param_1,void *param_2)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (0 < *DAT_00034f60) {
    sVar1 = sendto(*DAT_00034f60,param_2,param_1,0x40,(sockaddr *)(DAT_00034f60 + 1),DAT_00034f60[5]
                  );
    if (sVar1 < 0) {
      uVar2 = 0xffffffff;
      FUN_0003e1e4(0,DAT_00034f64 /* "sendto_smpp" */,DAT_00034f68 /* "smsc.c" */,0x1a,DAT_00034f6c /* "sendto error:%m" */);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


