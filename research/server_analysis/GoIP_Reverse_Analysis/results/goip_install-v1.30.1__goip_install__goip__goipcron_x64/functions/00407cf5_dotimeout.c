/* FUNCTION dotimeout @ 00407cf5 */

undefined8 dotimeout(long param_1)

{
  int iVar1;
  
  printf("dotimeout:%d\n",*(int *)(param_1 + 200));
  iVar1 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar1 + -1;
  if (iVar1 < 1) {
    puts("do rmsg");
    *(undefined4 *)(param_1 + 200) = 0x14;
    *(undefined **)(param_1 + 0xc0) = &DAT_004142f8;
    *(undefined ***)(param_1 + 0xf0) = &isrmsg;
    *(undefined4 *)(param_1 + 0xe8) = 1;
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



