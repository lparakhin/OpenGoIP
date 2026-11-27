/* 000099d8 FUN_000099d8 */

undefined4 *
FUN_000099d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char param_6,char *param_7,byte param_8,undefined4 param_9,
            undefined4 param_10,undefined1 param_11,undefined1 param_12,undefined1 param_13,
            undefined1 param_14,char *param_15)

{
  undefined4 *__s;
  char *pcVar1;
  int iVar2;
  
  __s = (undefined4 *)malloc(0x3c);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_00009b40 /* "dev_create" */,DAT_00009b44 /* "dev.c" */,0x15);
  }
  else {
    memset(__s,0,0x3c);
    *(char *)((int)__s + 0xb) = (char)((uint)param_3 >> 8);
    *__s = param_1;
    __s[1] = param_2;
    *(char *)((int)__s + 9) = (char)((uint)param_4 >> 8);
    *(char *)((int)__s + 0xd) = (char)((uint)param_5 >> 8);
    *(char *)((int)__s + 10) = (char)param_3;
    *(char *)(__s + 2) = (char)param_4;
    *(char *)(__s + 3) = (char)param_5;
    *(char *)((int)__s + 0xe) = param_6;
    pcVar1 = strdup(param_15);
    __s[10] = pcVar1;
    __s[7] = (uint)param_8;
    if (param_6 == '\x01') {
      if ((param_7 != (char *)0x0) && (*param_7 != '\0')) {
        pcVar1 = strdup(param_7);
        __s[0xb] = pcVar1;
      }
      __s[8] = param_9;
      __s[9] = param_10;
      *(undefined1 *)(__s + 6) = param_11;
      *(undefined1 *)((int)__s + 0x19) = param_12;
      *(undefined1 *)((int)__s + 0x1a) = param_13;
      *(undefined1 *)((int)__s + 0x1b) = param_14;
      iVar2 = FUN_0001eba4();
      __s[0xd] = iVar2;
      if (iVar2 == 0) {
        FUN_0001fa50(0,DAT_00009b40 /* "dev_create" */,DAT_00009b44 /* "dev.c" */,0x2c);
        __s = (undefined4 *)0x0;
      }
      else {
        FUN_0001ec04();
      }
    }
  }
  return __s;
}


