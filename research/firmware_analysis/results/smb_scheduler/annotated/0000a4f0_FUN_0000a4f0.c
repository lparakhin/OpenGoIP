/* 0000a4f0 FUN_0000a4f0 */

void FUN_0000a4f0(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    piVar3 = (int *)FUN_0001f184(iVar2);
    if ((piVar3 != (int *)0x0) && (piVar3[9] == param_2)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  piVar3[0x19] = 0;
  piVar3[0x18] = 0;
  *(undefined1 *)(piVar3 + 0x25) = 0;
  *(undefined1 *)((int)piVar3 + 0x95) = 0;
  thunk_FUN_00023bac(piVar3[7]);
  FUN_0000a834(piVar3,0);
  if (param_3 == '\x01') {
    FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,piVar3[9],0,DAT_0000a5e0 /* "SIM sleep 0" */);
  }
  if (piVar3[0xc] != 0) {
    FUN_0001483c(param_1);
    return;
  }
  FUN_00012a0c(param_1);
  return;
}


