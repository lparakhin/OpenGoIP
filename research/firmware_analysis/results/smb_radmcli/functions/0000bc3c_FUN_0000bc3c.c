/* 0000bc3c FUN_0000bc3c */

undefined4 FUN_0000bc3c(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *__s;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  char *local_20;
  char *local_1c;
  char *local_18;
  
  __s = (undefined4 *)FUN_0000b8b4(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    puVar2 = DAT_0000be1c;
    uVar7 = *DAT_0000be1c;
    __s[1] = param_1[3];
    __s[5] = uVar7;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_0000bba4(__s,DAT_0000be20);
      return 0;
    }
    if (uVar4 == 2) {
      lVar6 = strtol(param_2,&local_20,0);
      if (local_20 == param_2) {
        return 0xffffffff;
      }
      if (*local_20 != '\0') {
        return 0xffffffff;
      }
      iVar5 = FUN_0000bba4(__s,param_2);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      iVar5 = FUN_0000bbd0(__s,lVar6);
    }
    else {
      iVar5 = FUN_0000bba4(__s,param_2);
    }
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          uVar7 = FUN_0000b91c(param_2,&local_1c,0x2c);
          FUN_0000b978(__s,param_2,uVar7);
          param_2 = local_1c;
          cVar1 = *local_1c;
        }
        __s[4] = __s[3];
        return 0;
      }
      cVar1 = *param_2;
      while( true ) {
        if (cVar1 == '\0') {
          return 0;
        }
        uVar7 = FUN_0000b91c(param_2,&local_18,0x2c);
        iVar5 = FUN_0000b978(__s,param_2,uVar7);
        if (iVar5 < 0) break;
        iVar5 = FUN_0000ba48(__s,param_2,uVar7);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_18;
        param_2 = local_18;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_0000bc04(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


