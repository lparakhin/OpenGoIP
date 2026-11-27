/* 00009d18 FUN_00009d18 */

undefined4 FUN_00009d18(char *param_1,long *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 uVar3;
  char *local_10;
  
  lVar1 = strtol(param_1,&local_10,0);
  *param_2 = lVar1;
  if ((lVar1 == 0) && (sVar2 = strlen(param_1), 1 < sVar2)) {
    return 0xffffffff;
  }
  uVar3 = 0xffffffff;
  if ((local_10 != param_1) && (*local_10 == '\0')) {
    uVar3 = 0;
  }
  return uVar3;
}


