/* 00016068 FUN_00016068 */

undefined4 FUN_00016068(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *__s;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  char *local_2c;
  char *local_28;
  char *local_24;
  
  __s = (undefined4 *)FUN_00015cf0(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    __s[1] = param_1[3];
    puVar2 = DAT_0001622c;
    __s[5] = *DAT_0001622c;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_00015fb4(__s,DAT_00016230);
      return 0;
    }
    if (uVar4 != 2) {
      iVar5 = FUN_00015fb4(__s,param_2);
      if (-1 < iVar5) {
        return 0;
      }
      return 0xffffffff;
    }
    lVar7 = strtol(param_2,&local_2c,0);
    if (local_2c == param_2) {
      return 0xffffffff;
    }
    if (*local_2c != '\0') {
      return 0xffffffff;
    }
    iVar5 = FUN_00015fb4(__s,param_2);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_00015fec(__s,lVar7);
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        while (*param_2 != '\0') {
          uVar6 = FUN_00015d5c(param_2,&local_28,0x2c);
          FUN_00015dbc(__s,param_2,uVar6);
          param_2 = local_28;
        }
        __s[4] = __s[3];
        return 0;
      }
      cVar1 = *param_2;
      while( true ) {
        if (cVar1 == '\0') {
          return 0;
        }
        uVar6 = FUN_00015d5c(param_2,&local_24,0x2c);
        iVar5 = FUN_00015dbc(__s,param_2,uVar6);
        if (iVar5 < 0) break;
        iVar5 = FUN_00015e84(__s,param_2,uVar6);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_24;
        param_2 = local_24;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_00016028(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


