/* 0001bd48 sock_ntop_host */

char * sock_ntop_host(short *param_1)

{
  char *__dest;
  uint16_t uVar1;
  char *pcVar2;
  char acStack_24 [8];
  
  __dest = DAT_0001bde8;
  if (*param_1 == 2) {
    pcVar2 = inet_ntop(2,param_1 + 2,DAT_0001bde8,0x80);
    if ((pcVar2 != (char *)0x0) && (uVar1 = ntohs(param_1[1]), pcVar2 = __dest, uVar1 != 0)) {
      uVar1 = ntohs(param_1[1]);
      snprintf(acStack_24,7,DAT_0001bdec /* :%d */,(uint)uVar1);
      strcat(__dest,acStack_24);
    }
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


