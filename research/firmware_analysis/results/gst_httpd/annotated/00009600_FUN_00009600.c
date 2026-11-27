/* 00009600 FUN_00009600 */

undefined8 FUN_00009600(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  puVar5 = DAT_000096fc;
  do {
    puVar3 = (undefined1 *)(uint)*(byte *)(param_2 + iVar6);
    if (param_3 == iVar6 || puVar3 == (undefined1 *)0x0) {
      *puVar5 = 0;
      return CONCAT44(param_1,DAT_000096fc);
    }
    bVar7 = puVar3 == (undefined1 *)0x3c;
    iVar2 = param_2;
    if (bVar7) {
      puVar3 = puVar5 + 1;
      *puVar5 = 0x26;
      iVar2 = 0x6c;
    }
    uVar1 = (undefined1)iVar2;
    if (bVar7) {
LAB_00009658:
      puVar5[1] = uVar1;
LAB_0000965c:
      puVar3[1] = 0x74;
LAB_00009664:
      puVar3[2] = 0x3b;
      puVar4 = puVar3 + 3;
    }
    else {
      if (puVar3 == (undefined1 *)0x3e) {
        puVar3 = puVar5 + 1;
        *puVar5 = 0x26;
        uVar1 = 0x67;
        goto LAB_00009658;
      }
      if (puVar3 == (undefined1 *)0x26) {
        *puVar5 = (char)puVar3;
        puVar5[1] = 0x61;
        puVar3 = puVar5 + 2;
        puVar5[2] = 0x6d;
        puVar5[3] = 0x70;
        goto LAB_00009664;
      }
      puVar4 = puVar5 + 1;
      if (puVar3 == (undefined1 *)0x22) {
        puVar5[1] = 0x71;
        *puVar5 = 0x26;
        puVar5[2] = 0x75;
        puVar3 = puVar5 + 3;
        puVar5[3] = 0x6f;
        goto LAB_0000965c;
      }
      *puVar5 = (char)puVar3;
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar4;
  } while( true );
}


