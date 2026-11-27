/* 0004751c receive_and_parse_uimsg */

/* WARNING: Type propagation algorithm not settling */

undefined4 receive_and_parse_uimsg(undefined4 param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *__nptr;
  void *pvVar4;
  uint uVar5;
  byte *pbVar6;
  byte local_220 [512];
  
  memset(param_2,0,DAT_000476ec);
  iVar2 = conn_readline(param_1,local_220,0x200);
  if (iVar2 != 0) {
    if (local_220[0] == 0) {
      return 0;
    }
    iVar2 = 0;
    __debug_log(4,DAT_000476f4 /* receive_and_parse_uimsg */,DAT_000476f8 /* uimsg.c */,0x71,DAT_000476f0 /* msg line: "%s" */,local_220);
    pbVar6 = local_220;
    while( true ) {
      bVar1 = *pbVar6;
      uVar5 = (uint)bVar1;
      iVar3 = isalnum(uVar5);
      pbVar6 = pbVar6 + 1;
      if (((iVar3 == 0) && (uVar5 != 0x5f)) && (uVar5 != 0x2d)) break;
      if (0x1f < iVar2) goto LAB_000475d8;
      *(byte *)(iVar2 + (int)param_2) = bVar1;
      iVar2 = iVar2 + 1;
    }
    if (iVar2 < 0x20) {
      *(undefined1 *)((int)param_2 + iVar2) = 0;
    }
LAB_000475d8:
    iVar2 = 0;
    pvVar4 = param_2;
    do {
      iVar3 = conn_readline(param_1,local_220,0x200);
      iVar2 = iVar2 + 1;
      if ((iVar3 == 0) || (local_220[0] == 0)) break;
      iVar3 = parse_attr(local_220,(char *)((int)pvVar4 + 0x20));
      if (iVar3 < 0) {
        __debug_log(4,DAT_000476f4 /* receive_and_parse_uimsg */,DAT_000476f8 /* uimsg.c */,0x7d,DAT_00047700 /* invalid attribute line: %s */,local_220);
        goto LAB_000476cc;
      }
      iVar3 = strcasecmp((char *)((int)pvVar4 + 0x20),DAT_000476fc /* Content-Length */);
      __nptr = (char *)((int)pvVar4 + 0x40);
      pvVar4 = (void *)((int)pvVar4 + 0xa0);
      if (iVar3 == 0) {
        iVar3 = atoi(__nptr);
        *(int *)((int)param_2 + 0xa20) = iVar3;
      }
    } while (iVar2 < 0x10);
    if (*(int *)((int)param_2 + 0xa20) < 1) {
      return 1;
    }
    pvVar4 = malloc(*(int *)((int)param_2 + 0xa20) + 2);
    *(void **)((int)param_2 + 0xa24) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memset(pvVar4,0,*(int *)((int)param_2 + 0xa20) + 2);
      iVar2 = conn_read(param_1,*(undefined4 *)((int)param_2 + 0xa24),
                        *(undefined4 *)((int)param_2 + 0xa20));
      if (-1 < iVar2) {
        return 1;
      }
    }
  }
LAB_000476cc:
  if (*(void **)((int)param_2 + 0xa24) != (void *)0x0) {
    free(*(void **)((int)param_2 + 0xa24));
  }
  *(undefined4 *)((int)param_2 + 0xa24) = 0;
  return 0xffffffff;
}


