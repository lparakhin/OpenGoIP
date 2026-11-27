/* 00044fa8 ata_state_machine_init */

void ata_state_machine_init(undefined4 *param_1)

{
  undefined4 uVar1;
  
  memset(param_1,0,0x10c);
  uVar1 = create_timer(0,param_1,DAT_00044fd4);
  *param_1 = uVar1;
  return;
}


