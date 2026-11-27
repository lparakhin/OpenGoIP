/* 0001ce48 strcmp16bit */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar2 = (char)*param_1;
  cVar1 = *(char *)((int)param_1 + 1);
  while (((cVar2 != '\0' || cVar1 != '\0' && (*param_2 != 0)) && (CONCAT11(cVar1,cVar2) == *param_2)
         )) {
    cVar2 = (char)param_1[1];
    param_2 = param_2 + 1;
    cVar1 = *(char *)((int)param_1 + 3);
    param_1 = param_1 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}


