/* 00009938 FUN_00009938 */

void FUN_00009938(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 *__s;
  
  piVar1 = DAT_000099d4;
  thunk_FUN_0001013c(DAT_000099d4[1]);
  FUN_000103e4(piVar1[1],1);
  if (*piVar1 == 0) {
    *piVar1 = 1;
    FUN_000093fc();
  }
  __s = (undefined4 *)malloc(DAT_000099d8);
  memset(__s,0,DAT_000099d8);
  *(undefined4 *)((int)__s + DAT_000099dc) = param_3;
  __s[3] = param_2;
  *__s = param_1;
  __s[1] = param_5;
  __s[2] = param_4;
  FUN_0000b2b0(param_2,1,__s,DAT_000099e0);
  FUN_0000b2b0(param_3,1,__s,DAT_000099e4);
  return;
}


