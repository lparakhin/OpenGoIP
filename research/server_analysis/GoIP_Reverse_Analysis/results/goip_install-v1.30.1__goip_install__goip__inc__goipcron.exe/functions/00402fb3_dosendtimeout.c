/* FUNCTION dosendtimeout @ 00402fb3 */

/* dosendtimeout */

void __cdecl dosendtimeout(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_10;
  undefined4 *local_c;
  
  printf("dosendtimeout\n");
  iVar2 = *(int *)(param_1 + 0xb0);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  if (iVar2 < 1) {
    for (local_10 = 0; local_10 < _goipnum; local_10 = local_10 + 1) {
      iVar2 = local_10 * 200 + _goiphead;
      if (((*(int *)(iVar2 + 0x9c) != -1) &&
          (iVar3 = strcmp(*(char **)(iVar2 + 0xac),"OK"), iVar3 == 0)) &&
         (*(int *)(iVar2 + 0xb8) == *(int *)(param_1 + 0xb8))) {
        bVar1 = false;
        for (local_c = *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4); local_c != (undefined4 *)0x0;
            local_c = (undefined4 *)*local_c) {
          if (local_c[1] == iVar2) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
          *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
          *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 *)(iVar2 + 0xb0) = 3;
          *(undefined **)(iVar2 + 0xac) = &DAT_004096a3;
          *(undefined ***)(iVar2 + 0xc4) = &_issend;
          *(undefined4 *)(iVar2 + 0xc0) = 4;
          dotimeout(iVar2);
          break;
        }
      }
    }
    if (_goipnum <= local_10) {
      telpush(param_1);
    }
    iVar2 = strcmp(*(char **)(param_1 + 0xac),"ERRORSEND");
    if (iVar2 == 0) {
      iVar2 = telpop(param_1);
      if (iVar2 == 0) {
        *(undefined **)(param_1 + 0xac) = &DAT_004096a3;
        *(undefined4 *)(param_1 + 0xb0) = 4;
        dolastsend(param_1);
      }
      else {
        *(undefined **)(param_1 + 0xac) = &DAT_004096bf;
        *(undefined **)(param_1 + 0xc4) = &_isok;
        *(undefined4 *)(param_1 + 0xc0) = 0;
      }
    }
    else {
      dotimeout(param_1);
    }
  }
  else {
    dolastsend(param_1);
  }
  return;
}



