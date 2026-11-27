/* 00009b60 FUN_00009b60 */

void FUN_00009b60(int *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  void *__s;
  int __c;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  
  __c = *param_1;
  bVar2 = __c < 0;
  bVar3 = __c != 0;
  if (bVar3) {
    bVar2 = (int)param_3 < 0;
  }
  bVar4 = param_3 != 0;
  if ((bVar3 && bVar4) && !bVar2) {
    __c = 0;
  }
  if ((!bVar3 || !bVar4) || bVar2) {
    __c = 1;
  }
  if ((!bVar3 || !bVar4) || bVar2) {
    return;
  }
  piVar1 = (int *)malloc(8);
  if (piVar1 == (int *)0x0) {
    FUN_000521e4(0,DAT_00009bf4 /* "wdata_buffering" */,DAT_00009bf8 /* "atcmd.c" */,DAT_00009bfc);
    return;
  }
  *piVar1 = __c;
  piVar1[1] = param_3;
  __s = malloc(param_3 + 1);
  *piVar1 = (int)__s;
  memset(__s,__c,param_3 + 1);
  memcpy(__s,param_2,param_3);
  FUN_000234fc(*param_1,piVar1);
  return;
}


