/* FUNCTION start_phplist @ 0804d326 */

undefined4 start_phplist(int param_1,int param_2,char *param_3,uint16_t param_4)

{
  uint16_t uVar1;
  undefined2 *puVar2;
  time_t tVar3;
  in_addr_t iVar4;
  undefined4 local_1c;
  undefined2 *local_8;
  
  local_8 = phphead;
  while( true ) {
    if (local_8 == (undefined2 *)0x0) {
      puVar2 = malloc(0x2c);
      tVar3 = time((time_t *)0x0);
      *(time_t *)(puVar2 + 0x12) = tVar3;
      *(int *)(puVar2 + 0x10) = param_2;
      *puVar2 = 2;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 4);
      puVar2[1] = *(undefined2 *)(param_1 + 2);
      puVar2[8] = 2;
      iVar4 = inet_addr(param_3);
      *(in_addr_t *)(puVar2 + 10) = iVar4;
      if (*(int *)(puVar2 + 10) == 0) {
        puts(&DAT_0805c48e);
        local_1c = 0xffffffff;
      }
      else {
        printf("start.=,%u,%u\n",*(uint *)(puVar2 + 10),*(uint *)(puVar2 + 2));
        uVar1 = htons(param_4);
        puVar2[9] = uVar1;
        *(undefined2 **)(puVar2 + 0x14) = phphead;
        local_1c = 0;
        phphead = puVar2;
      }
      return local_1c;
    }
    if (*(int *)(local_8 + 0x10) == param_2) break;
    local_8 = *(undefined2 **)(local_8 + 0x14);
  }
  return 0;
}



