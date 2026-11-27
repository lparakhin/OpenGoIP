/* 0001212c FUN_0001212c */

undefined4 FUN_0001212c(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *__s;
  
  if (*param_2 == 0) {
    return 0xffffffff;
  }
  pcVar1 = (char *)FUN_0000cb38();
  __s = PTR_s__000121b4;
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1;
  }
  fprintf(*(FILE **)PTR_stderr_000121b8,PTR_s_getcfg__s__s_000121bc,*param_2,__s);
  if (param_2[1] != 0) {
    uVar2 = FUN_00009e5c(param_1,param_2[1],__s);
    return uVar2;
  }
  sVar3 = strlen(__s);
  FUN_00009b70(param_1,__s,sVar3);
  return 0;
}


