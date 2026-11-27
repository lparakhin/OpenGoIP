/* 0000b5bc FUN_0000b5bc */

undefined4 FUN_0000b5bc(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_68;
  int local_64;
  byte abStack_60 [4];
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  
  iVar2 = FUN_0000be28(param_1,*(undefined4 *)(param_2 + 8));
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == 0)) {
LAB_0000b6e4:
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = FUN_00013660(iVar2,abStack_60,0x3c);
    abStack_60[1] = abStack_60[1] & 0x80 | **(byte **)(param_2 + 0x10) & 0x7f;
    uVar4 = FUN_00013ef8(iVar2);
    local_68 = 1;
    if (1 < (*(uint *)(param_2 + 0xc) & 0xffff)) {
      do {
        iVar5 = FUN_0000d0e0(*(undefined1 *)(*(int *)(param_2 + 0x10) + local_68));
        bVar1 = true;
        if (iVar5 == 0) goto LAB_0000b6e4;
        while (iVar6 = FUN_0000d208(iVar5,abStack_60 + iVar3,&local_64), -1 < iVar6) {
          local_5c = (undefined1)((uint)uVar4 >> 0x18);
          local_5b = (undefined1)((uint)uVar4 >> 0x10);
          local_5a = (undefined1)((uint)uVar4 >> 8);
          local_59 = (undefined1)uVar4;
          if (bVar1) {
            abStack_60[1] = ~((byte)~(byte)(((uint)abStack_60[1] << 0x19) >> 0x18) >> 1);
          }
          else {
            abStack_60[1] = abStack_60[1] & 0x7f;
          }
          iVar6 = FUN_000136e4(iVar2,abStack_60,iVar3 + local_64);
          if (iVar6 < 0) goto LAB_0000b6e4;
          if (bVar1) {
            bVar1 = false;
          }
        }
        FUN_0000d2f8(iVar5);
        local_68 = local_68 + 1;
      } while (local_68 < (int)(*(uint *)(param_2 + 0xc) & 0xffff));
    }
    uVar4 = 0;
  }
  return uVar4;
}


