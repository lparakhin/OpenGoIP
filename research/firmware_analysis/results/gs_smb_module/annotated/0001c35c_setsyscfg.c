/* 0001c35c setsyscfg */

int setsyscfg(char *param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  
  __s1 = DAT_0001c3d0;
  iVar1 = snprintf(DAT_0001c3d0,0x200,DAT_0001c3d4 /* %s=%s */,param_1,param_2);
  iVar1 = FUN_0001c12c(__s1,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
  }
  else {
    FUN_0001c1f8(__s1,0x200);
    iVar1 = strncmp(__s1,DAT_0001c3d8 /* !OK */,3);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


