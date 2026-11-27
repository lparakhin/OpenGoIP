/* 0001353c FUN_0001353c */

undefined4 FUN_0001353c(char *param_1)

{
  char *__s2;
  size_t sVar1;
  int iVar2;
  
  __s2 = DAT_0001359c;
  sVar1 = strlen(DAT_0001359c);
  iVar2 = strncmp(param_1,__s2,sVar1);
  if (iVar2 == 0) {
    sVar1 = strlen(__s2);
    strcpy(DAT_000135a0,param_1 + sVar1);
  }
  else {
    strcpy(DAT_000135a0,param_1);
  }
  return 0;
}


