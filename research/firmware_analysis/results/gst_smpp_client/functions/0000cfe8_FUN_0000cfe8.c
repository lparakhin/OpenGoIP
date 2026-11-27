/* 0000cfe8 FUN_0000cfe8 */

undefined8 FUN_0000cfe8(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_0000c41c();
  if ((param_2 & 2) != 0) {
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    *param_3 = uVar3;
  }
  if (iVar2 == 0) goto LAB_0000d084;
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x80) != 0) {
      puVar1 = (undefined4 *)(iVar2 + 0xc);
      piVar5 = (int *)*puVar1;
      for (iVar4 = 0; iVar4 < (int)param_3; iVar4 = iVar4 + 1) {
        iVar2 = *piVar5;
        if (iVar2 == 0) goto LAB_0000d084;
        piVar5 = piVar5 + 1;
      }
      iVar2 = ((int *)*puVar1)[iVar4];
      goto LAB_0000d084;
    }
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = 0;
      goto LAB_0000d084;
    }
  }
  iVar2 = *(int *)(iVar2 + 0xc);
LAB_0000d084:
  return CONCAT44(param_1,iVar2);
}


