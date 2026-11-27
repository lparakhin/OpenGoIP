/* 000152ac unregister_object */

void unregister_object(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0001533c;
  iVar4 = 0;
  if (0 < *DAT_0001533c) {
    do {
      iVar3 = iVar4 * 8;
      if (param_1 == *(int *)(iVar3 + *DAT_00015340)) {
        iVar2 = *DAT_00015344;
        *(undefined4 *)(iVar3 + iVar2) = 0xffffffff;
        iVar3 = iVar3 + iVar2;
        *(undefined1 *)(iVar3 + 4) = 0;
        *(undefined1 *)(iVar3 + 5) = 0;
        *DAT_00015348 = *DAT_00015348 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
  }
  scheduler_delete_all(DAT_0001534c,param_1);
  return;
}


