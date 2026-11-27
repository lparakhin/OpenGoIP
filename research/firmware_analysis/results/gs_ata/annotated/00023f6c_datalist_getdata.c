/* 00023f6c datalist_getdata */

undefined4 datalist_getdata(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  uVar2 = param_2 >> 0x1f;
  if (iVar3 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    uVar2 = 0;
    if (0 < iVar3) {
      do {
        bVar4 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar4) {
          *param_3 = *(undefined4 *)(iVar1 + 4);
          return 0;
        }
        iVar1 = *(int *)(iVar1 + 8);
      } while ((int)uVar2 < iVar3);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


