/* FUNCTION start_phplist @ 00403761 */

/* start_phplist */

undefined4 __cdecl start_phplist(int param_1,int param_2,char *param_3,u_short param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  time_t tVar4;
  undefined4 local_14;
  undefined2 *local_10;
  
  local_10 = _phphead;
  while( true ) {
    if (local_10 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)malloc(0x2c);
      tVar4 = time((time_t *)0x0);
      *(int *)(puVar2 + 0x12) = (int)tVar4;
      *(int *)(puVar2 + 0x10) = param_2;
      *puVar2 = 2;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 4);
      puVar2[1] = *(undefined2 *)(param_1 + 2);
      puVar2[8] = 2;
      uVar3 = inet_addr(param_3);
      *(undefined4 *)(puVar2 + 10) = uVar3;
      if (*(int *)(puVar2 + 10) == 0) {
        printf(&DAT_00409806);
        local_14 = 0xffffffff;
      }
      else {
        printf("start.=,%u,%u\n",*(uint *)(puVar2 + 10),*(uint *)(puVar2 + 2));
        uVar1 = htons(param_4);
        puVar2[9] = uVar1;
        *(undefined2 **)(puVar2 + 0x14) = _phphead;
        local_14 = 0;
        _phphead = puVar2;
      }
      return local_14;
    }
    if ((*(int *)(local_10 + 0x10) == param_2) && (local_10[1] == *(short *)(param_1 + 2))) break;
    local_10 = *(undefined2 **)(local_10 + 0x14);
  }
  return 0;
}



