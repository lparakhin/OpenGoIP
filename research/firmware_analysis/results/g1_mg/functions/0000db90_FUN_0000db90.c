/* 0000db90 FUN_0000db90 */

undefined1 * FUN_0000db90(void *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  
  puVar2 = (undefined1 *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_17 = 0;
  iVar1 = memcmp(param_1,&local_1c,6);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)malloc(0x10);
    puVar2[1] = 0;
    *puVar2 = 2;
    memcpy(puVar2 + 4,param_1,4);
    memcpy(puVar2 + 2,(void *)((int)param_1 + 4),2);
  }
  return puVar2;
}


