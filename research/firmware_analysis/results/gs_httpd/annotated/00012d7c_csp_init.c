/* 00012d7c csp_init */

undefined4 csp_init(void)

{
  int *piVar1;
  int iVar2;
  FILE *__stream;
  int iVar3;
  
  piVar1 = DAT_00012dec;
  if (*DAT_00012dec != 0) {
    iVar3 = 0;
    do {
      iVar2 = (**(code **)(*(int *)((int)piVar1 + iVar3) + 4))();
      if (iVar2 < 0) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00012df0 /* cannot init module: %s\n */,**(undefined4 **)((int)piVar1 + iVar3));
        return 0xffffffff;
      }
      iVar3 = iVar3 + 4;
    } while (*(int *)((int)piVar1 + iVar3) != 0);
  }
  return 0;
}


