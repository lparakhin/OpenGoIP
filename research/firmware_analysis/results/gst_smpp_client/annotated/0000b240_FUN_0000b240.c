/* 0000b240 FUN_0000b240 */

undefined8 FUN_0000b240(int *param_1,size_t param_2,void *param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  socklen_t __addr_len;
  sockaddr *__addr;
  
  __addr = (sockaddr *)(param_1 + 3);
  __addr_len = param_1[7];
  sVar1 = sendto(*param_1,param_3,param_2,0x40,__addr,__addr_len);
  if (sVar1 < 0) {
    if (*DAT_0000b2ac != 0) {
      __addr = DAT_0000b2b0 /* "sendto error:%m" */;
      FUN_0000dba4(0,DAT_0000b2b4 /* "sendto_ata" */,DAT_0000b2b8 /* "smsc.c" */,0xf5,DAT_0000b2b0 /* "sendto error:%m" */,__addr_len,param_3);
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return CONCAT44(__addr,uVar2);
}


