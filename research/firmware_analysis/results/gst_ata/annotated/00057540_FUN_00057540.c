/* 00057540 FUN_00057540 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00057540(undefined4 param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *__s;
  uint uVar4;
  size_t __size;
  char *__s1;
  byte local_220 [512];
  
  memset(param_2,0,DAT_00057718);
  iVar2 = FUN_00057364(param_1,local_220,0x200);
  if (iVar2 != 0) {
    if (local_220[0] == 0) {
      return 0;
    }
    FUN_000520dc(0,DAT_00057720 /* "receive_and_parse_uimsg" */,DAT_00057724 /* "uimsg.c" */,0x71,DAT_0005771c /* "msg line: \"%s\"" */,local_220);
    piVar1 = DAT_00057728;
    iVar2 = 0;
    while( true ) {
      uVar4 = (uint)local_220[iVar2];
      if ((((*(ushort *)(*piVar1 + uVar4 * 2) & 0x800) == 0) && (uVar4 != 0x5f)) && (uVar4 != 0x2d))
      break;
      if (iVar2 == 0x20) goto LAB_000575fc;
      *(byte *)((int)param_2 + iVar2) = local_220[iVar2];
      iVar2 = iVar2 + 1;
    }
    if (iVar2 < 0x20) {
      *(undefined1 *)((int)param_2 + iVar2) = 0;
    }
LAB_000575fc:
    iVar2 = 0;
    do {
      iVar3 = FUN_00057364(param_1,local_220,0x200);
      if ((iVar3 == 0) || (local_220[0] == 0)) break;
      __s1 = (char *)((int)param_2 + iVar2 * 0xa0 + 0x20);
      iVar3 = FUN_0005749c(local_220,__s1);
      if (iVar3 < 0) {
        FUN_000520dc(0,DAT_00057720 /* "receive_and_parse_uimsg" */,DAT_00057724 /* "uimsg.c" */,0x7d,DAT_0005772c /* "invalid attribute line: %s" */,local_220);
        goto LAB_000576ec;
      }
      iVar3 = strcasecmp(__s1,DAT_00057730 /* "Content-Length" */);
      if (iVar3 == 0) {
        iVar3 = atoi((char *)((int)param_2 + iVar2 * 0xa0 + 0x40));
        *(int *)((int)param_2 + 0xa20) = iVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
    if (*(int *)((int)param_2 + 0xa20) < 1) {
      return 1;
    }
    __size = *(int *)((int)param_2 + 0xa20) + 2;
    __s = malloc(__size);
    *(void **)((int)param_2 + 0xa24) = __s;
    if (__s != (void *)0x0) {
      memset(__s,0,__size);
      iVar2 = FUN_000573fc(param_1,*(undefined4 *)((int)param_2 + 0xa24),
                           *(undefined4 *)((int)param_2 + 0xa20));
      if (-1 < iVar2) {
        return 1;
      }
    }
  }
LAB_000576ec:
  if (*(void **)((int)param_2 + 0xa24) != (void *)0x0) {
    free(*(void **)((int)param_2 + 0xa24));
  }
  *(undefined4 *)((int)param_2 + 0xa24) = 0;
  return 0xffffffff;
}


