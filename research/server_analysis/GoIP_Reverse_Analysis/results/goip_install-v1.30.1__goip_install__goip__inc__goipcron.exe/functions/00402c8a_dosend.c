/* FUNCTION dosend @ 00402c8a */

/* dosend */

void __cdecl dosend(int param_1)

{
  int iVar1;
  
  printf("dosend\n");
  iVar1 = telpop(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb0) = 3;
    *(undefined **)(param_1 + 0xac) = &DAT_004096a3;
    *(undefined ***)(param_1 + 0xc4) = &_issend;
    *(undefined4 *)(param_1 + 0xc0) = 4;
    dolastsend(param_1);
  }
  else {
    *(undefined **)(param_1 + 0xac) = &DAT_004096bf;
    *(undefined **)(param_1 + 0xc4) = &_isok;
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return;
}



