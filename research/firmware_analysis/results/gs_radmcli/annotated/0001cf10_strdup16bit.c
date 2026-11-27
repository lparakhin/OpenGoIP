/* 0001cf10 strdup16bit */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  
  iVar1 = strlen16bit(param_1);
  local_20 = malloc(iVar1 * 2 + 2);
  if (local_20 == (void *)0x0) {
    local_20 = (void *)0x0;
  }
  else {
    strcpy16bit(local_20,param_1);
  }
  return local_20;
}


