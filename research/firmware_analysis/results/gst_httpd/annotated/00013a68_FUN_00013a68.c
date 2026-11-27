/* 00013a68 FUN_00013a68 */

char * FUN_00013a68(undefined4 param_1,char *param_2)

{
  int iVar1;
  time_t tVar2;
  
  iVar1 = strcmp(param_2,DAT_00013aa4 /* "time" */);
  if (iVar1 == 0) {
    tVar2 = time((time_t *)0x0);
    sprintf(DAT_00013aac,DAT_00013aa8 /* "%08lx" */,tVar2);
    return DAT_00013aac;
  }
  return (char *)0x0;
}


