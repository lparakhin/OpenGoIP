/* 00032908 gprs_init */

void gprs_init(int param_1)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  lVar1 = random();
  iVar2 = __modsi3(lVar1,300);
  pvVar3 = malloc(0x24);
  *(void **)(param_1 + 0x8e8) = pvVar3;
  uVar4 = create_timer((iVar2 + 0xb4) * 1000,param_1,DAT_00032968);
  *(undefined4 *)((int)pvVar3 + 0x20) = uVar4;
  start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
  return;
}


