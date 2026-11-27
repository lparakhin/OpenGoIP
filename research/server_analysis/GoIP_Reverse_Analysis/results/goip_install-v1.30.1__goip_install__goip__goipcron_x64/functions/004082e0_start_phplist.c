/* FUNCTION start_phplist @ 004082e0 */

undefined8 start_phplist(long param_1,int param_2,char *param_3,uint16_t param_4)

{
  uint16_t uVar1;
  in_addr_t iVar2;
  undefined2 *puVar3;
  time_t tVar4;
  undefined8 uVar5;
  undefined2 *local_10;
  
  local_10 = phphead;
  while( true ) {
    if (local_10 == (undefined2 *)0x0) {
      puVar3 = malloc(0x38);
      tVar4 = time((time_t *)0x0);
      *(time_t *)(puVar3 + 0x14) = tVar4;
      *(int *)(puVar3 + 0x10) = param_2;
      *puVar3 = 2;
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 4);
      puVar3[1] = *(undefined2 *)(param_1 + 2);
      puVar3[8] = 2;
      iVar2 = inet_addr(param_3);
      *(in_addr_t *)(puVar3 + 10) = iVar2;
      if (*(int *)(puVar3 + 10) == 0) {
        puts(&DAT_00414366);
        uVar5 = 0xffffffff;
      }
      else {
        printf("start.=,%u,%u\n",*(uint *)(puVar3 + 10),*(uint *)(puVar3 + 2));
        uVar1 = htons(param_4);
        puVar3[9] = uVar1;
        *(undefined2 **)(puVar3 + 0x18) = phphead;
        uVar5 = 0;
        phphead = puVar3;
      }
      return uVar5;
    }
    if (*(int *)(local_10 + 0x10) == param_2) break;
    local_10 = *(undefined2 **)(local_10 + 0x18);
  }
  return 0;
}



