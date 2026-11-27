/* FUNCTION _background_cmd_calloc @ 0804f2a5 */

/* WARNING: Removing unreachable block (ram,0x0804f52a) */

undefined4 _background_cmd_calloc(int param_1,char *param_2,char *param_3,int param_4,char *param_5)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  time_t tVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined4 *local_14;
  
  local_14 = kahead;
  while( true ) {
    if (local_14 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    if (local_14[1] == param_1) break;
    local_14 = (undefined4 *)local_14[0x48];
  }
  pvVar2 = calloc(0x318,1);
  *(int *)((int)pvVar2 + 0x2e4) = param_1;
  *(undefined4 *)((int)pvVar2 + 0x2e8) = local_14[2];
  iVar3 = rand();
  *(int *)((int)pvVar2 + 0x304) = iVar3;
  snprintf((char *)((int)pvVar2 + 0x2a4),0x40,"%s",*local_14);
  *(undefined4 *)((int)pvVar2 + 0x300) = phpsock;
  puVar6 = local_14 + 0x12;
  puVar7 = (undefined1 *)((int)pvVar2 + 0x2ec);
  for (iVar3 = local_14[0x16]; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)((int)pvVar2 + 0x2fc) = local_14[0x16];
  *(undefined4 *)((int)pvVar2 + 0x30c) = 3;
  if (param_3 == (char *)0x0) {
    snprintf((char *)((int)pvVar2 + 0x160),0x140,"%s %d %s",param_2,*(int *)((int)pvVar2 + 0x304),
             (char *)local_14[4]);
  }
  else {
    snprintf((char *)((int)pvVar2 + 0x160),0x140,"%s %d %s %s",param_2,*(int *)((int)pvVar2 + 0x304)
             ,param_3,(char *)local_14[4]);
  }
  if ((param_5 != (char *)0x0) && (*param_5 != '\0')) {
    strncpy((char *)((int)pvVar2 + 0x140),param_5,0x1f);
  }
  uVar5 = 0xffffffff;
  pcVar8 = (char *)((int)pvVar2 + 0x160);
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  *(uint *)((int)pvVar2 + 0x2a0) = ~uVar5 - 1;
  *(void **)((int)pvVar2 + 0x314) = background_cmd_head;
  background_cmd_head = pvVar2;
  if (param_4 < 1) {
    background_cmd_send(pvVar2);
  }
  else {
    tVar4 = time((time_t *)0x0);
    *(time_t *)((int)pvVar2 + 0x308) = tVar4;
    *(int *)((int)pvVar2 + 0x310) = param_4;
  }
  dlog("_background_cmd_calloc","background_cmd.c",0x82,
       "add a background cmd, cmd:%s,sendid:%d,delay:%d",param_2,
       *(undefined4 *)((int)pvVar2 + 0x304),param_4);
  return 0;
}



