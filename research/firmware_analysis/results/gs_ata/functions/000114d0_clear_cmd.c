/* 000114d0 clear_cmd */

void clear_cmd(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  undefined4 *extraout_r1;
  undefined8 uVar4;
  
  uVar4 = datalist_first(*(undefined4 *)(param_1 + 0x148));
  if ((int)uVar4 == 0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)datalist_itdata((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    iVar2 = datalist_next((int)uVar4);
    __n = strlen(param_2);
    iVar3 = strncasecmp((char *)*puVar1,param_2,__n);
    if (iVar3 == 0) {
      datalist_remove_data(*(undefined4 *)(param_1 + 0x148));
      cmd_destory(puVar1);
      puVar1 = extraout_r1;
    }
    uVar4 = CONCAT44(puVar1,iVar2);
  } while (iVar2 != 0);
  return;
}


