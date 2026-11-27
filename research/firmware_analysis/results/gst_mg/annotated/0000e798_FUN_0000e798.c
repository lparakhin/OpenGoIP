/* 0000e798 FUN_0000e798 */

void FUN_0000e798(void)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char local_38 [36];
  
  puVar2 = DAT_0000e878;
  bVar1 = false;
  uVar6 = *DAT_0000e874;
  uVar4 = *DAT_0000e878;
  uVar5 = 0;
  puVar3 = DAT_0000e87c;
  do {
    while( true ) {
      uVar7 = *puVar3 + 1;
      if (*puVar3 != 0) break;
      uVar7 = 1 << (uVar5 & 0xff);
      if ((uVar7 & uVar4) == 0) {
        uVar4 = uVar4 | uVar7;
        bVar1 = true;
      }
      else {
        *puVar3 = 1;
      }
LAB_0000e7d8:
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
      if (uVar5 == 0x20) goto LAB_0000e81c;
    }
    *puVar3 = uVar7;
    if (uVar7 <= uVar6) goto LAB_0000e7d8;
    uVar7 = 1 << (uVar5 & 0xff);
    uVar5 = uVar5 + 1;
    if ((uVar7 & uVar4) != 0) {
      uVar4 = uVar4 & ~uVar7;
      bVar1 = true;
    }
    puVar3 = puVar3 + 1;
  } while (uVar5 != 0x20);
LAB_0000e81c:
  *puVar2 = uVar4;
  if (bVar1) {
    local_38[8] = '\0';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_38[0xc] = '\0';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[0x10] = '\0';
    local_38[0x11] = '\0';
    local_38[0x12] = '\0';
    local_38[0x13] = '\0';
    local_38[0x14] = '\0';
    local_38[0x15] = '\0';
    local_38[0x16] = '\0';
    local_38[0x17] = '\0';
    local_38[0x18] = '\0';
    local_38[0x19] = '\0';
    local_38[0x1a] = '\0';
    local_38[0x1b] = '\0';
    local_38[0x1c] = '\0';
    local_38[0x1d] = '\0';
    local_38[0x1e] = '\0';
    local_38[0x1f] = '\0';
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    local_38[4] = '\0';
    local_38[5] = '\0';
    local_38[6] = '\0';
    local_38[7] = '\0';
    sprintf(local_38,DAT_0000e880 /* "0x%08x" */);
    FUN_0002c164(DAT_0000e884 /* "LINE_RTP" */,local_38);
  }
  return;
}


