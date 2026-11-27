/* 0001b4a0 sock_ntop_host */

char * sock_ntop_host(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  char *pcVar2;
  char *local_28;
  char acStack_20 [8];
  undefined4 local_18;
  short *local_14;
  
  if (*param_1 == 2) {
    local_18 = param_2;
    local_14 = param_1;
    pcVar2 = inet_ntop(2,param_1 + 2,DAT_0001b5ac,0x80);
    if (pcVar2 == (char *)0x0) {
      local_28 = (char *)0x0;
    }
    else {
      uVar1 = ntohs(param_1[1]);
      if (uVar1 != 0) {
        uVar1 = ntohs(param_1[1]);
        snprintf(acStack_20,7,DAT_0001b5b0 /* :%d */,(uint)uVar1);
        strcat(DAT_0001b5ac,acStack_20);
      }
      local_28 = DAT_0001b5ac;
    }
  }
  else {
    local_28 = (char *)0x0;
  }
  return local_28;
}


