/* 00047b7c PartnerkeepAlive */

undefined4 PartnerkeepAlive(int *param_1,char *param_2)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1 != (int *)0x0) && (param_1[0x8b] != 0)) {
    __n = strlen(param_2);
    sVar1 = sendto(*param_1,param_2,__n,0,(sockaddr *)(param_1 + 0x85),param_1[0x89]);
    if (sVar1 < 0) {
      __debug_log(4,DAT_00047bfc /* PartnerkeepAlive */,DAT_00047c00 /* partner.c */,0x22,DAT_00047c04 /* Send start call: %m */);
    }
    uVar2 = 0;
  }
  return uVar2;
}


