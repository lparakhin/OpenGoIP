/* 000434ac FUN_000434ac */

int * FUN_000434ac(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *__s;
  
  pcVar2 = (char *)FUN_0002540c(DAT_0004360c /* "L%d_GROUP_MODE" */,param_2 + 1);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00043610 /* "SVR" */), iVar3 == 0)) {
    __s = (int *)malloc(0x234);
    if (__s == (int *)0x0) {
      FUN_0003e2f0(0,DAT_00043614 /* "svr_create" */,DAT_00043618 /* "svr.c" */,DAT_0004361c);
    }
    else {
      memset(__s,0,0x234);
      uVar1 = DAT_00043620;
      __s[0x84] = param_1;
      iVar3 = FUN_000428c8(uVar1);
      *__s = iVar3;
      if (iVar3 < 0) {
        free(__s);
        FUN_0003e1e4(0,DAT_00043614 /* "svr_create" */,DAT_00043618 /* "svr.c" */,DAT_00043628,DAT_00043624 /* "listen sock failed!: %m" */);
      }
      else {
        FUN_0003bbf0(iVar3,1,__s,DAT_0004362c);
        iVar3 = FUN_0001b050();
        __s[0x83] = iVar3;
        if (iVar3 != 0) {
          FUN_0001b0b0();
          pcVar2 = (char *)FUN_0002540c(DAT_00043634 /* "L%d_GSM_NUMBER" */,param_2 + 1);
          if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
            pcVar2 = strdup(pcVar2);
            __s[0x85] = (int)pcVar2;
          }
          iVar3 = FUN_00044340(__s);
          __s[0x8c] = iVar3;
          FUN_0003e1e4(0,DAT_00043614 /* "svr_create" */,DAT_00043618 /* "svr.c" */,DAT_0004363c,DAT_00043638 /* "group server created!" */);
          return __s;
        }
        free(__s);
        FUN_0003e2f0(0,DAT_00043614 /* "svr_create" */,DAT_00043618 /* "svr.c" */,DAT_00043630);
      }
    }
  }
  return (int *)0x0;
}


