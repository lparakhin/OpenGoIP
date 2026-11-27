/* 0003f8a0 sms_limit_init */

void sms_limit_init(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)malloc(0xc);
  uVar2 = DAT_0003f91c;
  uVar1 = DAT_0003f918;
  if (piVar3 == (int *)0x0) {
    __debug_log(1,DAT_0003f924 /* sms_limit_init */,DAT_0003f928 /* sms_limit.c */,0x57,DAT_0003f920 /* SYS ERROR: %m */);
    return;
  }
  *(int **)(param_1 + 0x2a4) = piVar3;
  *piVar3 = param_1;
  iVar4 = create_timer(uVar1,piVar3,uVar2,0x57);
  piVar3[2] = iVar4;
  set_sms_remain(piVar3,0);
  return;
}


