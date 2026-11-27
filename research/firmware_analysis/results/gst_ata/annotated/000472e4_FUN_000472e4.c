/* 000472e4 FUN_000472e4 */

undefined8 FUN_000472e4(sockaddr *param_1,void *param_2,undefined4 param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  socklen_t __addr_len;
  sockaddr *__addr;
  
  if (0 < *DAT_00047344) {
    __addr = (sockaddr *)(DAT_00047344 + 1);
    __addr_len = DAT_00047344[5];
    sVar1 = sendto(*DAT_00047344,param_2,(size_t)param_1,0x40,__addr,__addr_len);
    if (-1 < sVar1) {
      uVar2 = 0;
      param_1 = __addr;
      goto LAB_00047340;
    }
    param_1 = DAT_00047348 /* "sendto error:%m" */;
    FUN_000520dc(0,DAT_0004734c /* "sendto_smpp" */,DAT_00047350 /* "smsc.c" */,0x1a,DAT_00047348 /* "sendto error:%m" */,__addr_len,param_3);
  }
  uVar2 = 0xffffffff;
LAB_00047340:
  return CONCAT44(param_1,uVar2);
}


