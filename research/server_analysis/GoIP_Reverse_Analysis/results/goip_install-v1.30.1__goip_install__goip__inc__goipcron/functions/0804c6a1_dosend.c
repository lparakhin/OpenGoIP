/* FUNCTION dosend @ 0804c6a1 */

undefined4 dosend(int param_1)

{
  int iVar1;
  
  puts("dosend");
  iVar1 = telpop(param_1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 3;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c2ee;
    *(undefined ***)(param_1 + 200) = &issend;
    *(undefined4 *)(param_1 + 0xc4) = 4;
    dolastsend(param_1);
  }
  else {
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c30a;
    *(undefined **)(param_1 + 200) = &isok;
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return 0;
}



