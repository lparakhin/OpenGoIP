/* FUNCTION sockcmp @ 08059c81 */

int sockcmp(byte *param_1,byte *param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int local_10;
  
  if (*(short *)param_1 == *(short *)param_2) {
    iVar1 = socklen(param_1);
    bVar2 = false;
    bVar3 = true;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar2 = *param_1 < *param_2;
      bVar3 = *param_1 == *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (bVar3);
    local_10 = (int)(char)((!bVar2 && !bVar3) - bVar2);
  }
  else {
    local_10 = -1;
  }
  return local_10;
}



