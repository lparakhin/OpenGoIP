/* 00012dfc FUN_00012dfc */

undefined4 FUN_00012dfc(undefined4 param_1,int *param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (*param_2 != 0) {
    __s = (char *)FUN_0000d388(*param_2);
    if (__s == (char *)0x0) {
      __s = DAT_00012e8c;
    }
    fprintf((FILE *)*DAT_00012e88,DAT_00012e90 /* "getcfg %s=%s\n" */,*param_2,__s);
    if (param_2[1] != 0) {
      uVar2 = FUN_000098f8(param_1,param_2[1],__s);
      return uVar2;
    }
    sVar1 = strlen(__s);
    FUN_00009700(param_1,__s,sVar1);
    uVar2 = 0;
  }
  return uVar2;
}


