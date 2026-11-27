/* FUNCTION dosendtimeout @ 00407a8a */

undefined8 dosendtimeout(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int local_14;
  undefined8 *local_10;
  
  puts("dosendtimeout");
  iVar2 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar2 + -1;
  if (iVar2 < 1) {
    for (local_14 = 0; local_14 < goipnum; local_14 = local_14 + 1) {
      lVar3 = (long)local_14 * 0xf8 + goiphead;
      if (((*(int *)(lVar3 + 0xa0) != -1) &&
          (iVar2 = strcmp(*(char **)(lVar3 + 0xc0),"OK"), iVar2 == 0)) &&
         (*(int *)(lVar3 + 0xd8) == *(int *)(param_1 + 0xd8))) {
        bVar1 = false;
        for (local_10 = *(undefined8 **)(*(long *)(param_1 + 0xb0) + 8);
            local_10 != (undefined8 *)0x0; local_10 = (undefined8 *)*local_10) {
          if (local_10[1] == lVar3) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          *(undefined8 *)(lVar3 + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
          *(undefined8 *)(lVar3 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
          *(undefined4 *)(lVar3 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
          *(undefined4 *)(lVar3 + 200) = 3;
          *(undefined **)(lVar3 + 0xc0) = &DAT_004141c2;
          *(undefined ***)(lVar3 + 0xf0) = &issend;
          *(undefined4 *)(lVar3 + 0xe8) = 4;
          dotimeout(lVar3);
          break;
        }
      }
    }
    if (goipnum <= local_14) {
      telpush(param_1);
    }
    iVar2 = strcmp(*(char **)(param_1 + 0xc0),"ERRORSEND");
    if (iVar2 == 0) {
      iVar2 = telpop(param_1,0);
      if (iVar2 == 0) {
        *(undefined **)(param_1 + 0xc0) = &DAT_004141c2;
        *(undefined4 *)(param_1 + 200) = 4;
        dolastsend(param_1);
      }
      else {
        *(undefined **)(param_1 + 0xc0) = &DAT_004141de;
        *(undefined **)(param_1 + 0xf0) = &isok;
        *(undefined4 *)(param_1 + 0xe8) = 0;
      }
    }
    else {
      dotimeout(param_1);
    }
  }
  else {
    dolastsend(param_1);
  }
  return 0;
}



