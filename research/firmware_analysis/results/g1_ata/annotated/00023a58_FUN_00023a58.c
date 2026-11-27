/* 00023a58 FUN_00023a58 */

undefined4 FUN_00023a58(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_0000b0ec(param_1 + 0x118,0);
    FUN_0001d25c(param_1,1);
    FUN_00029f0c(param_1,PTR_s_GSMOutCall_00023b00,0);
    uVar3 = 0x1e;
    puVar1 = PTR_s_FXO_IDLE_STATE_00023b04;
    puVar2 = PTR_PTR_00023b08;
  }
  else {
    FUN_0001da44(param_1,param_1 + 0x8c);
    FUN_00041600(*(undefined4 *)(param_1 + 0x66c),0xffffffff);
    uVar3 = 0xffffffff;
    puVar1 = PTR_s_FXO_CALLING_STATE_00023b0c;
    puVar2 = PTR_PTR_00023b10;
  }
  FUN_0003b034(param_1,puVar1,puVar2,uVar3,1,0);
  return 0;
}


