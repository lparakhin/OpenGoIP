/* FUNCTION dosendtimeout @ 08052484 */

undefined4 dosendtimeout(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_10;
  int local_c;
  
  puts("dosendtimeout");
  iVar3 = *(int *)(param_1 + 0xb4);
  *(int *)(param_1 + 0xb4) = iVar3 + -1;
  if (iVar3 < 1) {
    iVar3 = goiphead;
    for (local_c = 0; local_c < goipnum; local_c = local_c + 1) {
      iVar3 = local_c * 0xcc + goiphead;
      if (*(int *)(iVar3 + 0x9c) != -1) {
        iVar2 = strcmp(*(char **)(iVar3 + 0xb0),"OK");
        if ((iVar2 == 0) && (*(int *)(iVar3 + 0xbc) == *(int *)(param_1 + 0xbc))) {
          bVar1 = false;
          for (local_10 = *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4);
              local_10 != (undefined4 *)0x0; local_10 = (undefined4 *)*local_10) {
            if (local_10[1] == iVar3) {
              bVar1 = true;
              break;
            }
          }
          if (!bVar1) {
            *(undefined4 *)(iVar3 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
            *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
            *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
            *(undefined4 *)(iVar3 + 0xb4) = 3;
            *(undefined **)(iVar3 + 0xb0) = &DAT_080599c2;
            *(undefined ***)(iVar3 + 200) = &issend;
            *(undefined4 *)(iVar3 + 0xc4) = 4;
            dotimeout(iVar3);
            break;
          }
        }
      }
    }
    if (goipnum <= local_c) {
      telpush(param_1);
    }
    pcVar4 = "ERRORSEND";
    iVar2 = strcmp(*(char **)(param_1 + 0xb0),"ERRORSEND");
    if (iVar2 == 0) {
      iVar3 = telpop(param_1,0);
      if (iVar3 == 0) {
        *(undefined **)(param_1 + 0xb0) = &DAT_080599c2;
        *(undefined4 *)(param_1 + 0xb4) = 4;
        dolastsend(param_1);
      }
      else {
        *(undefined **)(param_1 + 0xb0) = &DAT_080599de;
        *(undefined **)(param_1 + 200) = &isok;
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
    }
    else {
      dotimeout(param_1,pcVar4,iVar3);
    }
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



