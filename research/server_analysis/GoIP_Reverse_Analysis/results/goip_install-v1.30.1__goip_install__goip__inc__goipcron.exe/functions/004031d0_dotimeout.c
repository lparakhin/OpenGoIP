/* FUNCTION dotimeout @ 004031d0 */

/* dotimeout */

void __cdecl dotimeout(int param_1)

{
  int iVar1;
  
  printf("dotimeout:%d\n",*(int *)(param_1 + 0xb0));
  iVar1 = *(int *)(param_1 + 0xb0);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  if (iVar1 < 1) {
    printf("do rmsg\n");
    *(undefined4 *)(param_1 + 0xb0) = 0x14;
    *(undefined **)(param_1 + 0xac) = &DAT_00409796;
    *(undefined ***)(param_1 + 0xc4) = &_isrmsg;
    *(undefined4 *)(param_1 + 0xc0) = 1;
  }
  else {
    dolastsend(param_1);
  }
  return;
}



