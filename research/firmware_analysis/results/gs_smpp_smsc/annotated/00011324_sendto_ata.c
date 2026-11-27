/* 00011324 sendto_ata */

undefined4 sendto_ata(int *param_1,size_t param_2,void *param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  sVar1 = sendto(*param_1,param_3,param_2,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


