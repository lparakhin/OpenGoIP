/* 0000e8e4 FUN_0000e8e4 */

void * FUN_0000e8e4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 local_18;
  void *local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_0000e7e8(param_3,&local_14,&local_18);
  uVar3 = DAT_0000e9a0 /* "Invalid IP address format" */;
  if ((iVar1 < 0) || (uVar3 = DAT_0000e9a4 /* "Invalid acl action" */, 1 < param_4 - 1U)) {
    FUN_0000eebc(param_1,DAT_0000e99c /* "error" */,uVar3);
    param_2 = (undefined4 *)0x0;
  }
  else {
    pvVar4 = param_2;
    if (param_2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)malloc(0xc);
      param_2 = puVar2;
    }
    else {
      do {
        pvVar5 = pvVar4;
        pvVar4 = *(void **)((int)pvVar5 + 8);
      } while (pvVar4 != (void *)0x0);
      puVar2 = (undefined4 *)malloc(0xc);
      *(undefined4 **)((int)pvVar5 + 8) = puVar2;
    }
    *(char *)((int)puVar2 + 5) = (char)param_4;
    *puVar2 = local_14;
    *(char *)(puVar2 + 1) = (char)local_18;
    puVar2[2] = 0;
  }
  return param_2;
}


