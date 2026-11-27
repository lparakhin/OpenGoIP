/* 0000ddc8 FUN_0000ddc8 */

undefined4 * FUN_0000ddc8(char *param_1,undefined4 param_2)

{
  undefined4 *__s;
  char *pcVar1;
  void *__s_00;
  int iVar2;
  int iVar3;
  time_t tVar4;
  undefined4 *puVar5;
  undefined4 uStack_24;
  undefined1 local_20 [16];
  
  __s = (undefined4 *)malloc(DAT_0000df24);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,DAT_0000df24);
    *__s = param_2;
    if (param_1 == (char *)0x0) {
      __s[0x10a] = 0;
    }
    else {
      pcVar1 = strdup(param_1);
      __s[0x10a] = pcVar1;
    }
    __s_00 = malloc(0x10);
    iVar2 = DAT_0000df28;
    *(void **)((int)__s + DAT_0000df28) = __s_00;
    memset(__s_00,0,0x10);
    puVar5 = *(undefined4 **)((int)__s + iVar2);
    pcVar1 = strdup(DAT_0000df2c);
    *puVar5 = pcVar1;
    iVar2 = socket(2,1,0);
    if (-1 < iVar2) {
      uStack_24 = 1;
      setsockopt(iVar2,1,2,&uStack_24,4);
      __s[1] = iVar2;
      memset((sockaddr *)local_20,0,0x10);
      local_20._4_4_ = __s[0x10a];
      local_20[0] = 2;
      local_20[1] = 0;
      if ((char *)local_20._4_4_ != (char *)0x0) {
        local_20._4_4_ = inet_addr((char *)local_20._4_4_);
      }
      local_20[3] = (char)*__s;
      local_20[2] = (char)((uint)*__s >> 8);
      iVar3 = bind(iVar2,(sockaddr *)local_20,0x10);
      if (-1 < iVar3) {
        listen(iVar2,0x80);
        tVar4 = time((time_t *)0x0);
        __s[4] = tVar4;
        return __s;
      }
      close(iVar2);
    }
    free(__s);
    __s = (undefined4 *)0x0;
  }
  return __s;
}


