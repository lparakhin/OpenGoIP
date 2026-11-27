/* 00057364 FUN_00057364 */

undefined1 * FUN_00057364(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *unaff_r6;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  bVar5 = (int)param_2 < 0;
  bVar6 = param_2 != (undefined1 *)0x0;
  if (bVar6) {
    bVar5 = param_3 + -1 < 0;
  }
  bVar7 = param_3 != 1;
  bVar4 = bVar6 && SBORROW4(param_3,1);
  if ((bVar6 && bVar7) && bVar5 == bVar4) {
    unaff_r6 = (undefined1 *)0x0;
  }
  if ((!bVar6 || !bVar7) || bVar5 != bVar4) {
    unaff_r6 = (undefined1 *)0x1;
  }
  puVar1 = param_1;
  if ((!bVar6 || !bVar7) || bVar5 != bVar4) {
    puVar1 = (undefined1 *)0x0;
  }
  if ((!bVar6 || !bVar7) || bVar5 != bVar4) {
    return puVar1;
  }
  iVar2 = FUN_000572f8(puVar1);
  puVar1 = param_2;
  if (iVar2 == -1) {
    return unaff_r6;
  }
  while (puVar3 = puVar1, iVar2 != 10 && iVar2 != -1) {
    param_3 = param_3 + -1;
    puVar3 = puVar1 + 1;
    *puVar1 = (char)iVar2;
    if (param_3 < 2) break;
    iVar2 = FUN_000572f8(param_1);
    puVar1 = puVar3;
  }
  if ((param_2 < puVar3) && (puVar3[-1] == '\r')) {
    puVar3 = puVar3 + -1;
  }
  *puVar3 = 0;
  return param_2;
}


