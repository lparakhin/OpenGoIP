/* 0001a9e4 handle_modules_ctl */

void handle_modules_ctl(void)

{
  int *piVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  __s1 = (char *)getsyscfg(DAT_0001aa8c /* VOIP_LIC */);
  if ((__s1 != (char *)0x0) && (iVar2 = strcmp(__s1,DAT_0001aa90), iVar2 == 0)) {
    return;
  }
  piVar1 = DAT_0001aa94;
  iVar2 = 0;
  if (0 < *DAT_0001aa94) {
    do {
      iVar3 = get_channel_by_id(iVar2);
      if (iVar3 != 0) {
        iVar4 = gsm_down(iVar2);
        if (iVar4 == 0) {
          ata_emit_event(*(undefined4 *)(iVar3 + 0x5ac),DAT_0001aa9c /* GSMUp */,0);
          *(undefined1 *)(*(int *)(iVar3 + 0x5ac) + 0x8e0) = 1;
        }
        else {
          ata_emit_event(*(undefined4 *)(iVar3 + 0x5ac),DAT_0001aa98 /* GSMDown */);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
    return;
  }
  return;
}


