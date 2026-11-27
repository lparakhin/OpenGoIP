/* FUNCTION main @ 08048df0 */

undefined4 main(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  
  if (1 < param_1) {
    bVar4 = 0xfffffffb < param_2;
    bVar5 = (undefined4 *)(param_2 + 4) == (undefined4 *)0x0;
    iVar1 = 4;
    pbVar2 = *(byte **)(param_2 + 4);
    pbVar3 = &DAT_080490bb;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pbVar2 < *pbVar3;
      bVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ((!bVar4 && !bVar5) == bVar4) {
      debug = 1;
    }
  }
  iVar1 = check_dir(dir2);
  if (iVar1 != 0) {
    check_dir(dir1);
  }
  return 0;
}



