/* FUNCTION dosend @ 004076a2 */

undefined8 dosend(long param_1)

{
  int iVar1;
  
  puts("dosend");
  iVar1 = telpop(param_1,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 200) = 3;
    *(undefined **)(param_1 + 0xc0) = &DAT_004141c2;
    *(undefined ***)(param_1 + 0xf0) = &issend;
    *(undefined4 *)(param_1 + 0xe8) = 4;
    dolastsend(param_1);
  }
  else {
    *(undefined **)(param_1 + 0xc0) = &DAT_004141de;
    *(undefined **)(param_1 + 0xf0) = &isok;
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return 0;
}



