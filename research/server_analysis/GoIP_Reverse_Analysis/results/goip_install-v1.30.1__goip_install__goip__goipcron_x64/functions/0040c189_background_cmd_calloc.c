/* FUNCTION background_cmd_calloc @ 0040c189 */

/* WARNING: Removing unreachable block (ram,0x0040c3ef) */

undefined8 background_cmd_calloc(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  time_t tVar4;
  undefined8 *local_10;
  
  local_10 = kahead;
  while( true ) {
    if (local_10 == (undefined8 *)0x0) {
      return 0xffffffff;
    }
    if (*(int *)(local_10 + 1) == param_1) break;
    local_10 = (undefined8 *)local_10[0x27];
  }
  pvVar2 = calloc(0x300,1);
  *(int *)((long)pvVar2 + 0x2c4) = param_1;
  *(undefined4 *)((long)pvVar2 + 0x2c8) = *(undefined4 *)((long)local_10 + 0xc);
  iVar1 = rand();
  *(int *)((long)pvVar2 + 0x2e4) = iVar1;
  snprintf((char *)((long)pvVar2 + 0x284),0x40,"%s",*local_10);
  *(undefined4 *)((long)pvVar2 + 0x2e0) = phpsock;
  memcpy((void *)((long)pvVar2 + 0x2cc),local_10 + 0xc,(long)*(int *)(local_10 + 0xe));
  *(undefined4 *)((long)pvVar2 + 0x2dc) = *(undefined4 *)(local_10 + 0xe);
  *(undefined4 *)((long)pvVar2 + 0x2ec) = 3;
  if (param_3 == (char *)0x0) {
    snprintf((char *)((long)pvVar2 + 0x140),0x140,"%s %d %s",param_2,*(int *)((long)pvVar2 + 0x2e4),
             (char *)local_10[3]);
  }
  else {
    snprintf((char *)((long)pvVar2 + 0x140),0x140,"%s %d %s %s",param_2,
             *(int *)((long)pvVar2 + 0x2e4),param_3,(char *)local_10[3]);
  }
  sVar3 = strlen((char *)((long)pvVar2 + 0x140));
  *(int *)((long)pvVar2 + 0x280) = (int)sVar3;
  *(void **)((long)pvVar2 + 0x2f8) = background_cmd_head;
  background_cmd_head = pvVar2;
  if (param_4 < 1) {
    background_cmd_send(pvVar2);
  }
  else {
    tVar4 = time((time_t *)0x0);
    *(int *)((long)pvVar2 + 0x2e8) = (int)tVar4;
    *(int *)((long)pvVar2 + 0x2f0) = param_4;
  }
  dlog("background_cmd_calloc","background_cmd.c",0x7c,
       "add a background cmd, cmd:%s,sendid:%d,delay:%d",param_2,
       *(undefined4 *)((long)pvVar2 + 0x2e4),param_4);
  return 0;
}



