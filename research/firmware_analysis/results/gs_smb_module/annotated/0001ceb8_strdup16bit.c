/* 0001ceb8 strdup16bit */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = strlen16bit();
  pvVar2 = malloc((iVar1 + 1) * 2);
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  strcpy16bit(pvVar2,param_1);
  return pvVar2;
}


