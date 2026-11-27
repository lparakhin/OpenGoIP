/* 000577d4 FUN_000577d4 */

undefined8 FUN_000577d4(sockaddr *param_1,char *param_2,undefined4 param_3)

{
  size_t __n;
  int __fd;
  ssize_t sVar1;
  undefined4 uVar2;
  socklen_t __addr_len;
  sockaddr *__addr;
  
  if ((param_1 == (sockaddr *)0x0) || (*(int *)(param_1[0x22].sa_data + 10) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    __n = strlen(param_2);
    __addr = (sockaddr *)(param_1[0x21].sa_data + 2);
    __addr_len = *(socklen_t *)(param_1[0x22].sa_data + 2);
    __fd._0_2_ = param_1->sa_family;
    __fd._2_1_ = param_1->sa_data[0];
    __fd._3_1_ = param_1->sa_data[1];
    sVar1 = sendto(__fd,param_2,__n,0,__addr,__addr_len);
    if (sVar1 < 0) {
      __addr = DAT_00057854 /* "Send start call: %m" */;
      FUN_000520dc(0,DAT_00057858 /* "PartnerkeepAlive" */,DAT_0005785c /* "partner.c" */,0x22,DAT_00057854 /* "Send start call: %m" */,__addr_len,param_3);
    }
    uVar2 = 0;
    param_1 = __addr;
  }
  return CONCAT44(param_1,uVar2);
}


