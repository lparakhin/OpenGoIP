/* 00044f2c ata_emit_event */

undefined4 ata_emit_event(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = *piVar3;
  while( true ) {
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = strcasecmp((char *)*piVar3,param_2);
    if (iVar2 == 0) break;
    piVar3 = piVar3 + 2;
    iVar2 = *piVar3;
  }
  uVar1 = (*(code *)piVar3[1])(param_1,param_2,param_3);
  return uVar1;
}


