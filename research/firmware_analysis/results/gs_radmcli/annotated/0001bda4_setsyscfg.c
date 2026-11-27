/* 0001bda4 setsyscfg */

int setsyscfg(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 local_20;
  
  iVar1 = snprintf(DAT_0001be58,0x200,DAT_0001be5c /* %s=%s */,param_1,param_2);
  iVar1 = FUN_0001baf4(DAT_0001be58,iVar1);
  if (iVar1 < 0) {
    local_20 = setenv(param_1,param_2,1);
  }
  else {
    FUN_0001bbfc(DAT_0001be58,0x200);
    iVar1 = strncmp(DAT_0001be58,DAT_0001be60 /* !OK */,3);
    if (iVar1 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = -1;
    }
  }
  return local_20;
}


