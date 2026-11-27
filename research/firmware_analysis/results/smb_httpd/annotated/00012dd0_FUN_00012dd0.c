/* 00012dd0 FUN_00012dd0 */

undefined4 FUN_00012dd0(undefined4 param_1,int *param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (*param_2 != 0) {
    __s = (char *)FUN_0000d35c(*param_2);
    if (__s == (char *)0x0) {
      __s = DAT_00012e60;
    }
    fprintf((FILE *)*DAT_00012e5c,DAT_00012e64 /* "getcfg %s=%s\n" */,*param_2,__s);
    if (param_2[1] != 0) {
      uVar2 = FUN_000098cc(param_1,param_2[1],__s);
      return uVar2;
    }
    sVar1 = strlen(__s);
    FUN_000096d4(param_1,__s,sVar1);
    uVar2 = 0;
  }
  return uVar2;
}


