/* 00009758 FUN_00009758 */

char * FUN_00009758(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__s1;
  
  iVar3 = DAT_00009824;
  iVar4 = 0;
  while( true ) {
    iVar1 = DAT_00009824;
    iVar2 = *(int *)(param_1 + iVar3);
    if (iVar2 <= iVar4) break;
    __s1 = (char *)(param_1 + iVar4 * 0x420 + 0x5a0);
    iVar1 = strncmp(__s1,param_2,0x20);
    if (iVar1 == 0) {
      return __s1;
    }
    iVar4 = iVar4 + 1;
  }
  if (iVar2 + 1U < 0x80) {
    strncpy((char *)(param_1 + iVar2 * 0x420 + 0x5a0),param_2,0x20);
    memset((void *)(param_1 + *(int *)(param_1 + iVar1) * 0x420 + 0x5c0),0,0x400);
    iVar3 = *(int *)(param_1 + iVar1);
    *(int *)(param_1 + iVar1) = iVar3 + 1;
    return (char *)(param_1 + iVar3 * 0x420 + 0x5a0);
  }
  return (char *)0x0;
}


