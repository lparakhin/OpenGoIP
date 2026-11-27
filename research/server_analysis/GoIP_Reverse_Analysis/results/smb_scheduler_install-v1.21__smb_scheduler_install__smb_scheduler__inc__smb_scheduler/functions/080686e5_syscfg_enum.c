/* FUNCTION syscfg_enum @ 080686e5 */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  char *local_1c;
  
  bVar1 = false;
  iVar2 = syscfg_p_write("%list",5);
  if (-1 < iVar2) {
    while( true ) {
      iVar2 = syscfg_p_read(&buf,0x1ff);
      bVar6 = false;
      bVar7 = iVar2 == 0;
      if (iVar2 < 0) break;
      (&buf)[iVar2] = 0;
      iVar2 = 4;
      pbVar4 = &DAT_0806b7db;
      pbVar5 = (byte *)&buf;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pbVar4 < *pbVar5;
        bVar7 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar7);
      if ((!bVar6 && !bVar7) == bVar6) {
        return 0;
      }
      if ((buf == '>') && (!bVar1)) {
        pcVar3 = strchr(&DAT_08070ce1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
        }
        *pcVar3 = '\0';
        local_1c = pcVar3 + 1;
        if (*local_1c == '\"') {
          local_1c = pcVar3 + 2;
          pcVar3 = strchr(local_1c,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
        iVar2 = (*param_1)(param_2,&DAT_08070ce1,local_1c);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}



