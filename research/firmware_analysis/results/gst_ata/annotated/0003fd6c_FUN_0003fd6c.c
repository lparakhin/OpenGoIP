/* 0003fd6c FUN_0003fd6c */

undefined4 FUN_0003fd6c(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x60c);
  *(undefined4 *)(iVar1 + 0x260) = 0;
  FUN_00009da8(iVar1,DAT_0003fda4 /* "AT+CUSD=2" */,0xffffffff,DAT_0003fda8 /* "+CUSD:EXIT" */,0xd,0xffffffff);
  return 0;
}


