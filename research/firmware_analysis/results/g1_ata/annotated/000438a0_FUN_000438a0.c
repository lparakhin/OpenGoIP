/* 000438a0 FUN_000438a0 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_000438a0(undefined4 param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char *__nptr;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  byte local_21c [512];
  
  memset(param_2,0,DAT_00043a7c);
  iVar2 = FUN_000436ac(param_1,local_21c,0x200);
  if (iVar2 != 0) {
    if (local_21c[0] == 0) {
      return 0;
    }
    iVar2 = 0;
    FUN_0003e1e4(0,DAT_00043a84 /* "receive_and_parse_uimsg" */,DAT_00043a88 /* "uimsg.c" */,0x71,DAT_00043a80 /* "msg line: \"%s\"" */,local_21c);
    pbVar3 = local_21c;
    while( true ) {
      bVar1 = *pbVar3;
      uVar6 = (uint)bVar1;
      pbVar3 = pbVar3 + 1;
      if ((((*(byte *)(uVar6 * 2 + *DAT_00043a8c + 1) & 8) == 0) && (uVar6 != 0x5f)) &&
         (uVar6 != 0x2d)) break;
      if (0x1f < iVar2) goto LAB_00043968;
      *(byte *)(iVar2 + (int)param_2) = bVar1;
      iVar2 = iVar2 + 1;
    }
    if (iVar2 < 0x20) {
      *(undefined1 *)((int)param_2 + iVar2) = 0;
    }
LAB_00043968:
    iVar2 = 0;
    pvVar5 = param_2;
    do {
      iVar4 = FUN_000436ac(param_1,local_21c,0x200);
      iVar2 = iVar2 + 1;
      if ((iVar4 == 0) || (local_21c[0] == 0)) break;
      iVar4 = FUN_000437f0(local_21c,(char *)((int)pvVar5 + 0x20));
      if (iVar4 < 0) {
        FUN_0003e1e4(0,DAT_00043a84 /* "receive_and_parse_uimsg" */,DAT_00043a88 /* "uimsg.c" */,0x7d,DAT_00043a94 /* "invalid attribute line: %s" */,local_21c);
        goto LAB_00043a5c;
      }
      iVar4 = strcasecmp((char *)((int)pvVar5 + 0x20),DAT_00043a90 /* "Content-Length" */);
      __nptr = (char *)((int)pvVar5 + 0x40);
      pvVar5 = (void *)((int)pvVar5 + 0xa0);
      if (iVar4 == 0) {
        iVar4 = atoi(__nptr);
        *(int *)((int)param_2 + 0xa20) = iVar4;
      }
    } while (iVar2 < 0x10);
    if (*(int *)((int)param_2 + 0xa20) < 1) {
      return 1;
    }
    pvVar5 = malloc(*(int *)((int)param_2 + 0xa20) + 2);
    *(void **)((int)param_2 + 0xa24) = pvVar5;
    if (pvVar5 != (void *)0x0) {
      memset(pvVar5,0,*(int *)((int)param_2 + 0xa20) + 2);
      iVar2 = FUN_0004374c(param_1,*(undefined4 *)((int)param_2 + 0xa24),
                           *(undefined4 *)((int)param_2 + 0xa20));
      if (-1 < iVar2) {
        return 1;
      }
    }
  }
LAB_00043a5c:
  if (*(void **)((int)param_2 + 0xa24) != (void *)0x0) {
    free(*(void **)((int)param_2 + 0xa24));
  }
  *(undefined4 *)((int)param_2 + 0xa24) = 0;
  return 0xffffffff;
}


