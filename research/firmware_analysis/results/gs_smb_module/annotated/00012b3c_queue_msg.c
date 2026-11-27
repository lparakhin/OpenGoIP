/* 00012b3c queue_msg */

void queue_msg(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      puVar1 = (undefined1 *)(param_2 + iVar2);
      iVar2 = iVar2 + 1;
      QueueInput(param_1 + 0x58,*puVar1);
    } while (iVar2 < param_3);
    return;
  }
  return;
}


