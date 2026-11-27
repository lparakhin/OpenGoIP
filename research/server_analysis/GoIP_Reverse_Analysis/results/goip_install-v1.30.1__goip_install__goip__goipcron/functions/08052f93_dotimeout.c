/* FUNCTION dotimeout @ 08052f93 */

undefined4 dotimeout(int param_1)

{
  int iVar1;
  
  printf("dotimeout:%d\n",*(int *)(param_1 + 0xb4));
  iVar1 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar1 + -1;
  if (iVar1 < 1) {
    puts("do rmsg");
    *(undefined4 *)(param_1 + 0xb4) = 0x14;
    *(undefined **)(param_1 + 0xb0) = &DAT_0805c39e;
    *(undefined ***)(param_1 + 200) = &isrmsg;
    *(undefined4 *)(param_1 + 0xc4) = 1;
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



