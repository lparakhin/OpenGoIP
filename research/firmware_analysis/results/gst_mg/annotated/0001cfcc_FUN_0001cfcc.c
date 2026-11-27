/* 0001cfcc FUN_0001cfcc */

undefined4 * FUN_0001cfcc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *__src;
  undefined4 *__s;
  
  if ((param_1 == 2) && (iVar2 = socket(2,param_2,param_3), -1 < iVar2)) {
    __s = (undefined4 *)malloc(DAT_0001d0b8);
    if (__s != (undefined4 *)0x0) {
      memset(__s,0,DAT_0001d0b8);
      __s[6] = 0x14;
      __s[4] = 0xffffffff;
      uVar1 = DAT_0001d0bc /* "relay-mac0-needed" */;
      *__s = 2;
      __s[1] = param_2;
      __s[2] = param_3;
      __s[3] = iVar2;
      __s[0x15] = 0x50;
      __src = (char *)FUN_000258d4(uVar1,0);
      if ((__src != (char *)0x0) && (*__src != '\0')) {
        __s[0x141] = 1;
        strcpy((char *)(__s + 0x142),__src);
      }
      iVar2 = FUN_000258d4(DAT_0001d0c0 /* "relay-appoint-saddr" */,0);
      if (iVar2 != 0) {
        __s[0x249] = 1;
      }
      if (*(short *)*DAT_0001d0c4 != 0) {
        memcpy(__s + 0xc,(short *)*DAT_0001d0c4,0x10);
      }
    }
  }
  else {
    __s = (undefined4 *)0x0;
  }
  return __s;
}


