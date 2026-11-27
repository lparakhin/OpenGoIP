/* 00014bec httpdCreate */

undefined4 * httpdCreate(char *param_1,undefined4 param_2)

{
  size_t __n;
  uint16_t uVar1;
  undefined4 *__s;
  char *pcVar2;
  void *__s_00;
  int iVar3;
  int iVar4;
  time_t tVar5;
  undefined4 local_34;
  sockaddr local_30;
  
  __n = DAT_00014d40;
  __s = (undefined4 *)malloc(DAT_00014d40);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,__n);
    *__s = param_2;
    if (param_1 == (char *)0x0) {
      __s[0x10a] = 0;
    }
    else {
      pcVar2 = strdup(param_1);
      __s[0x10a] = pcVar2;
    }
    __s_00 = malloc(0x10);
    iVar3 = DAT_00014d44;
    *(void **)((int)__s + DAT_00014d44) = __s_00;
    memset(__s_00,0,0x10);
    pcVar2 = strdup(DAT_00014d48);
    **(undefined4 **)((int)__s + iVar3) = pcVar2;
    iVar3 = socket(2,1,0);
    if (-1 < iVar3) {
      local_34 = 1;
      setsockopt(iVar3,1,2,&local_34,4);
      __s[1] = iVar3;
      memset(&local_30,0,0x10);
      local_30.sa_family._0_1_ = 2;
      local_30.sa_family._1_1_ = 0;
      if ((char *)__s[0x10a] == (char *)0x0) {
        local_30.sa_data._2_4_ = htonl(0);
      }
      else {
        local_30.sa_data._2_4_ = inet_addr((char *)__s[0x10a]);
      }
      uVar1 = htons((uint16_t)*__s);
      local_30.sa_data[0] = (char)uVar1;
      local_30.sa_data[1] = (char)(uVar1 >> 8);
      iVar4 = bind(iVar3,&local_30,0x10);
      if (-1 < iVar4) {
        listen(iVar3,0x80);
        tVar5 = time((time_t *)0x0);
        __s[4] = tVar5;
        return __s;
      }
      close(iVar3);
    }
    free(__s);
  }
  return (undefined4 *)0x0;
}


